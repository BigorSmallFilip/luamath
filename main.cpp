#include <stdio.h>

#include <lua/lua.hpp>
#include "luamath.hpp"

int main() {
	lua_State* L = luaL_newstate();
	luaL_openlibs(L);
	OpenLuaMath(L);

	if (luaL_dofile(L, "test.lua") == LUA_OK) {
		lua_pop(L, lua_gettop(L));
	} else {
		printf("Lua ERROR!!! %s\n", lua_tostring(L, -1));
	}

	lua_close(L);

	return 0;
}
