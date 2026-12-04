local raylib = {}
      raylib.LOAD_SO = true
      raylib.SO_PREFIX = "vlm_"

type Color = {r: number, g: number, b: number, a: number}

function raylib.MakeColor(r: number, g: number, b: number, a: number): Color
         return {r = r or 0, g = g or 0, b = b or 0, a = a or 0}
end

function raylib.InitWindow(width: number, height: number, title: string): () end
function raylib.CloseWindow(): () end
function raylib.WindowShouldClose(): boolean end
function raylib.BeginDrawing(): () end
function raylib.EndDrawing(): () end
function raylib.ClearBackground(color: Color): () end
function raylib.SetTargetFPS(fps: number): () end
function raylib.DrawFPS(x: number, y: number): () end
function raylib.DrawText(text: string, posX: number, posY: number, fontSize: number, color: Color): () end
function raylib.DrawRectangle(posx: number, posy: number, width: number, height: number, originx: number, originy: number, rotation: number, color: Color) end
function raylib.MeasureText(text: string, fontSize: number) end
function raylib.GetMousePosition() end
function raylib.IsMouseButtonReleased() end
function raylib.IsMouseButtonDown() end
function raylib.CheckCollisionPointRec(point_x, point_y, pos_x, pos_y, width, height) end
function raylib.CheckCollisionRecs(pos_x1, pos_y1, width1, height1, pos_x2, pos_y2, width2, height2) end
function raylib.SetMouseCursor() end
function raylib.GetKeyPressed() end
function raylib.GetCharPressed() end
function raylib.BeginScissorMode(x, y, width, height) end
function raylib.EndScissorMode() end
function raylib.GetMouseWheelMove() end

return raylib
