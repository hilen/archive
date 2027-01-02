#ifndef HILEN_ARCHIVE_H
#define HILEN_ARCHIVE_H
#include <stddef.h>
#include <stdint.h>
typedef void* ArchiveHandle;
ArchiveHandle hl_archive_new(void);
void hl_archive_free(ArchiveHandle handle);
bool hl_zip_start(ArchiveHandle handle);
bool hl_zip_add(ArchiveHandle handle, const char* path, const uint8_t* data, size_t count);
bool hl_zip_finish(ArchiveHandle handle);
int64_t hl_zip_open(ArchiveHandle handle, const uint8_t* data, size_t count);
int64_t hl_zip_entry(ArchiveHandle handle, int64_t index, int64_t limit);
bool hl_archive_copy(ArchiveHandle handle, bool name, uint8_t* out, size_t size);
int64_t hl_archive_size(ArchiveHandle handle);
bool hl_gzip(ArchiveHandle handle, const uint8_t* data, size_t count, bool decompress);
int mz_uncompress(unsigned char* destination, unsigned long* length, const unsigned char* source, unsigned long count);

static inline int64_t hl_inflate(const uint8_t* source, size_t count, uint8_t* out, size_t capacity) {
    unsigned long length = capacity;
    int status = mz_uncompress(out, &length, source, count);
    if (status == -5) return -1;
    return status == 0 ? (int64_t)length : -2;
}
#endif
