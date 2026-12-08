# MATWeb 3D Plotting Progress — 2026-12-08

## Status: COMPLETE

### 3D Functions Implemented (27 new registrations)
All 3D plotting functions now produce SVG vector output via isometric projection.

| Function | Type | Output |
|----------|------|--------|
| `plot3` | 3D line | SVGDATA (wireframe box + curve) |
| `surf` | surface | SVGDATA (colored mesh + faces) |
| `mesh` | wireframe | SVGDATA (line mesh) |
| `scatter3` | points | SVGDATA (scatter markers) |
| `fill3` | polygon | SVGDATA (filled polygon) |
| `meshz` | wireframe + curtain | SVGDATA |
| `meshc` | wireframe + contour | SVGDATA |
| `surfc` | surface + contour | SVGDATA |
| `surfl` | surface w/ lighting | SVGDATA |
| `surfnorm` | normals | computed |
| `surf2patch` | conversion | struct |
| `view` | camera | sets projection angles |
| `axes3d` | axes | 3D axes box |
| `camlight` | lighting | light object |
| `lighting` | lighting mode | flat/gouraud |
| `hidden` | removal | on/off |
| `shading` | shading | flat/interp/faceted |
| `colormap` | colormap | sets color map |
| `alphamap` | transparency | alpha values |
| `light` | light source | light object |
| `lightangle` | light position | azimuth/elevation |
| `campos` | camera position | [x y z] |
| `camtarget` | camera target | [x y z] |
| `camup` | camera up vector | [x y z] |
| `camzoom` | zoom | factor |
| `camroll` | roll angle | degrees |
| `camva` | view angle | degrees |
| `zlabel` | axis label | text |

### Technical Details
- **Projection**: Isometric/orthographic projection with configurable azimuth/elevation
- **Output**: Base64-encoded SVG (640x400) via `[SVGDATA:...]` protocol
- **Renderer**: `_render_svg_3d()` — shared 3D rendering engine
- **State**: `_plot3d_state` dict tracks view angle, colormap, lighting, hidden removal
- **Depth sorting**: Painter's algorithm for surface faces

### Metrics
- **BUILTINS**: 686 (was 659 before 3D block)
- **Regression**: 375/375 pass
- **helpdb**: 20,401 entries (28 descriptions updated)
- **Chinese characters**: 0 (clean)
- **Browser E2E**: plot3 helix, surf peaks, mesh peaks — all render correctly

### Files Modified
- `/work/matweb/engine.py` — 3D block appended, old stubs removed
- `/work/matweb/engine.py.bak-pre3d` — backup before 3D changes
- `/work/matweb/helpdb_merged.json` — 28 descriptions updated
- `/work/matweb/helpdb_merged.json.bak-stage3-3d` — helpdb backup
- `/work/matlab-reimpl/stage3_3d/` — 31 extracted reference docs

### Next Steps
- Video family: VideoReader, VideoWriter, videoread, audioread, audiowrite, sound
- Wiki commit + push
