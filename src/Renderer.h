//
// Created by mogo on 11/30/25.
//

#ifndef OPENGL_FUN_RENDERER_H
#define OPENGL_FUN_RENDERER_H

#include <glad/glad.h>
#include <csignal>

#define DEBUG 1
#define ASSERT(x) if (!(x)) raise(SIGTRAP)
#if DEBUG == 1
    #define GLCall(x) GLClearError();\
    x;\
    ASSERT(GLLogCall(#x, __FILE__, __LINE__))
#else
    #define GLCall(x) x
#endif


void GLClearError();
bool GLLogCall(const char* function, const char* file, int line);


#endif //OPENGL_FUN_RENDERER_H