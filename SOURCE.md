# Ancient Roman Calendar Notation source history

The C++20 implementation replaces the engine at [daf4af6181af](https://github.com/Infiltrator-Projects/Calendar-Roman/tree/daf4af6181af92afdeb880ce5a930e8399b291a7). That revision supplies the compatibility target, calendar conventions, published data, label vocabulary and regression vectors. Historical audits and the packaged guide describe that lineage.

Common 1.19.98 provides ABI declarations and the external fixture checker. See [the manifest](SOURCE-MANIFEST.json) for the exact revision and compiled inputs. Packaging and ABI test infrastructure follow the World Calendar C++20 project.

Run `bash tools/refresh.sh` after changing tracked build inputs, then run `make check` and `make sanitise`. Generated objects and build directories are disposable.
