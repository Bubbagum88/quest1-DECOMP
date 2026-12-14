package com.facebook.traffic.knob;

import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public final class DebugStrOptions {
    public final Set<String> allowListByFieldId;

    public static final class Builder {
        public Set<String> allowListByFieldId = new HashSet();

        public Builder allowListByFieldId(Set<String> set) {
            this.allowListByFieldId = set;
            return this;
        }

        public DebugStrOptions build() {
            return new DebugStrOptions(this);
        }
    }

    public DebugStrOptions(Builder builder) {
        this.allowListByFieldId = builder.allowListByFieldId;
    }

    public Set<String> getAllowListByFieldId() {
        return this.allowListByFieldId;
    }
}
