package com.facebook.netlite.sandbox.certificatepinning.internal;

import android.annotation.TargetApi;
import android.net.http.X509TrustManagerExtensions;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.netlite.certificatepinning.HostnameAwareX509TrustManager;
import javax.net.ssl.X509TrustManager;

@TargetApi(17)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SandboxHostnameAwarePinningTrustManager extends SandboxTrustManager implements HostnameAwareX509TrustManager {
    private final X509TrustManagerExtensions mSandboxTrustManagerExtension;
    private final HostnameAwareX509TrustManager mSystemHostnameAwarePinningTrustManager;

    public SandboxHostnameAwarePinningTrustManager(HostnameAwareX509TrustManager hostnameAwareX509TrustManager) {
        super(hostnameAwareX509TrustManager);
        this.mSystemHostnameAwarePinningTrustManager = hostnameAwareX509TrustManager;
        this.mSandboxTrustManagerExtension = new X509TrustManagerExtensions((X509TrustManager) this.mTrustManagers[0]);
    }
}
