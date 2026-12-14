package com.facebook.advancedcryptotransport;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface DnsResolverType {
    public static final int FALLBACKS = 5;
    public static final int GOOGLE_RESOLVER = 2;
    public static final int HARDCODED_RESOLVER = 3;
    public static final int OVERRIDES = 4;
    public static final int PRIMARY_RESOLVER = 1;
    public static final int UNKNOWN = 0;
}
