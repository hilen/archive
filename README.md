# archive

Use `archive.pack` and `archive.unpack` for zip, tar and compressed tar files. Archive reads limit expanded data to 64 MiB. Use `archive.gzip` and `archive.gunzip` for single files.

`archive.inflate` decodes a zlib stream in memory with a 64 MiB output limit.

Use `archive.transform(data, true)` to decompress gzip bytes in memory. Pass `false` to compress them.

Run `make test` with [tooling](https://github.com/hilen/tooling) beside this checkout.
