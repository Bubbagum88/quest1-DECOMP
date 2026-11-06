package com.facebook.netlite.certificatepinning.internal;

import android.annotation.TargetApi;
import android.net.http.X509TrustManagerExtensions;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.netlite.certificatepinning.HostnameAwareX509TrustManager;
import javax.annotation.Nullable;
import org.thoughtcrime.ssl.pinning.SystemKeyStore;

@TargetApi(17)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbHostnameAwarePinningTrustManager extends FbPinningTrustManager implements HostnameAwareX509TrustManager {
    protected final X509TrustManagerExtensions trustManagerExtension;

    public FbHostnameAwarePinningTrustManager(long j) {
        this(j, null);
    }

    public FbHostnameAwarePinningTrustManager(long j, @Nullable SystemKeyStore systemKeyStore) {
        super(j, systemKeyStore);
        this.trustManagerExtension = new X509TrustManagerExtensions(this.mSystemTrustManager);
    }
}
