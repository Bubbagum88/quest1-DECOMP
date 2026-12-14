package com.facebook.netlite.certificatepinning;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.netlite.certificatepinning.internal.FbHostnameAwareExtendedTrustManager;
import com.facebook.netlite.certificatepinning.internal.FbHostnameAwarePinningTrustManager;
import com.facebook.netlite.certificatepinning.internal.FbPinningTrustManager;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbPinningSSLContextFactory {
    public final X509TrustManager[] mTrustManagers;

    public FbPinningSSLContextFactory(long j) {
        X509TrustManager[] x509TrustManagerArr = new X509TrustManager[1];
        this.mTrustManagers = x509TrustManagerArr;
        x509TrustManagerArr[0] = Build.VERSION.SDK_INT >= 24 ? new FbHostnameAwareExtendedTrustManager(j) : new FbPinningTrustManager(j);
    }

    public FbPinningSSLContextFactory(long j, boolean z) {
        X509TrustManager fbPinningTrustManager;
        X509TrustManager[] x509TrustManagerArr = new X509TrustManager[1];
        this.mTrustManagers = x509TrustManagerArr;
        if (z && Build.VERSION.SDK_INT >= 24) {
            fbPinningTrustManager = new FbHostnameAwareExtendedTrustManager(j);
        } else if (Build.VERSION.SDK_INT >= 17) {
            fbPinningTrustManager = new FbHostnameAwarePinningTrustManager(j, null);
        } else {
            fbPinningTrustManager = new FbPinningTrustManager(j);
        }
        x509TrustManagerArr[0] = fbPinningTrustManager;
    }
}
