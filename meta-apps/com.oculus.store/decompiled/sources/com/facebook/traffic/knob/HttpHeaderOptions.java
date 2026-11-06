package com.facebook.traffic.knob;

import X.AnonymousClass000;
import java.util.Set;

/* loaded from: classes.dex */
public final class HttpHeaderOptions {
    public final Set<String> allowListByFieldId;
    public final boolean includeAlternateEstimators;
    public final String prependStr;

    public final class Builder {
        public Set<String> allowListByFieldId = AnonymousClass000.A0x();
        public boolean includeAlternateEstimators = false;
        public String prependStr = "";

        public Builder allowListByFieldId(Set<String> set) {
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

    public HttpHeaderOptions(Set set) {
        this.allowListByFieldId = set;
        this.includeAlternateEstimators = false;
        this.prependStr = "x-fb-abr-";
    }

    public Set<String> getAllowListByFieldId() {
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
