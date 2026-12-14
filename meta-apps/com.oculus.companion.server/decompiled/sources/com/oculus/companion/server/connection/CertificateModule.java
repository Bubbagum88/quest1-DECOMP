package com.oculus.companion.server.connection;

import android.content.Context;
import android.util.Log;
import com.oculus.companion.server.CompanionUtil;
import com.oculus.devicecertservice.DeviceCert;
import com.oculus.devicecertservice.DeviceCertInterface;
import java.io.IOException;
import java.io.InputStream;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.PrivateKey;
import java.security.Signature;
import java.security.cert.Certificate;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;

/* loaded from: classes.dex */
public class CertificateModule {
    private static final DeviceCertInterface.SecureState CERT_STATE = DeviceCertInterface.SecureState.CURRENT;
    protected static boolean PROVISIONED = false;
    private static final String TAG = "CertificateModule";
    private static KeyStore keyStore;
    private final Context context;
    private DeviceCert deviceCert;
    private final String keystoreFile = "keystore";
    private final String keystoreHollywoodFile = "keystore_hollywood";
    private final String keystoreFilePassword = "qwerty";
    private final String certFile = "cert";
    private final String certHollywoodFile = "cert_hollywood";

    public CertificateModule(Context context) {
        this.deviceCert = null;
        this.context = context;
        try {
            this.deviceCert = new DeviceCert();
            initializeClass(this.deviceCert);
            Log.d(TAG, "Successfully loaded DeviceCert()");
        } catch (RuntimeException e) {
            PROVISIONED = false;
            Log.e(TAG, "Can not load DeviceCert module (RT): " + e.getMessage());
        } catch (Exception e2) {
            PROVISIONED = false;
            Log.e(TAG, "Can not load DeviceCert module: " + e2.getMessage());
        }
    }

    protected void initializeClass(DeviceCert deviceCert) {
        this.deviceCert = deviceCert;
        PROVISIONED = false;
        if (deviceCert != null) {
            try {
                if (deviceCert.containsAliasAndCert("device_identity")) {
                    PROVISIONED = true;
                    Log.d(TAG, "Device appears to be provisioned");
                }
            } catch (RuntimeException e) {
                Log.e(TAG, "Cannot check alias (RT): " + e.getMessage());
            } catch (Exception e2) {
                Log.e(TAG, "Cannot check alias: " + e2.getMessage());
            }
        }
        if (PROVISIONED) {
            return;
        }
        Log.d(TAG, "Device appears to be unprovisioned");
    }

    public byte[] sign(byte[] bArr) {
        if (!PROVISIONED) {
            return signTemp(bArr);
        }
        try {
            return this.deviceCert.sign("device_identity", "SHA256withRSA", bArr);
        } catch (Exception e) {
            Log.e(TAG, "Exception during signing: " + e.getMessage());
            return null;
        }
    }

    public byte[] loadCertificate() {
        if (!PROVISIONED) {
            Log.e(TAG, "!!!DeviceCert is null. Returning temp certificate!!!");
            return loadCertificateTemp();
        }
        try {
            X509Certificate loadCertificate = this.deviceCert.loadCertificate("device_identity", CERT_STATE);
            if (loadCertificate != null) {
                return loadCertificate.getEncoded();
            }
            return null;
        } catch (RuntimeException e) {
            Log.e(TAG, "Runtime exception loading certificate: " + e.getMessage());
            return null;
        } catch (CertificateEncodingException e2) {
            Log.e(TAG, "Certificate encoding error: " + e2.getMessage());
            return null;
        } catch (Exception e3) {
            Log.e(TAG, "Exception loading certificate: " + e3.getMessage());
            return null;
        }
    }

    public byte[] getCertificateHash() {
        try {
            return MessageDigest.getInstance("SHA-256").digest(loadCertificate());
        } catch (NoSuchAlgorithmException e) {
            Log.e(TAG, "Sha256 not supported: " + e.getMessage());
            return null;
        } catch (Exception e2) {
            Log.e(TAG, "Exception: " + e2.getMessage());
            return null;
        }
    }

    private byte[] signTemp(byte[] bArr) {
        if (keyStore == null) {
            loadKeyStoreTemp();
        }
        try {
            Signature signature = Signature.getInstance("SHA256withRSA");
            signature.initSign((PrivateKey) keyStore.getKey("test", "qwerty".toCharArray()));
            signature.update(bArr);
            byte[] sign = signature.sign();
            signature.initVerify(keyStore.getCertificate("test").getPublicKey());
            signature.update(bArr);
            if (signature.verify(sign)) {
                return sign;
            }
            Log.e(TAG, "Signature verification failed!");
            return null;
        } catch (Exception e) {
            Log.e(TAG, "Exception in signTemp: " + e.getMessage());
            return null;
        }
    }

    private void loadKeyStoreTemp() {
        try {
            InputStream openRawResource = this.context.getResources().openRawResource(this.context.getResources().getIdentifier(CompanionUtil.isHollywoodDevice(this.context) ? "keystore_hollywood" : "keystore", "raw", this.context.getPackageName()));
            keyStore = KeyStore.getInstance("PKCS12");
            keyStore.load(openRawResource, "qwerty".toCharArray());
            openRawResource.close();
        } catch (KeyStoreException e) {
            Log.e(TAG, "KeyStoreException " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Exception " + e2.getMessage());
        }
    }

    private byte[] loadCertificateTemp() {
        try {
            CertificateFactory certificateFactory = CertificateFactory.getInstance("X.509");
            InputStream openRawResource = this.context.getResources().openRawResource(this.context.getResources().getIdentifier(CompanionUtil.isHollywoodDevice(this.context) ? "cert_hollywood" : "cert", "raw", this.context.getPackageName()));
            Certificate generateCertificate = certificateFactory.generateCertificate(openRawResource);
            openRawResource.close();
            return generateCertificate.getEncoded();
        } catch (IOException e) {
            Log.e(TAG, "IOException " + e.getMessage());
            return null;
        } catch (CertificateException e2) {
            Log.e(TAG, "CertificateException: " + e2.getMessage());
            return null;
        }
    }
}
