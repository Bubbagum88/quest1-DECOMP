package com.facebook.proxygen;

import com.facebook.jni.Countable;
import java.io.IOException;

/* loaded from: classes.dex */
public class NativeReadBuffer extends Countable implements ReadBuffer {
    public boolean mClosed;
    public boolean mError;
    public boolean mInitialized;

    private native void nativeInit();

    private native int nativeRead(byte[] bArr, int i, int i2) throws IOException;

    private native int nativeSize();

    private void checkBufferInUsableState() {
        if (this.mInitialized) {
            if (!this.mClosed) {
                if (this.mError) {
                    throw new IllegalStateException("Trying to read after error");
                }
                return;
            }
            throw new IllegalStateException("Buffer already closed");
        }
        throw new IllegalStateException("Buffer not initialized");
    }

    @Override // com.facebook.proxygen.ReadBuffer
    public void close() {
        try {
            dispose();
        } finally {
            this.mClosed = true;
        }
    }

    public void init() {
        if (!this.mInitialized) {
            nativeInit();
            this.mInitialized = true;
            return;
        }
        throw new IllegalStateException("Already initalized");
    }

    @Override // com.facebook.proxygen.ReadBuffer
    public int read(byte[] bArr, int i, int i2) throws IOException {
        checkBufferInUsableState();
        if (i >= 0 && i2 >= 0) {
            if (bArr == null || bArr.length - i < i2) {
                throw new IllegalArgumentException("Array null, or not large enough");
            }
            if (i2 == 0) {
                return 0;
            }
            try {
                return nativeRead(bArr, i, i2);
            } catch (IOException e) {
                this.mError = true;
                throw e;
            }
        }
        throw new IllegalArgumentException("Negative length or offset is not allowed");
    }

    @Override // com.facebook.proxygen.ReadBuffer
    public int size() {
        checkBufferInUsableState();
        return nativeSize();
    }
}
