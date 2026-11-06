package com.facebook.netlite.certificatepinning.internal;

import android.annotation.SuppressLint;
import android.util.Base64;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import java.nio.ByteBuffer;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import javax.net.ssl.X509TrustManager;
import org.thoughtcrime.ssl.pinning.CertificateChainCleaner;
import org.thoughtcrime.ssl.pinning.SystemKeyStore;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbPinningTrustManager implements X509TrustManager {
    private final long mEnforceUntilTimestampMillis;

    @Nullable
    private SystemKeyStore mKeyStore;
    private final boolean mPinTimeoutSet;
    private final Set<ByteBuffer> mPins;
    protected final X509TrustManager mSystemTrustManager;

    public FbPinningTrustManager(long j) {
        this(j, SystemKeyStore.getInstance());
    }

    FbPinningTrustManager(long j, @Nullable SystemKeyStore systemKeyStore) {
        this.mPins = new HashSet();
        this.mKeyStore = systemKeyStore;
        this.mSystemTrustManager = TrustManagerUtil.initializeSystemTrustManager();
        this.mPinTimeoutSet = j > 0;
        this.mEnforceUntilTimestampMillis = j + 31536000000L;
        for (String str : CertificatePinningData.FB_CERT_SHA256_PINS) {
            this.mPins.add(ByteBuffer.wrap(Base64.decode(str, 0)));
        }
    }

    @Override // javax.net.ssl.X509TrustManager
    public void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        throw new CertificateException("Client certificates not supported!");
    }

    @Override // javax.net.ssl.X509TrustManager
    public void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        checkSystemTrust(x509CertificateArr, str);
        checkPinTrust(x509CertificateArr);
    }

    private void checkSystemTrust(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        this.mSystemTrustManager.checkServerTrusted(x509CertificateArr, str);
    }

    protected void checkPinTrust(X509Certificate[] x509CertificateArr) throws CertificateException {
        SystemKeyStore systemKeyStore = this.mKeyStore;
        if (systemKeyStore == null) {
            throw new CertificateException("SystemKeystore is not intialized.");
        }
        checkPinTrustWithCleanChain(Arrays.asList(CertificateChainCleaner.getCleanChain(x509CertificateArr, systemKeyStore)));
    }

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    protected void checkPinTrustWithCleanChain(List<X509Certificate> list) throws CertificateException {
        if (!this.mPinTimeoutSet || System.currentTimeMillis() <= this.mEnforceUntilTimestampMillis) {
            if (list.isEmpty()) {
                throw new CertificateException("pinning error: certificate chain empty");
            }
            Iterator<X509Certificate> it = list.iterator();
            while (it.hasNext()) {
                if (isValidPin(it.next())) {
                    return;
                }
            }
            StringBuilder sb = new StringBuilder();
            sb.append("pinning error, trusted chain: ");
            Iterator<X509Certificate> it2 = list.iterator();
            while (it2.hasNext()) {
                sb.append(Base64.encodeToString(it2.next().getEncoded(), 0));
                sb.append("\n");
            }
            throw new CertificateException(sb.toString());
        }
    }

    private boolean isValidPin(X509Certificate x509Certificate) throws CertificateException {
        try {
            return this.mPins.contains(ByteBuffer.wrap(MessageDigest.getInstance("SHA-256").digest(x509Certificate.getPublicKey().getEncoded())));
        } catch (NoSuchAlgorithmException e) {
            throw new CertificateException(e);
        }
    }

    @Override // javax.net.ssl.X509TrustManager
    public X509Certificate[] getAcceptedIssuers() {
        return this.mSystemTrustManager.getAcceptedIssuers();
    }
}
