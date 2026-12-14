package com.oculus.appsafety.removal;

import com.google.gson.FieldNamingPolicy;
import com.google.gson.GsonBuilder;

/* loaded from: classes.dex */
public class RemovalStatusUpdate {
    public final String failureReason;
    public final RemovalStatus removalStatus;
    public final boolean shouldBeRetried;
    public final RemovalSpecification spec;

    RemovalStatusUpdate(RemovalSpecification removalSpecification, RemovalStatus removalStatus, String str, boolean z) {
        this.spec = removalSpecification;
        this.removalStatus = removalStatus;
        this.failureReason = str;
        this.shouldBeRetried = z;
    }

    public static class Builder<T extends RemovalSpecification> {
        String failureReason;
        transient Boolean matched;
        RemovalStatus removalStatus = RemovalStatus.UNKNOWN;
        boolean shouldBeRetried = false;
        final T spec;

        public Builder(T t) {
            this.spec = t;
        }

        public Builder setMatched(boolean z) {
            this.matched = Boolean.valueOf(z);
            return this;
        }

        public Builder setRemovalResult(RemovalStatus removalStatus) {
            this.removalStatus = removalStatus;
            return this;
        }

        public Builder setFailure(String str) {
            this.failureReason = str;
            return this;
        }

        public Builder setShouldBeRetried(boolean z) {
            this.shouldBeRetried = z;
            return this;
        }

        public RemovalStatusUpdate build() {
            return new RemovalStatusUpdate(this.spec, this.removalStatus, this.failureReason, this.shouldBeRetried);
        }
    }

    public String getUpdateJson() {
        GsonBuilder gsonBuilder = new GsonBuilder();
        gsonBuilder.setFieldNamingPolicy(FieldNamingPolicy.LOWER_CASE_WITH_UNDERSCORES);
        return gsonBuilder.create().toJson(this);
    }
}
