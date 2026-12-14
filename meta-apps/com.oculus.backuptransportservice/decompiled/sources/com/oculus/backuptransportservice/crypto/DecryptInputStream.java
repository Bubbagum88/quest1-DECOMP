package com.oculus.backuptransportservice.crypto;

import android.util.Log;
import com.facebook.privacy.e2ee.DevicePKEKeypair;
import com.facebook.privacy.e2ee.DevicePKEKeypairStore;
import com.facebook.privacy.e2ee.EncryptedBlob;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.crypto.CryptoCheckEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.CryptoFailedEvent;
import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes.dex */
public class DecryptInputStream extends InputStream {
    private static final boolean DEBUG = false;
    private static final int KEYSTORE_SIZE_NOCAP = -1;
    private static final String TAG = "DecryptInputStream";
    private Cipher mCipher;
    private boolean mClosed;
    private int mDecryptedBytes;
    private byte[] mInnerBuffer;
    private boolean mIsMoreDataAvailable;
    private int mPosition;
    private InputStream mStream;
    private TelemetryService mTelemetryService;

    public DecryptInputStream(InputStream inputStream, DevicePKEKeypair devicePKEKeypair, TelemetryService telemetryService) throws IOException {
        if (devicePKEKeypair == null) {
            throw new NullPointerException("DecryptInputStream: keyPair is null");
        }
        KeypairStoreTransient keypairStoreTransient = new KeypairStoreTransient();
        if (!keypairStoreTransient.tryAddKeypair(devicePKEKeypair, -1)) {
            throw new IllegalArgumentException("DecryptInputStream: keypair intake error");
        }
        setup(inputStream, keypairStoreTransient, telemetryService);
    }

    public DecryptInputStream(InputStream inputStream, DevicePKEKeypairStore devicePKEKeypairStore, TelemetryService telemetryService) throws IOException {
        setup(inputStream, devicePKEKeypairStore, telemetryService);
    }

    private void setup(InputStream inputStream, DevicePKEKeypairStore devicePKEKeypairStore, TelemetryService telemetryService) {
        if (inputStream == null || devicePKEKeypairStore == null) {
            throw new NullPointerException("DecryptInputStream: stream or key store is null");
        }
        this.mCipher = new Cipher(devicePKEKeypairStore, telemetryService);
        this.mStream = inputStream;
        this.mInnerBuffer = null;
        this.mPosition = -1;
        this.mIsMoreDataAvailable = true;
        this.mClosed = DEBUG;
        this.mDecryptedBytes = 0;
        this.mTelemetryService = telemetryService;
    }

    @Override // java.io.InputStream
    public int read() throws IOException {
        byte[] bArr = new byte[1];
        if (read(bArr, 0, 1) == 0) {
            return -1;
        }
        return bArr[0];
    }

    @Override // java.io.InputStream
    public int read(byte[] bArr) throws IOException {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public synchronized int read(byte[] bArr, int i, int i2) throws IOException {
        if (bArr == null) {
            telemetryError("DecryptInputStream: buffer is null");
            throw new NullPointerException("DecryptInputStream: buffer is null");
        }
        if (i < 0 || i2 < 0 || i2 > bArr.length - i) {
            String str = "DecryptInputStream: read() has bad parameter: offset: " + i + ", length: " + i2 + "buffer length: " + bArr.length;
            telemetryError(str);
            throw new IndexOutOfBoundsException(str);
        }
        checkClosed();
        int i3 = 0;
        while (i2 != 0) {
            if (this.mPosition == -1) {
                int readNextBlock = readNextBlock();
                if (readNextBlock == -2) {
                    telemetryError("DecryptInputStream: readNextBlock has error");
                    throw new IOException("DecryptInputStream: readNextBlock has error");
                }
                if (readNextBlock == -1) {
                    this.mDecryptedBytes += i3;
                    if (i3 == 0) {
                        i3 = -1;
                    }
                    return i3;
                }
            }
            int min = Math.min(this.mInnerBuffer.length - this.mPosition, i2);
            System.arraycopy(this.mInnerBuffer, this.mPosition, bArr, i, min);
            this.mPosition += min;
            i += min;
            i2 -= min;
            i3 += min;
            if (this.mPosition == this.mInnerBuffer.length) {
                this.mPosition = -1;
                this.mInnerBuffer = null;
            }
        }
        this.mDecryptedBytes += i3;
        return i3;
    }

    private synchronized int readNextBlock() {
        if (!this.mIsMoreDataAvailable) {
            return -1;
        }
        int i = -2;
        try {
            EncryptedBlob readEncryptedBlob = EncryptedBlob.readEncryptedBlob(this.mStream);
            if (readEncryptedBlob == null) {
                i = -1;
            } else {
                this.mInnerBuffer = this.mCipher.decrypt(readEncryptedBlob);
                if (this.mInnerBuffer != null && this.mInnerBuffer.length != 0) {
                    this.mPosition = 0;
                    return this.mInnerBuffer.length;
                }
            }
        } catch (IOException | ClassNotFoundException e) {
            telemetryError("readNextBlock() failed, data can not be deserialized:" + e);
        }
        this.mIsMoreDataAvailable = DEBUG;
        return i;
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() throws IOException {
        this.mTelemetryService.logEvent(new CryptoCheckEvent().builder().result("decrypt: " + this.mDecryptedBytes).build());
        if (!this.mClosed) {
            this.mStream.close();
            this.mStream = null;
            this.mClosed = true;
        }
    }

    @Override // java.io.InputStream
    public synchronized int available() throws IOException {
        return this.mIsMoreDataAvailable ? 1 : 0;
    }

    private synchronized void checkClosed() throws IOException {
        if (this.mClosed) {
            telemetryError("DecrypInputStream: stream has been already closed");
            throw new IOException("DecrypInputStream: stream has been already closed");
        }
    }

    private void telemetryError(String str) {
        Log.e(TAG, str);
        TelemetryService telemetryService = this.mTelemetryService;
        if (telemetryService != null) {
            telemetryService.logEvent(new CryptoFailedEvent().builder().error(str).build());
        }
    }
}
