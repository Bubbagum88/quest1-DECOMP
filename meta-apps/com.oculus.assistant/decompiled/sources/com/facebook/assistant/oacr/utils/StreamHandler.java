package com.facebook.assistant.oacr.utils;

import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public interface StreamHandler {
    void eos();

    void write(ByteBuffer byteBuffer);
}
