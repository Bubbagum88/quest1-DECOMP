package com.facebook.proxygen;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class GoodputQueryOptions {
    public final boolean hostMustHaveQuicSocket;

    @Nullable
    public String hostname;
    public final double percentile;

    public static class Builder {
        public double mPercentile = 0.5d;

        @Nullable
        public String mHostname = null;
        public boolean mHostMustHaveQuicSocket = false;

        public GoodputQueryOptions build() {
            return new GoodputQueryOptions(this);
        }

        public Builder setHostMustHaveQuicSocket(boolean z) {
            this.mHostMustHaveQuicSocket = z;
            return this;
        }

        public Builder setHostname(String str) {
            this.mHostname = str;
            return this;
        }

        public Builder setPercentile(double d) {
            if (d >= 0.0d && d <= 1.0d) {
                this.mPercentile = d;
                return this;
            }
            throw new IllegalArgumentException("Percentile must be within [0,1] range inclusive. Provided percentile " + d);
        }
    }

    public GoodputQueryOptions(Builder builder) {
        this.percentile = builder.mPercentile;
        this.hostname = builder.mHostname;
        this.hostMustHaveQuicSocket = builder.mHostMustHaveQuicSocket;
    }

    @Nullable
    public String getHostname() {
        return this.hostname;
    }

    public double getPercentile() {
        return this.percentile;
    }

    public boolean mustHostHaveQuicSocket() {
        return this.hostMustHaveQuicSocket;
    }

    public String toString() {
        return "GoodputQueryOptions(percentile=" + this.percentile + ",hostname=" + this.hostname + ",mustHaveQuicSocket=" + this.hostMustHaveQuicSocket + ")";
    }
}
