package com.oculus.backuptransportservice.crypto;

import android.util.Log;
import com.facebook.privacy.e2ee.EncryptedBlob;
import com.facebook.privacy.e2ee.PeerPublicKey;
import com.facebook.privacy.e2ee.PeerPublicKeyStore;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.crypto.CryptoCheckEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.CryptoFailedEvent;
import java.io.IOException;
import java.io.OutputStream;
import java.util.Arrays;
import java.util.Collections;

/* loaded from: classes.dex */
public class EncryptOutputStream extends OutputStream {
    private static final boolean DEBUG = false;
    private static final String TAG = "EncryptOutputStream";
    private Cipher mCipher;
    private boolean mClosed;
    private int mEncryptedBytes;
    private OutputStream mStream;
    private TelemetryService mTelemetryService;

    public EncryptOutputStream(OutputStream outputStream, PeerPublicKey peerPublicKey, TelemetryService telemetryService) throws IOException {
        if (outputStream == null || peerPublicKey == null) {
            throw new NullPointerException("EncryptOutputStream: stream or publicKey is null");
        }
        PublicKeyStoreTransient publicKeyStoreTransient = new PublicKeyStoreTransient();
        if (!publicKeyStoreTransient.storePublicKeys(Collections.singletonList(peerPublicKey))) {
            throw new IllegalArgumentException("EncryptOutputStream: key intake error");
        }
        setup(outputStream, publicKeyStoreTransient, telemetryService);
    }

    public EncryptOutputStream(OutputStream outputStream, PeerPublicKeyStore peerPublicKeyStore, TelemetryService telemetryService) throws IOException {
        setup(outputStream, peerPublicKeyStore, telemetryService);
    }

    private void setup(OutputStream outputStream, PeerPublicKeyStore peerPublicKeyStore, TelemetryService telemetryService) throws IOException {
        if (outputStream == null || peerPublicKeyStore == null) {
            throw new NullPointerException("EncryptOutputStream: stream or store is null");
        }
        this.mCipher = new Cipher(peerPublicKeyStore, telemetryService);
        this.mStream = outputStream;
        this.mClosed = DEBUG;
        this.mEncryptedBytes = 0;
        this.mTelemetryService = telemetryService;
    }

    @Override // java.io.OutputStream
    public void write(int i) throws IOException {
        write(new byte[]{(byte) (i & 255)}, 0, 1);
    }

    @Override // java.io.OutputStream
    public synchronized void write(byte[] bArr) throws IOException {
        if (bArr == null) {
            telemetryError("EncryptOutputStream: write() has null buffer");
            throw new NullPointerException("EncryptOutputStream: write() has null buffer");
        }
        write(bArr, 0, bArr.length);
    }

    @Override // java.io.OutputStream
    public synchronized void write(byte[] bArr, int i, int i2) throws IOException {
        if (bArr == null) {
            throw new NullPointerException();
        }
        if (i < 0 || i2 < 0 || i2 > bArr.length - i) {
            telemetryError("EncryptOutputStream: write() has bad arguments");
            throw new IndexOutOfBoundsException("EncryptOutputStream: write() has bad arguments");
        }
        checkNotClosed();
        if (i != 0 || i2 != bArr.length) {
            bArr = Arrays.copyOfRange(bArr, i, i2 + i);
        }
        EncryptedBlob encrypt = this.mCipher.encrypt(bArr);
        if (encrypt != null) {
            encrypt.writeEncryptedBlob(this.mStream);
            this.mEncryptedBytes += bArr.length;
        } else {
            telemetryError("EncryptOutputStream: Encryption has error and returns null");
            throw new IOException("EncryptOutputStream: Encryption has error and returns null");
        }
    }

    @Override // java.io.OutputStream, java.io.Flushable
    public synchronized void flush() throws IOException {
        checkNotClosed();
        this.mStream.flush();
    }

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() throws IOException {
        this.mTelemetryService.logEvent(new CryptoCheckEvent().builder().result("encrypt: " + this.mEncryptedBytes).build());
        if (!this.mClosed) {
            this.mStream.flush();
            this.mStream.close();
            this.mStream = null;
            this.mClosed = true;
        }
    }

    private synchronized void checkNotClosed() throws IOException {
        if (this.mClosed) {
            telemetryError("EncryptOutputStream: stream has been already closed");
            throw new IOException("EncryptOutputStream: stream has been already closed");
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
