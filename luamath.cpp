#include "luamath.hpp"

static int luafn_vec3(lua_State* L) {
    lua_Number num = luaL_checknumber(L, 1);
    printf("FROM C: \n");
    return 0;
}

bool OpenLuaMath(lua_State* L) {

    //lua_pushcfunction(L, luafn_vec3); lua_setglobal(L, "vec3");
    

    return true;
}
