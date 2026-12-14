package com.oculus.localmedia.crypto;

import android.util.Log;

/* loaded from: classes.dex */
public class SodiumStreamEncoder implements StreamEncoder {
    private static final int DEFAULT_ENCRYPTION_CHUNK_SIZE = 32768;
    private static final int ENCRYPTION_SHARED_SECRET_SIZE = 32;
    public static final String TAG = "SodiumStreamEncoder";
    private static int sEncryptionChunkSizeOverhead;
    private final int mChunkSize;
    private final byte[] mSecretKey;

    private static native byte[] nativeDecrypt(byte[] bArr, byte[] bArr2, int i);

    private static native byte[] nativeEncrypt(byte[] bArr, byte[] bArr2, int i);

    private static native int nativeGetChunkOverhead();

    private static native byte[] nativeRandom(int i);

    static {
        try {
            System.loadLibrary("localmediacrypto");
        } catch (Throwable th) {
            Log.e(TAG, "Could not load native library", th);
        }
        try {
            int nativeGetChunkOverhead = nativeGetChunkOverhead();
            sEncryptionChunkSizeOverhead = nativeGetChunkOverhead;
            if (nativeGetChunkOverhead > 0) {
            } else {
                throw new Exception("Encryption chunksize overheard needs to be greater than 0");
            }
        } catch (Throwable th2) {
            Log.e(TAG, "Could not get native chunk overhead", th2);
        }
    }

    public SodiumStreamEncoder() throws Exception {
        this(nativeRandom(32));
    }

    public SodiumStreamEncoder(byte[] bArr) throws Exception {
        this(bArr, DEFAULT_ENCRYPTION_CHUNK_SIZE);
    }

    public SodiumStreamEncoder(byte[] bArr, int i) throws Exception {
        if (i <= 0) {
            throw new Exception("Chunksize needs to be greater than 0");
        }
        this.mSecretKey = bArr;
        this.mChunkSize = i;
    }

    public byte[] getSecretKey() {
        return this.mSecretKey;
    }

    @Override // com.oculus.localmedia.crypto.StreamEncoder
    public int getChunkSize() {
        return this.mChunkSize;
    }

    @Override // com.oculus.localmedia.crypto.StreamEncoder
    public int getChunkSizeEncryptionOverhead() {
        return sEncryptionChunkSizeOverhead;
    }

    public int getEncryptedChunkSize() {
        return getChunkSize() + getChunkSizeEncryptionOverhead();
    }

    @Override // com.oculus.localmedia.crypto.StreamEncoder
    public long getEncryptedLength(long j) throws Exception {
        if (j <= 0) {
            throw new Exception("RawLength needs to be greater than 0");
        }
        double d = j;
        double chunkSize = getChunkSize();
        Double.isNaN(d);
        Double.isNaN(chunkSize);
        long ceil = (long) Math.ceil(d / chunkSize);
        if (Long.MAX_VALUE / ceil < getChunkSizeEncryptionOverhead()) {
            throw new Exception("Zero length or overflow");
        }
        long chunkSizeEncryptionOverhead = ceil * getChunkSizeEncryptionOverhead();
        if (chunkSizeEncryptionOverhead <= Long.MAX_VALUE - j) {
            return j + chunkSizeEncryptionOverhead;
        }
        throw new Exception("Overflow");
    }

    @Override // com.oculus.localmedia.crypto.StreamEncoder
    public long getDecryptedLength(long j) throws Exception {
        if (j <= 0) {
            throw new Exception("EncryptedLength needs to be greater than 0");
        }
        double d = j;
        double chunkSize = getChunkSize() + getChunkSizeEncryptionOverhead();
        Double.isNaN(d);
        Double.isNaN(chunkSize);
        long ceil = (long) Math.ceil(d / chunkSize);
        if (Long.MAX_VALUE / ceil < getChunkSizeEncryptionOverhead()) {
            throw new Exception("Zero length or overflow");
        }
        return j - (ceil * getChunkSizeEncryptionOverhead());
    }

    @Override // com.oculus.localmedia.crypto.StreamEncoder
    public byte[] encrypt(byte[] bArr, int i) {
        return nativeEncrypt(this.mSecretKey, bArr, i);
    }

    @Override // com.oculus.localmedia.crypto.StreamEncoder
    public byte[] decrypt(byte[] bArr, int i) {
        return nativeDecrypt(this.mSecretKey, bArr, i);
    }
}
