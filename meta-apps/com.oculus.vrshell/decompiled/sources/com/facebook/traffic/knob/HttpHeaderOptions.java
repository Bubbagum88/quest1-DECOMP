package com.facebook.traffic.knob;

import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public final class HttpHeaderOptions {
    final Set<String> allowListByFieldId;
    private final boolean includeAlternateEstimators;
    final String prependStr;

    /* synthetic */ HttpHeaderOptions(Builder builder, byte b) {
        this(builder);
    }

    private HttpHeaderOptions(Builder builder) {
        this.allowListByFieldId = builder.allowListByFieldId;
        this.includeAlternateEstimators = builder.includeAlternateEstimators;
        this.prependStr = builder.prependStr;
    }

    public static final class Builder {
        Set<String> allowListByFieldId = new HashSet();
        boolean includeAlternateEstimators = false;
        public String prependStr = "";

        public final HttpHeaderOptions build() {
            return new HttpHeaderOptions(this, (byte) 0);
        }
    }
}
