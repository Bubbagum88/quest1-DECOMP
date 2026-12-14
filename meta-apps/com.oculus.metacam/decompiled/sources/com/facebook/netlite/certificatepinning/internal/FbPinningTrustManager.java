package com.facebook.netlite.certificatepinning.internal;

import android.annotation.SuppressLint;
import android.util.Base64;
import com.facebook.acra.LogCatCollector;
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
    public final long mEnforceUntilTimestampMillis;

    @Nullable
    public SystemKeyStore mKeyStore;
    public final boolean mPinTimeoutSet;
    public final Set<ByteBuffer> mPins;
    public final X509TrustManager mSystemTrustManager;

    public FbPinningTrustManager(long j) {
        this(j, SystemKeyStore.getInstance());
    }

    public FbPinningTrustManager(long j, @Nullable SystemKeyStore systemKeyStore) {
        X509TrustManager reinitializeSystemTrustManager;
        this.mPins = new HashSet();
        this.mKeyStore = systemKeyStore;
        try {
            reinitializeSystemTrustManager = TrustManagerUtil.initializeSystemTrustManagerInternal();
        } catch (NullPointerException unused) {
            reinitializeSystemTrustManager = TrustManagerUtil.reinitializeSystemTrustManager();
        }
        this.mSystemTrustManager = reinitializeSystemTrustManager;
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

    public void checkPinTrust(X509Certificate[] x509CertificateArr) throws CertificateException {
        SystemKeyStore systemKeyStore = this.mKeyStore;
        if (systemKeyStore != null) {
            checkPinTrustWithCleanChain(Arrays.asList(CertificateChainCleaner.getCleanChain(x509CertificateArr, systemKeyStore)));
            return;
        }
        throw new CertificateException("SystemKeystore is not intialized.");
    }

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public void checkPinTrustWithCleanChain(List<X509Certificate> list) throws CertificateException {
        if (!this.mPinTimeoutSet || System.currentTimeMillis() <= this.mEnforceUntilTimestampMillis) {
            if (!list.isEmpty()) {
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
                    sb.append(LogCatCollector.NEWLINE);
                }
                throw new CertificateException(sb.toString());
            }
            throw new CertificateException("pinning error: certificate chain empty");
        }
    }

    @Override // javax.net.ssl.X509TrustManager
    public void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
        this.mSystemTrustManager.checkServerTrusted(x509CertificateArr, str);
        checkPinTrust(x509CertificateArr);
    }

    @Override // javax.net.ssl.X509TrustManager
    public X509Certificate[] getAcceptedIssuers() {
        return this.mSystemTrustManager.getAcceptedIssuers();
    }

    private boolean isValidPin(X509Certificate x509Certificate) throws CertificateException {
        try {
            return this.mPins.contains(ByteBuffer.wrap(MessageDigest.getInstance("SHA-256").digest(x509Certificate.getPublicKey().getEncoded())));
        } catch (NoSuchAlgorithmException e) {
            throw new CertificateException(e);
        }
    }
}
