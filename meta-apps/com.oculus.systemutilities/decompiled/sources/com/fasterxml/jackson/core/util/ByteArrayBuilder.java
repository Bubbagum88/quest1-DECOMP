package com.fasterxml.jackson.core.util;

import java.io.OutputStream;

/* loaded from: classes.dex */
public final class ByteArrayBuilder extends OutputStream {
    private static final byte[] NO_BYTES = new byte[0];

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    @Override // java.io.OutputStream, java.io.Flushable
    public final void flush() {
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr) {
        int length = bArr.length;
        throw null;
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr, int i, int i2) {
        throw null;
    }

    @Override // java.io.OutputStream
    public final void write(int i) {
        throw null;
    }
}
