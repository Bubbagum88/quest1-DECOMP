package com.facebook.netlite.certificatepinning;

import android.annotation.SuppressLint;
import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.netlite.certificatepinning.internal.FbHostnameAwareExtendedTrustManager;
import com.facebook.netlite.certificatepinning.internal.FbHostnameAwarePinningTrustManager;
import com.facebook.netlite.certificatepinning.internal.FbPinningTrustManager;
import java.security.KeyManagementException;
import java.security.NoSuchAlgorithmException;
import javax.net.ssl.SSLContext;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbPinningSSLContextFactory {
    protected final X509TrustManager[] mTrustManagers;

    public FbPinningSSLContextFactory(long j) {
        X509TrustManager fbPinningTrustManager;
        this.mTrustManagers = new X509TrustManager[1];
        X509TrustManager[] x509TrustManagerArr = this.mTrustManagers;
        if (Build.VERSION.SDK_INT >= 24) {
            fbPinningTrustManager = new FbHostnameAwareExtendedTrustManager(j);
        } else {
            fbPinningTrustManager = new FbPinningTrustManager(j);
        }
        x509TrustManagerArr[0] = fbPinningTrustManager;
    }

    public FbPinningSSLContextFactory(long j, boolean z) {
        X509TrustManager fbPinningTrustManager;
        this.mTrustManagers = new X509TrustManager[1];
        X509TrustManager[] x509TrustManagerArr = this.mTrustManagers;
        if (z && Build.VERSION.SDK_INT >= 24) {
            fbPinningTrustManager = new FbHostnameAwareExtendedTrustManager(j);
        } else if (Build.VERSION.SDK_INT >= 17) {
            fbPinningTrustManager = new FbHostnameAwarePinningTrustManager(j);
        } else {
            fbPinningTrustManager = new FbPinningTrustManager(j);
        }
        x509TrustManagerArr[0] = fbPinningTrustManager;
    }

    public X509TrustManager getTrustManager() {
        return this.mTrustManagers[0];
    }

    @SuppressLint({"Parameter Not Nullable"})
    public SSLContext create() throws NoSuchAlgorithmException, KeyManagementException {
        SSLContext sSLContext = SSLContext.getInstance("TLS");
        sSLContext.init(null, this.mTrustManagers, null);
        return sSLContext;
    }
}
