package com.facebook.proxygen;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0S9;
import java.io.InputStream;

/* loaded from: classes2.dex */
public class ReadBufferInputStream extends InputStream {
    public static final long WAIT_FOR_BODY_TIMEOUT = 1000;
    public final ReadBuffer mBuffer;
    public boolean mClosed;
    public HttpNetworkException mNetworkException;

    @Override // java.io.InputStream
    public synchronized int available() {
        return this.mBuffer.size();
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() {
        if (!this.mClosed) {
            this.mBuffer.close();
            this.mClosed = true;
        }
    }

    @Override // java.io.InputStream
    public boolean markSupported() {
        return false;
    }

    public synchronized void onBody() {
        notifyAll();
    }

    public synchronized void onEOM() {
        notifyAll();
    }

    @Override // java.io.InputStream
    public synchronized int read(byte[] bArr, int i, int i2) {
        int read;
        checkNotClosed();
        HttpNetworkException httpNetworkException = this.mNetworkException;
        if (httpNetworkException != null) {
            throw httpNetworkException;
        }
        read = this.mBuffer.read(bArr, i, i2);
        while (read == 0) {
            try {
                wait(1000L);
            } catch (InterruptedException unused) {
            }
            HttpNetworkException httpNetworkException2 = this.mNetworkException;
            if (httpNetworkException2 != null) {
                throw httpNetworkException2;
            }
            read = this.mBuffer.read(bArr, i, i2);
        }
        return read;
    }

    public synchronized void setError(HttpNetworkException httpNetworkException) {
        this.mNetworkException = httpNetworkException;
        notifyAll();
    }

    private void checkNotClosed() {
        if (this.mClosed) {
            throw C0S9.A0P("Buffer is Closed");
        }
    }

    public ReadBufferInputStream(ReadBuffer readBuffer) {
        this.mBuffer = readBuffer;
    }

    @Override // java.io.InputStream
    public void mark(int i) {
        throw AnonymousClass000.A0Q();
    }

    @Override // java.io.InputStream
    public void reset() {
        throw AnonymousClass000.A0Q();
    }

    @Override // java.io.InputStream
    public long skip(long j) {
        throw AnonymousClass000.A0Q();
    }

    @Override // java.io.InputStream
    public synchronized int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public synchronized int read() {
        byte b;
        byte[] bArr = new byte[1];
        int read = read(bArr, 0, 1);
        b = -1;
        if (read != -1) {
            if (read == 1) {
                b = bArr[0];
            } else {
                throw AnonymousClass000.A0A(AnonymousClass002.A01("n=", read));
            }
        }
        return b;
    }
}
