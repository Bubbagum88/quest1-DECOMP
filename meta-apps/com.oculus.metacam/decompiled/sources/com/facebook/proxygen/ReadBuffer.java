package com.facebook.proxygen;

import java.io.IOException;

/* loaded from: classes.dex */
public interface ReadBuffer {
    void close();

    int read(byte[] bArr, int i, int i2) throws IOException;

    int size();
}
