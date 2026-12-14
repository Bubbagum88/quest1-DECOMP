package com.facebook.privacy.e2ee.encryption;

import com.facebook.privacy.aptcrypto.SKEVersion;
import com.facebook.privacy.aptcrypto.SymmKeyEncryption;
import com.facebook.privacy.aptcrypto.SymmKeyEncryptionException;
import com.facebook.privacy.e2ee.DeviceSymmetricKey;
import com.facebook.privacy.e2ee.E2EEUtil;
import java.io.IOException;
import java.io.InputStream;
import java.security.SecureRandom;
import java.util.Arrays;

/* loaded from: classes.dex */
public class EncryptInputStream extends InputStream {
    private final byte[] mBaseNonce;
    private byte[] mChunkCipherTextBuffer;
    private final int mChunkSize;
    private boolean mClosed;
    private final DeviceSymmetricKey mDataEncryptionKey;
    private boolean mDone;
    private byte[] mInBuffer;
    private final InputStream mInputStream;
    private final boolean mKeyCommitment = true;
    private byte[] mOutBuffer;
    private int mOutBufferOffsetFinish;
    private int mOutBufferOffsetStart;
    private long mStreamOffset;

    public EncryptInputStream(InputStream inputStream, DeviceSymmetricKey deviceSymmetricKey, int i) {
        if (inputStream == null || deviceSymmetricKey == null) {
            throw new NullPointerException("constructor input param(s) are null");
        }
        if (i <= 0) {
            throw new IllegalArgumentException("illegal chucksize " + i);
        }
        this.mInputStream = inputStream;
        this.mDataEncryptionKey = deviceSymmetricKey;
        this.mChunkSize = i;
        this.mInBuffer = new byte[i];
        if (deviceSymmetricKey.getVersion() == SKEVersion.LIBSODIUM_SECRETBOX) {
            int libsodiumSecretBoxCiphertextLength = SymmKeyEncryption.getLibsodiumSecretBoxCiphertextLength(i, true);
            this.mOutBuffer = new byte[libsodiumSecretBoxCiphertextLength + 4];
            this.mChunkCipherTextBuffer = new byte[libsodiumSecretBoxCiphertextLength];
            this.mBaseNonce = new byte[24];
            new SecureRandom().nextBytes(this.mBaseNonce);
            return;
        }
        throw new IllegalArgumentException("illegal ske version " + deviceSymmetricKey.getVersion());
    }

    @Override // java.io.InputStream
    public synchronized int read() throws IOException {
        if (this.mOutBufferOffsetStart == this.mOutBufferOffsetFinish) {
            int i = 0;
            while (i == 0) {
                i = getMoreData();
            }
            if (i == -1) {
                return -1;
            }
        }
        byte[] bArr = this.mOutBuffer;
        int i2 = this.mOutBufferOffsetStart;
        this.mOutBufferOffsetStart = i2 + 1;
        return bArr[i2] & 255;
    }

    @Override // java.io.InputStream
    public synchronized int read(byte[] bArr) throws IOException {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public synchronized int read(byte[] bArr, int i, int i2) throws IOException {
        int i3 = 0;
        if (i2 <= 0) {
            return 0;
        }
        if (this.mOutBufferOffsetStart == this.mOutBufferOffsetFinish) {
            while (i3 == 0) {
                i3 = getMoreData();
            }
            if (i3 == -1) {
                return -1;
            }
        }
        int min = Math.min(this.mOutBufferOffsetFinish - this.mOutBufferOffsetStart, i2);
        if (bArr != null) {
            System.arraycopy(this.mOutBuffer, this.mOutBufferOffsetStart, bArr, i, min);
            this.mOutBufferOffsetStart += min;
            return min;
        }
        throw new IOException("buffer is null");
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() throws IOException {
        if (this.mClosed) {
            return;
        }
        this.mClosed = true;
        this.mInputStream.close();
        this.mOutBufferOffsetStart = 0;
        this.mOutBufferOffsetFinish = 0;
    }

    @Override // java.io.InputStream
    public synchronized long skip(long j) throws IOException {
        long min = Math.min(j, this.mOutBufferOffsetFinish - this.mOutBufferOffsetStart);
        if (min < 0) {
            return 0L;
        }
        this.mOutBufferOffsetStart = (int) (this.mOutBufferOffsetStart + min);
        return min;
    }

    @Override // java.io.InputStream
    public synchronized int available() throws IOException {
        return this.mOutBufferOffsetFinish - this.mOutBufferOffsetStart;
    }

    private int getMoreData() throws IOException {
        if (this.mDone) {
            return -1;
        }
        this.mOutBufferOffsetStart = 0;
        this.mOutBufferOffsetFinish = 0;
        int read = this.mInputStream.read(this.mInBuffer);
        if (read == 0) {
            return 0;
        }
        byte[] bArr = this.mBaseNonce;
        if (read == -1) {
            this.mDone = true;
            this.mInBuffer = new byte[0];
            createOffsetBasedNonce(bArr, true);
        } else {
            createOffsetBasedNonce(bArr, false);
            if (read > 0 && read != this.mChunkSize) {
                this.mInBuffer = Arrays.copyOfRange(this.mInBuffer, 0, read);
            }
        }
        try {
            int libsodiumSecretBoxEncrypt = SymmKeyEncryption.libsodiumSecretBoxEncrypt(this.mInBuffer, this.mChunkCipherTextBuffer, this.mDataEncryptionKey.getSecretKey(), bArr, true);
            System.arraycopy(E2EEUtil.convertIntToByteArray(libsodiumSecretBoxEncrypt), 0, this.mOutBuffer, this.mOutBufferOffsetFinish, 4);
            this.mOutBufferOffsetFinish += 4;
            System.arraycopy(this.mChunkCipherTextBuffer, 0, this.mOutBuffer, this.mOutBufferOffsetFinish, libsodiumSecretBoxEncrypt);
            this.mOutBufferOffsetFinish += libsodiumSecretBoxEncrypt;
            this.mStreamOffset += read;
            return this.mOutBufferOffsetFinish;
        } catch (SymmKeyEncryptionException e) {
            throw new IOException(e);
        }
    }

    private void createOffsetBasedNonce(byte[] bArr, boolean z) {
        System.arraycopy(E2EEUtil.convertLongToByteArray(this.mStreamOffset), 0, bArr, (bArr.length - 1) - 8, 8);
        bArr[bArr.length - 1] = z ? (byte) 1 : (byte) 0;
    }
}
