package com.facebook.traffic.knob;

import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public final class DebugStrOptions {
    final Set<String> allowListByFieldId;

    /* synthetic */ DebugStrOptions(Builder builder, byte b) {
        this(builder);
    }

    private DebugStrOptions(Builder builder) {
        this.allowListByFieldId = builder.allowListByFieldId;
    }

    public static final class Builder {
        Set<String> allowListByFieldId = new HashSet();

        public final DebugStrOptions build() {
            return new DebugStrOptions(this, (byte) 0);
        }
    }
}
