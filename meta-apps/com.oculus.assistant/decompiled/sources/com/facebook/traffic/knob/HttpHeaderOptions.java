package com.facebook.traffic.knob;

import X.C0S9;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.Set;

/* loaded from: classes2.dex */
public final class HttpHeaderOptions {
    public final Set allowListByFieldId;
    public final boolean includeAlternateEstimators;
    public final String prependStr;

    public final class Builder {
        public Set allowListByFieldId = C0S9.A0n();
        public boolean includeAlternateEstimators = false;
        public String prependStr = OacrConstants.AUTO_SPEECH_DOMAIN;

        public Builder allowListByFieldId(Set set) {
            this.allowListByFieldId = set;
            return this;
        }

        public HttpHeaderOptions build() {
            return new HttpHeaderOptions(this);
        }

        public Builder includeAlternateEstimators(boolean z) {
            this.includeAlternateEstimators = z;
            return this;
        }

        public Builder prependStr(String str) {
            this.prependStr = str;
            return this;
        }
    }

    public Set getAllowListByFieldId() {
        return this.allowListByFieldId;
    }

    public String getPrependStr() {
        return this.prependStr;
    }

    public boolean includeAlternateEstimators() {
        return this.includeAlternateEstimators;
    }

    public HttpHeaderOptions(Builder builder) {
        this.allowListByFieldId = builder.allowListByFieldId;
        this.includeAlternateEstimators = builder.includeAlternateEstimators;
        this.prependStr = builder.prependStr;
    }
}
