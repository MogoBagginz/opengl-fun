//
// Created by mogo on 11/30/25.
//

#ifndef OPENGL_FUN_VERTEXBUFFER_H
#define OPENGL_FUN_VERTEXBUFFER_H

#include <glad/glad.h>

class VertexBuffer {
private:
    unsigned int m_RendererID;
public:
    VertexBuffer(const void* data, unsigned int size);
    ~VertexBuffer();

    void Bind() const;
    void Unbind() const;
};

#endif //OPENGL_FUN_VERTEXBUFFER_H