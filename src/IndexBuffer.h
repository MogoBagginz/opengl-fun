//
// Created by mogo on 11/30/25.
//

#ifndef OPENGL_FUN_INDEXBUFFER_H
#define OPENGL_FUN_INDEXBUFFER_H

#include <glad/glad.h>

class IndexBuffer {
private:
    unsigned int m_RendererID;
    unsigned int m_Count;
public:
    IndexBuffer(const void* data, unsigned int count);
    ~IndexBuffer();

    void Bind() const;
    void Unbind() const;

    inline unsigned int GetCount() const { return m_Count; }
};

#endif //OPENGL_FUN_INDEXBUFFER_H