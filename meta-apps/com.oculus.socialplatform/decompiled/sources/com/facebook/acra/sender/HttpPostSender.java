package com.facebook.acra.sender;

import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.SSLConnectionProvider;
import com.facebook.acra.util.UnsafeConnectionProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.net.Proxy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HttpPostSender extends BaseHttpPostSender {
    @Override // com.facebook.acra.sender.BaseHttpPostSender
    public HttpConnectionProvider getConnectionProvider(@Nullable Proxy proxy) {
        return (this.mSkipSslCertChecks && this.mConfig.allowUnsafeConnectionsForDebugging()) ? new UnsafeConnectionProvider(this.mConfig.socketTimeout(), proxy) : new SSLConnectionProvider(this.mConfig.socketTimeout(), proxy);
    }

    public HttpPostSender(AcraReportingConfig acraReportingConfig) {
        super(acraReportingConfig);
    }
}
