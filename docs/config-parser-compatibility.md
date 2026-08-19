# Config parser compatibility provenance

The compatibility authority for this parser is the current Bohemia Interactive documentation for [preprocessor commands](https://community.bohemia.net/wiki/PreProcessor_Commands), [class inheritance](https://community.bohemia.net/wiki/Class_Inheritance), [array expansion](https://community.bohemia.net/wiki/Array%2B%3D), and [numbers](https://community.bohemia.net/wiki/Number).

`tests/config-compat/shared.cpp` is the deliberately small syntax overlap used for secondary comparison. During the August 2026 parser update, the parser sources and this fixture were checked against:

- armake commit `e4940fae0d28c4dd07d9d2c591f8e056545fee3f`
- armake2 commit `3cc3362101900ff41504db3e780dd1625634cf94`

The comparison is informative only. Where those projects reject documented or tolerated Arma 3 syntax—particularly enums, root entries, and the alternate array-expansion spelling—the BI behavior and representative CBA configs take precedence. Neither comparator is a build or test dependency.
