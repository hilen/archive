.DEFAULT_GOAL := archive
include ../tooling/packages.mk
include ../tooling/checks.mk
test: archive
