package com.oculus.localmedia.crypto;

import android.util.Log;
import java.io.FilterInputStream;
import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes2.dex */
public class DecryptedStream extends FilterInputStream {
    public static final String TAG = "DecryptedStream";
    private byte[] mDecryptedBuffer;
    private int mNumSentBytes;
    private final byte[] mRawBuffer;
    private final StreamEncoder mStreamEncoder;

    public DecryptedStream(InputStream inputStream, StreamEncoder streamEncoder) {
        super(inputStream);
        this.mStreamEncoder = streamEncoder;
        this.mRawBuffer = new byte[streamEncoder.getChunkSize() + streamEncoder.getChunkSizeEncryptionOverhead()];
        this.mDecryptedBuffer = null;
        this.mNumSentBytes = 0;
    }

    @Override // java.io.FilterInputStream, java.io.InputStream
    public int read(byte[] bArr, int i, int i2) throws IOException {
        byte[] bArr2 = this.mDecryptedBuffer;
        if (bArr2 != null && this.mNumSentBytes < bArr2.length) {
            return flush(bArr, i, i2);
        }
        int iFillRawBuffer = fillRawBuffer();
        if (iFillRawBuffer <= 0) {
            return -1;
        }
        this.mDecryptedBuffer = this.mStreamEncoder.decrypt(this.mRawBuffer, iFillRawBuffer);
        if (this.mDecryptedBuffer == null) {
            Log.e(TAG, "Error decoding chunk.");
            return 0;
        }
        this.mNumSentBytes = 0;
        return flush(bArr, i, i2);
    }

    private int flush(byte[] bArr, int i, int i2) {
        int iMin = Math.min(this.mDecryptedBuffer.length - this.mNumSentBytes, i2);
        System.arraycopy(this.mDecryptedBuffer, this.mNumSentBytes, bArr, i, iMin);
        this.mNumSentBytes += iMin;
        Log.d(TAG, "Sent byte downstream size=" + this.mNumSentBytes);
        return iMin;
    }

    private int fillRawBuffer() throws IOException {
        int i = 0;
        do {
            InputStream inputStream = this.in;
            byte[] bArr = this.mRawBuffer;
            int i2 = inputStream.read(bArr, i, bArr.length - i);
            if (-1 == i2) {
                break;
            }
            i += i2;
        } while (i != this.mRawBuffer.length);
        Log.d(TAG, "read size=" + i);
        return i;
    }
}
