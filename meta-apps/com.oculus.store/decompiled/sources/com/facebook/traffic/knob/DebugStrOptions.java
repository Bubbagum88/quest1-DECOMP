package com.facebook.traffic.knob;

import X.AnonymousClass000;
import java.util.Set;

/* loaded from: classes.dex */
public final class DebugStrOptions {
    public final Set<String> allowListByFieldId;

    public final class Builder {
        public Set<String> allowListByFieldId = AnonymousClass000.A0x();

        public Builder allowListByFieldId(Set<String> set) {
            this.allowListByFieldId = set;
            return this;
        }

        public DebugStrOptions build() {
            return new DebugStrOptions(this);
        }
    }

    public DebugStrOptions(Set set) {
        this.allowListByFieldId = set;
    }

    public Set<String> getAllowListByFieldId() {
        return this.allowListByFieldId;
    }

    public DebugStrOptions(Builder builder) {
        this.allowListByFieldId = builder.allowListByFieldId;
    }
}
