package com.facebook.traffic.ctm.api;

import java.util.ArrayList;

/* loaded from: classes.dex */
public class RetinaStats {
    public final ArrayList<String> edgerayIps;
    public final String relayIp;
    public final String uuid;

    public static final class Builder {
        public ArrayList<String> edgerayIps;
        public String relayIp;
        public String uuid;

        public RetinaStats build() {
            return new RetinaStats(this);
        }

        public Builder edgerayIps(ArrayList<String> arrayList) {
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

    public RetinaStats(Builder builder) {
        this.edgerayIps = builder.edgerayIps;
        this.relayIp = builder.relayIp;
        this.uuid = builder.uuid;
    }

    public ArrayList<String> getEdgerayIps() {
        return this.edgerayIps;
    }

    public String getRelayIp() {
        return this.relayIp;
    }

    public String getUuid() {
        return this.uuid;
    }
}
