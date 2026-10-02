# Legacy fibre properties

Property files for fibres that are no longer sold, kept so that old manifests
and run configurations can still use them.

| File | Product | Status |
|---|---|---|
| `Saint-Gobain_BCF-92_round_1mm.properties` | BCF-92, round, multi-clad | Multi-clad dropped mid-2021 |
| `Saint-Gobain_BCF-92_round_1mm_singleClad.properties` | BCF-92, round, single-clad | Replaced by BCF-92XL (2023) |
| `Saint-Gobain_BCF-92_quadratic_1mm.properties` | BCF-92, square, multi-clad | Square and multi-clad dropped mid-2021 |
| `Saint-Gobain_BCF-92_quadratic_1mm_singleClad.properties` | BCF-92, square, single-clad | Square dropped mid-2021 |

The most similar currently available (2026) fiber is
`../Luxium_BCF-92XL_round_singleClad.properties` (registry key
`bcf92xl-r-sc`); the fibre size is set per fibre in the manifest
(`diameter=`), not by the file.

## Product history notes

- **Saint-Gobain Crystals became Luxium Solutions** on 2 December 2022.
- **Multi-clad and square fibres** were dropped in mid-2021: Saint-Gobain's
  product page offered them in April 2021 but listed only single-clad round
  fibres by July 2021. Luxium does not offer square fibres in the XL series.
- **BCF-92 was replaced by BCF-92XL** when Luxium introduced the XL series in
  2023. Plain BCF-92 was still listed in January 2022 and is absent from the
  2023 catalogue; we found no formal discontinuation notice.

## How these files differ from the current ones

- They are the original GODDeSS 4.3 files and keep its WLS absorption recipe
  (−1 m / ln(1 − A), rescaled to 0.5 mm at the peak; Dietz-Laursonn 2016
  thesis, App. D.2), and are deliberately left out of later model changes to
  the current fibre files (see those files' headers), so results from the two
  are not necessarily comparable.
- Their bulk attenuation is a flat 3500 mm (the pre-XL ">3.5 m" spec), which
  overlaps the dye-absorption band.
- 2 mm variants were deleted: they differed from the 1 mm files only in
  `radius` / `edge_length`, which is now set by a manifest parameter.
