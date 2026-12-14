package com.facebook.proxygen;

import X.AnonymousClass000;
import com.facebook.jni.Countable;
import java.io.IOException;

/* loaded from: classes2.dex */
public class NativeReadBuffer extends Countable implements ReadBuffer {
    public boolean mClosed;
    public boolean mError;
    public boolean mInitialized;

    private native void nativeInit();

    private native int nativeRead(byte[] bArr, int i, int i2);

    private native int nativeSize();

    @Override // com.facebook.proxygen.ReadBuffer
    public void close() {
        try {
            dispose();
        } finally {
            this.mClosed = true;
        }
    }

    private void checkBufferInUsableState() {
        String str;
        if (!this.mInitialized) {
            str = "Buffer not initialized";
        } else if (this.mClosed) {
            str = "Buffer already closed";
        } else if (!this.mError) {
            return;
        } else {
            str = "Trying to read after error";
        }
        throw AnonymousClass000.A0A(str);
    }

    public void init() {
        if (this.mInitialized) {
            throw AnonymousClass000.A0A("Already initalized");
        }
        nativeInit();
        this.mInitialized = true;
    }

    @Override // com.facebook.proxygen.ReadBuffer
    public int read(byte[] bArr, int i, int i2) {
        String str;
        checkBufferInUsableState();
        if (i < 0 || i2 < 0) {
            str = "Negative length or offset is not allowed";
        } else {
            if (bArr != null && bArr.length - i >= i2) {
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
            str = "Array null, or not large enough";
        }
        throw AnonymousClass000.A09(str);
    }

    @Override // com.facebook.proxygen.ReadBuffer
    public int size() {
        checkBufferInUsableState();
        return nativeSize();
    }
}
