package com.facebook.netlite.sandbox.certificatepinning;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.netlite.certificatepinning.FbPinningSSLContextFactory;
import com.facebook.netlite.certificatepinning.HostnameAwareX509TrustManager;
import com.facebook.netlite.sandbox.certificatepinning.internal.SandboxHostnameAwarePinningTrustManager;
import com.facebook.netlite.sandbox.certificatepinning.internal.SandboxTrustManager;
import javax.net.ssl.X509TrustManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbPinningSSLContextFactoryWithSandbox extends FbPinningSSLContextFactory {
    public FbPinningSSLContextFactoryWithSandbox(long j, boolean z) {
        this(j, true, z);
    }

    public FbPinningSSLContextFactoryWithSandbox(long j, boolean z, boolean z2) {
        super(j, z);
        if (z2) {
            enableSandbox();
        }
    }

    private void enableSandbox() {
        X509TrustManager sandboxTrustManager;
        X509TrustManager[] x509TrustManagerArr = this.mTrustManagers;
        if (Build.VERSION.SDK_INT >= 17) {
            sandboxTrustManager = new SandboxHostnameAwarePinningTrustManager((HostnameAwareX509TrustManager) this.mTrustManagers[0]);
        } else {
            sandboxTrustManager = new SandboxTrustManager(this.mTrustManagers[0]);
        }
        x509TrustManagerArr[0] = sandboxTrustManager;
    }
}
