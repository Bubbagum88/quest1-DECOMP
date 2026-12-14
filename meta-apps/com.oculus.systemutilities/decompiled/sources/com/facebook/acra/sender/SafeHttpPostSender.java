package com.facebook.acra.sender;

import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.SSLConnectionProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.net.Proxy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SafeHttpPostSender extends BaseHttpPostSender {
    public SafeHttpPostSender(AcraReportingConfig acraReportingConfig) {
        super(acraReportingConfig);
    }

    @Override // com.facebook.acra.sender.BaseHttpPostSender
    protected final HttpConnectionProvider getConnectionProvider(@Nullable Proxy proxy) {
        return new SSLConnectionProvider(this.mConfig.socketTimeout(), proxy);
    }
}
