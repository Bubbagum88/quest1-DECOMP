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
/* loaded from: classes.dex */
public class HttpPinnedCertPostSender extends SafeHttpPostSender {
    public HttpPinnedCertPostSender(AcraReportingConfig acraReportingConfig) {
        super(acraReportingConfig);
    }

    @Override // com.facebook.acra.sender.SafeHttpPostSender, com.facebook.acra.sender.BaseHttpPostSender
    protected HttpConnectionProvider getConnectionProvider(@Nullable Proxy proxy) {
        if (this.mSkipSslCertChecks && this.mConfig.allowUnsafeConnectionsForDebugging()) {
            return new UnsafeConnectionProvider(this.mConfig.socketTimeout(), proxy);
        }
        if (this.mConfig.usePinningSSLProvider()) {
            return new PinnedSSLConnectionProvider(this.mConfig.socketTimeout(), this.mConfig.getAppBuildTimestamp(), proxy);
        }
        return new SSLConnectionProvider(this.mConfig.socketTimeout(), proxy);
    }
}
