package com.facebook.xzdecoder;

import X.AnonymousClass000;
import X.C12060fs;
import X.C1YQ;
import X.C25881Ll;
import java.io.IOException;
import java.io.InputStream;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class XzInputStream extends InputStream {
    public static final int BUF_SIZE = 32768;
    public static final C25881Ll Companion = new C25881Ll();
    public int clientOutPos;
    public final byte[] inBuf;
    public final InputStream inFile;
    public int inPos;
    public int inSize;
    public final byte[] outBuf;
    public int outPos;
    public long state;

    static {
        C1YQ.loadLibrary("fb_xzdecoder");
        initializeLibrary();
    }

    public XzInputStream(InputStream inputStream) {
        C12060fs.A0P(inputStream, 0);
        this.inFile = inputStream;
        this.inBuf = new byte[BUF_SIZE];
        this.outBuf = new byte[BUF_SIZE];
        this.state = initializeState();
    }

    private final int copyBufferedData(byte[] bArr, int i, int i2) {
        int i3 = this.outPos;
        int i4 = this.clientOutPos;
        int iA03 = AnonymousClass000.A03(i3, i4, i2);
        System.arraycopy(this.outBuf, i4, bArr, i, iA03);
        this.clientOutPos += iA03;
        return iA03;
    }

    private final void decodeMoreBytes() {
        long j = this.state;
        byte[] bArr = this.inBuf;
        int i = this.inPos;
        int i2 = this.inSize;
        byte[] bArr2 = this.outBuf;
        long jDecompressStream = decompressStream(j, bArr, i, i2, bArr2, 0, bArr2.length);
        this.inPos = AnonymousClass000.A04(jDecompressStream);
        this.outPos = (int) jDecompressStream;
        this.clientOutPos = 0;
    }

    public static final native long decompressStream(long j, byte[] bArr, int i, int i2, byte[] bArr2, int i3, int i4);

    public static final native void end(long j);

    public static final native void initializeLibrary();

    public static final native long initializeState();

    private final boolean readMoreInput() throws IOException {
        this.inSize = 0;
        int i = 0;
        this.inPos = 0;
        while (true) {
            if (i >= 32768) {
                break;
            }
            InputStream inputStream = this.inFile;
            byte[] bArr = this.inBuf;
            int i2 = inputStream.read(bArr, i, bArr.length - i);
            if (i2 != -1) {
                i = this.inSize + i2;
                this.inSize = i;
            } else if (this.inSize <= 0) {
                return false;
            }
        }
        return true;
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.inFile.close();
        long j = this.state;
        if (j != 0) {
            end(j);
            this.state = 0L;
        }
    }

    @Override // java.io.InputStream
    public int read(byte[] bArr, int i, int i2) throws IOException {
        C12060fs.A0P(bArr, 0);
        int i3 = 0;
        if (i2 < 0 || i < 0 || i + i2 > bArr.length) {
            throw new IndexOutOfBoundsException(String.format("buf.length = %d, off = %d, len = %d", Arrays.copyOf(new Object[]{Integer.valueOf(bArr.length), Integer.valueOf(i), Integer.valueOf(i2)}, 3)));
        }
        if (this.state == 0) {
            throw AnonymousClass000.A0T("Stream closed");
        }
        int i4 = i2;
        while (i3 < i2) {
            if (this.clientOutPos < this.outPos) {
                int iCopyBufferedData = copyBufferedData(bArr, i, i4);
                i4 -= iCopyBufferedData;
                i += iCopyBufferedData;
                i3 += iCopyBufferedData;
            } else {
                if (this.inPos == this.inSize && !readMoreInput()) {
                    if (i3 == 0) {
                        return -1;
                    }
                    return i3;
                }
                decodeMoreBytes();
            }
        }
        return i3;
    }

    @Override // java.io.InputStream
    public int read() throws IOException {
        if (this.state != 0) {
            if (this.clientOutPos == this.outPos) {
                if (this.inPos == this.inSize && !readMoreInput()) {
                    return -1;
                }
                decodeMoreBytes();
            }
            byte[] bArr = this.outBuf;
            int i = this.clientOutPos;
            this.clientOutPos = i + 1;
            return bArr[i];
        }
        throw AnonymousClass000.A0T("Stream closed");
    }
}
