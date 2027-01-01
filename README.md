# Ancient Roman Calendar Notation

Roman inscriptions often locate a date by counting towards the Kalends, Nones or Ides. The civil basis here is regular Julian. The older Republican intercalary month, consular dating and early irregular leap years need separate evidence. Ab urbe condita is the era used for the label.

The InfiltratorOS calendar resource `roman` implements the rules in the [Ancient Roman Calendar Notation manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=14) from page 14
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Ancient Roman Calendar Notation.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

The era follows the selected foundation convention. Year-only output refers to the current year even when the compound date names next January.

## Installed files

The portable and native packages install `/System/Libraries/Calendars/Ancient Roman Notation.so` and `/System/Resources/Manuals/Calendars/Ancient Roman Notation.pdf`. The package identifier remains `calendar-roman`.
