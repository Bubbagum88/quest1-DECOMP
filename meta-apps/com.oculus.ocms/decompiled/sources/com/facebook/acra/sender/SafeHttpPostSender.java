package com.facebook.acra.sender;

import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.SSLConnectionProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.net.Proxy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SafeHttpPostSender extends BaseHttpPostSender {
    @Override // com.facebook.acra.sender.BaseHttpPostSender
    public HttpConnectionProvider getConnectionProvider(@Nullable Proxy proxy) {
        return new SSLConnectionProvider(this.mConfig.socketTimeout(), proxy);
    }

    public SafeHttpPostSender(AcraReportingConfig acraReportingConfig) {
        super(acraReportingConfig);
    }
}
