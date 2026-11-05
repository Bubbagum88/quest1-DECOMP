package com.facebook.profilo.provider.constants;

import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public abstract class ExternalProviders {
    public static final ExternalProvider LIFECYCLE = new ExternalProvider("lifecycle");
    public static final ExternalProvider OTHER = new ExternalProvider("other");
    public static final ExternalProvider USER_COUNTERS = new ExternalProvider("user_counters");
    public static final ExternalProvider CLASS_LOAD = new ExternalProvider("class_load");
    public static final ExternalProvider FBSYSTRACE = new ExternalProvider("fbsystrace");
    public static final ExternalProvider MULTIPROCESS = new ExternalProvider("multiprocess");
    public static final ExternalProvider LIGER = new ExternalProvider("liger");
    public static final ExternalProvider LIGER_HTTP2 = new ExternalProvider("liger_http2");
    public static final ExternalProvider LIGER_HTTP2_EGRESS = new ExternalProvider("liger_http2");
}
