#include <raylib.h>
#include <stdio.h>
#include "lua.h"
#include "lualib.h"

Color _GetColor(lua_State *L, int idx) {
    luaL_checktype(L, idx, LUA_TTABLE);

    lua_getfield(L, idx, "a");
    lua_getfield(L, idx, "b");
    lua_getfield(L, idx, "g");
    lua_getfield(L, idx, "r");
    Color color = {
        luaL_checkinteger(L, -1),
        luaL_checkinteger(L, -2),
        luaL_checkinteger(L, -3),
        luaL_checkinteger(L, -4)
    };
    lua_pop(L, 4);



    return color;
}

int vlm_InitWindow(lua_State *L) {
    SetTraceLogLevel(LOG_DEBUG);
    InitWindow(
        luaL_checkinteger(L, 1),
        luaL_checkinteger(L, 2),
        luaL_checkstring(L, 3)
    );
    return 0;
}

int vlm_CloseWindow(lua_State *L) {
    CloseWindow();
    return 0;
}

int vlm_WindowShouldClose(lua_State *L) {
    lua_pushboolean(L, WindowShouldClose());
    return 1;
}

int vlm_BeginDrawing(lua_State *L) {
    BeginDrawing();
    return 0;
}

int vlm_EndDrawing(lua_State *L) {
    EndDrawing();
    return 0;
}

int vlm_ClearBackground(lua_State *L) {
    ClearBackground(
        _GetColor(L, 1)
    );
    return 0;
}

int vlm_SetTargetFPS(lua_State *L) {
    SetTargetFPS(
        luaL_checkinteger(L, 1)
    );
    return 0;
}

int vlm_DrawFPS(lua_State *L) {
    DrawFPS(
        luaL_checkinteger(L, 1),
        luaL_checkinteger(L, 2)
    );
    return 0;
}

int vlm_DrawText(lua_State *L) {
    DrawText(
        luaL_checkstring(L, 1),
        luaL_checkinteger(L, 2),
        luaL_checkinteger(L, 3),
        luaL_checkinteger(L, 4),
        _GetColor(L, 5)
    );

    return 0;
}

int vlm_DrawRectangle(lua_State *L) {
    DrawRectanglePro(
        (Rectangle) {
            .x = luaL_checknumber(L, 1),
            .y = luaL_checknumber(L, 2),
            .width = luaL_checknumber(L, 3),
            .height = luaL_checknumber(L, 4),
        },
        (Vector2) {
            .x = luaL_checknumber(L, 5),
            .y = luaL_checknumber(L, 6)
        },
        luaL_checknumber(L, 7),
        _GetColor(L, 8)
    );

    return 0;
}

int vlm_MeasureText(lua_State *L) {
    Vector2 size = MeasureTextEx(GetFontDefault(), luaL_checkstring(L, 1), luaL_checkinteger(L, 2), 1.5);
    lua_pushnumber(L, size.x);
    lua_pushnumber(L, size.y);

    return 2;
}

int vlm_GetMousePosition(lua_State *L) {
    Vector2 pos = GetMousePosition();

    lua_pushnumber(L, pos.x);
    lua_pushnumber(L, pos.y);

    return 2;
}

int vlm_IsMouseButtonReleased(lua_State *L) {
    lua_pushboolean(L, IsMouseButtonReleased(luaL_checkinteger(L, 1)));

    return 1;
}

int vlm_IsMouseButtonDown(lua_State *L) {
    lua_pushboolean(L, IsMouseButtonDown(luaL_checkinteger(L, 1)));

    return 1;
}

int vlm_CheckCollisionPointRec(lua_State *L) {
    lua_pushboolean(L,
    CheckCollisionPointRec(
    (Vector2) {
        .x = luaL_checknumber(L, 1),
        .y = luaL_checknumber(L, 2),
    },
    (Rectangle) {
        .x = luaL_checknumber(L, 3),
        .y = luaL_checknumber(L, 4),
        .width = luaL_checknumber(L, 5),
        .height = luaL_checknumber(L, 6)
    }
    ));

    return 1;
}

int vlm_CheckCollisionRecs(lua_State *L) {
    lua_pushboolean(L,
    CheckCollisionRecs(
    (Rectangle) {
        .x = luaL_checknumber(L, 1),
        .y = luaL_checknumber(L, 2),
        .width = luaL_checknumber(L, 3),
        .height = luaL_checknumber(L, 4)
    },
    (Rectangle) {
        .x = luaL_checknumber(L, 5),
        .y = luaL_checknumber(L, 6),
        .width = luaL_checknumber(L, 7),
        .height = luaL_checknumber(L, 8)
    }
    ));

    return 1;
}

int vlm_SetMouseCursor(lua_State* L) {
    SetMouseCursor(luaL_checkinteger(L, 1));

    return 0;
}

int vlm_GetKeyPressed(lua_State *L) {
    lua_pushinteger(L, GetKeyPressed());

    return 1;
}

int vlm_GetCharPressed(lua_State *L) {
    int key = GetCharPressed();
    lua_pushlstring(L, (char*)&key, 1);

    return 1;
}

int vlm_BeginScissorMode(lua_State *L) {
    BeginScissorMode(luaL_checkinteger(L, 1),
                     luaL_checkinteger(L, 2),
                     luaL_checkinteger(L, 3),
                     luaL_checkinteger(L, 4));

    return 0;
}

int vlm_EndScissorMode(lua_State *L) {
    EndScissorMode();

    return 0;
}

int vlm_GetMouseWheelMove(lua_State *L) {
    lua_pushnumber(L, GetMouseWheelMove());

    return 1;
}
