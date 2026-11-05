package com.facebook.profilo.config;

import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class DefaultConfigProvider implements ConfigProvider {
    public static final long DEFAULT_UPLOAD_PERIOD_SEC = TimeUnit.HOURS.toSeconds(1);
    public static final Config DEFAULT_CONFIG = new ConfigImpl(0, new ConfigParams(), new ConfigTraceConfig[0]);

    @Override // com.facebook.profilo.config.ConfigProvider
    public Config getFullConfig() {
        return DEFAULT_CONFIG;
    }
}
