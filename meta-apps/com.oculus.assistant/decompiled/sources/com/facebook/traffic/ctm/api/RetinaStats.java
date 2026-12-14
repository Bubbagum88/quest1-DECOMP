package com.facebook.traffic.ctm.api;

import java.util.ArrayList;

/* loaded from: classes2.dex */
public class RetinaStats {
    public final ArrayList edgerayIps;
    public final String relayIp;
    public final String uuid;

    public final class Builder {
        public ArrayList edgerayIps;
        public String relayIp;
        public String uuid;

        public RetinaStats build() {
            return new RetinaStats(this);
        }

        public Builder edgerayIps(ArrayList arrayList) {
            this.edgerayIps = arrayList;
            return this;
        }

        public Builder relayIp(String str) {
            this.relayIp = str;
            return this;
        }

        public Builder uuid(String str) {
            this.uuid = str;
            return this;
        }
    }

    public ArrayList getEdgerayIps() {
        return this.edgerayIps;
    }

    public String getRelayIp() {
        return this.relayIp;
    }

    public String getUuid() {
        return this.uuid;
    }

    public RetinaStats(Builder builder) {
        this.edgerayIps = builder.edgerayIps;
        this.relayIp = builder.relayIp;
        this.uuid = builder.uuid;
    }
}
