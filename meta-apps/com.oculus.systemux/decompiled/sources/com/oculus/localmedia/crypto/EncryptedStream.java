package com.oculus.localmedia.crypto;

import java.io.FilterOutputStream;
import java.io.IOException;
import java.io.OutputStream;

/* loaded from: classes2.dex */
public class EncryptedStream extends FilterOutputStream {
    public static final String TAG = "EncryptedStream";
    private final byte[] mBuffer;
    private int mNumBytesWritten;
    private final StreamEncoder mStreamEncoder;

    public EncryptedStream(OutputStream outputStream, StreamEncoder streamEncoder) {
        super(outputStream);
        this.mBuffer = new byte[streamEncoder.getChunkSize()];
        this.mStreamEncoder = streamEncoder;
        this.mNumBytesWritten = 0;
    }

    @Override // java.io.FilterOutputStream, java.io.OutputStream
    public void write(byte[] bArr, int i, int i2) throws IOException {
        int iMin = Math.min(i2, this.mBuffer.length - this.mNumBytesWritten);
        System.arraycopy(bArr, i, this.mBuffer, this.mNumBytesWritten, iMin);
        this.mNumBytesWritten += iMin;
        if (this.mNumBytesWritten == this.mBuffer.length) {
            flush();
        }
        int i3 = i2 - iMin;
        if (i3 > 0) {
            write(bArr, i + iMin, i3);
        }
    }

    @Override // java.io.FilterOutputStream, java.io.OutputStream
    public void write(int i) throws IOException {
        write(new byte[]{(byte) i});
    }

    @Override // java.io.FilterOutputStream, java.io.OutputStream, java.io.Flushable
    public void flush() throws IOException {
        int i = this.mNumBytesWritten;
        if (i > 0) {
            byte[] bArrEncrypt = this.mStreamEncoder.encrypt(this.mBuffer, i);
            this.out.write(bArrEncrypt, 0, bArrEncrypt.length);
            this.mNumBytesWritten = 0;
        }
    }
}
