package com.facebook.quicklog.reliability;

import X.AnonymousClass001;

/* loaded from: classes.dex */
public class UserFlowConfig {
    public final boolean mCancelOnBackground;
    public final String mTriggerSource;
    public long mTtlMs;

    public class UserFlowConfigBuilder {
        public final boolean mCancelOnBackground;
        public final String mTriggerSource;
        public long mTtlMs = -1;

        public UserFlowConfigBuilder(String str, boolean z) {
            this.mTriggerSource = str;
            this.mCancelOnBackground = z;
        }

        public UserFlowConfig build() {
            UserFlowConfig userFlowConfig = new UserFlowConfig(this.mTriggerSource, this.mCancelOnBackground);
            userFlowConfig.mTtlMs = this.mTtlMs;
            return userFlowConfig;
        }

        public UserFlowConfigBuilder setTtlMs(long j) {
            this.mTtlMs = j;
            return this;
        }
    }

    public UserFlowConfig(String str, boolean z) {
        this.mTtlMs = -1L;
        this.mTriggerSource = str;
        this.mCancelOnBackground = z;
    }

    public static UserFlowConfigBuilder builder(String str, boolean z) {
        return new UserFlowConfigBuilder(str, z);
    }

    public static UserFlowConfig create(String str, boolean z) {
        return new UserFlowConfig(str, z);
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof UserFlowConfig) {
                UserFlowConfig userFlowConfig = (UserFlowConfig) obj;
                if (!userFlowConfig.mTriggerSource.equals(this.mTriggerSource) || userFlowConfig.mCancelOnBackground != this.mCancelOnBackground || userFlowConfig.mTtlMs != this.mTtlMs) {
                }
            }
            return false;
        }
        return true;
    }

    public String getTriggerSource() {
        return this.mTriggerSource;
    }

    public long getTtlMs() {
        return this.mTtlMs;
    }

    public final int hashCode() {
        return AnonymousClass001.A0C(Long.valueOf(this.mTtlMs), (589 + this.mTriggerSource.hashCode()) * 31) + (this.mCancelOnBackground ? 1 : 0);
    }

    public boolean isCancelOnBackground() {
        return this.mCancelOnBackground;
    }
}
