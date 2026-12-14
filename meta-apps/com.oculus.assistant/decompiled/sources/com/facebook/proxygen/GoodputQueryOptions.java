package com.facebook.proxygen;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public class GoodputQueryOptions {
    public final boolean hostMustHaveQuicSocket;
    public String hostname;
    public final double percentile;

    public class Builder {
        public double mPercentile = 0.5d;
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
            StringBuilder A0O = AnonymousClass000.A0O("Percentile must be within [0,1] range inclusive. Provided percentile ");
            A0O.append(d);
            throw AnonymousClass000.A09(A0O.toString());
        }
    }

    public String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("GoodputQueryOptions(percentile=");
        A0O.append(this.percentile);
        A0O.append(",hostname=");
        A0O.append(this.hostname);
        A0O.append(",mustHaveQuicSocket=");
        A0O.append(this.hostMustHaveQuicSocket);
        return AnonymousClass000.A0G(")", A0O);
    }

    public String getHostname() {
        return this.hostname;
    }

    public double getPercentile() {
        return this.percentile;
    }

    public boolean mustHostHaveQuicSocket() {
        return this.hostMustHaveQuicSocket;
    }

    public GoodputQueryOptions(Builder builder) {
        this.percentile = builder.mPercentile;
        this.hostname = builder.mHostname;
        this.hostMustHaveQuicSocket = builder.mHostMustHaveQuicSocket;
    }
}
