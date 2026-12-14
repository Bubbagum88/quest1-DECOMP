package com.facebook.acra.pinnedcertsender;

import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.sender.SafeHttpPostSender;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.SSLConnectionProvider;
import com.facebook.acra.util.UnsafeConnectionProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.net.Proxy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HttpPinnedCertPostSender extends SafeHttpPostSender {
    @Override // com.facebook.acra.sender.SafeHttpPostSender, com.facebook.acra.sender.BaseHttpPostSender
    public HttpConnectionProvider getConnectionProvider(@Nullable Proxy proxy) {
        if (this.mSkipSslCertChecks && this.mConfig.allowUnsafeConnectionsForDebugging()) {
            return new UnsafeConnectionProvider(this.mConfig.socketTimeout(), proxy);
        }
        boolean usePinningSSLProvider = this.mConfig.usePinningSSLProvider();
        int socketTimeout = this.mConfig.socketTimeout();
        return usePinningSSLProvider ? new PinnedSSLConnectionProvider(socketTimeout, this.mConfig.getAppBuildTimestamp(), proxy) : new SSLConnectionProvider(socketTimeout, proxy);
    }

    public HttpPinnedCertPostSender(AcraReportingConfig acraReportingConfig) {
        super(acraReportingConfig);
    }
}
