package com.facebook.traffic.knob;

import X.C0S9;
import java.util.Set;

/* loaded from: classes2.dex */
public final class DebugStrOptions {
    public final Set allowListByFieldId;

    public final class Builder {
        public Set allowListByFieldId = C0S9.A0n();

        public Builder allowListByFieldId(Set set) {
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

    public Set getAllowListByFieldId() {
        return this.allowListByFieldId;
    }

    public DebugStrOptions(Builder builder) {
        this.allowListByFieldId = builder.allowListByFieldId;
    }
}
