package com.facebook.traffic.knob;

import X.AbstractC10410d4;
import X.AbstractC13370iV;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C13310iP;
import X.C13320iQ;
import com.google.common.base.Predicate;
import com.google.common.base.Predicates$AndPredicate;
import com.google.common.base.Predicates$CompositionPredicate;
import com.google.common.base.Predicates$InPredicate;
import com.google.common.collect.Maps$EntryFunction;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class InbandTelemetryBweEstimate {
    public static final String COMPACT_DEBUG_STR_DELIMITER_LEVEL_1 = ",";
    public static final String HTTP_HEADER_INBAND_ESTIMATE_PREFIX = "inbandbwe-estimate";
    public static final String KEY_VALUE_SEPARATOR = "=";
    public static final int PRIME = 31;
    public final List<InbandTelemetryBweEstimate> alternateEstimates;
    public final Map<String, String> debugInfo;
    public final long httpBytesMultiplexed;
    public final long httpDelaysMs;
    public final String httpLastRequestAppMarker;
    public final String httpRequestTypeId;
    public final long transportDelaysMs;
    public final Map<Double, Long> transportGfrKbps;

    public final class Builder {
        public Map<Double, Long> transportGfrKbps = new HashMap();
        public long transportDelaysMs = -1;
        public long httpBytesMultiplexed = -1;
        public long httpDelaysMs = -1;
        public String httpRequestTypeId = "";
        public String httpLastRequestAppMarker = "";
        public Map<String, String> debugInfo = new HashMap();
        public List<InbandTelemetryBweEstimate> alternateEstimates = new ArrayList();

        public Builder alternateEstimates(List<InbandTelemetryBweEstimate> list) {
            this.alternateEstimates = list;
            return this;
        }

        public InbandTelemetryBweEstimate build() {
            return new InbandTelemetryBweEstimate(this);
        }

        public Builder debugInfo(Map<String, String> map) {
            this.debugInfo = map;
            return this;
        }

        public Builder httpBytesMultiplexed(long j) {
            this.httpBytesMultiplexed = j;
            return this;
        }

        public Builder httpDelaysMs(long j) {
            this.httpDelaysMs = j;
            return this;
        }

        public Builder httpLastRequestAppMarker(String str) {
            this.httpLastRequestAppMarker = str;
            return this;
        }

        public Builder httpRequestTypeId(String str) {
            this.httpRequestTypeId = str;
            return this;
        }

        public Builder transportDelaysMs(long j) {
            this.transportDelaysMs = j;
            return this;
        }

        public Builder transportGfrKbps(Map<Double, Long> map) {
            this.transportGfrKbps = map;
            return this;
        }
    }

    public boolean equals(Object obj) {
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        InbandTelemetryBweEstimate inbandTelemetryBweEstimate = (InbandTelemetryBweEstimate) obj;
        return this.transportGfrKbps.equals(inbandTelemetryBweEstimate.transportGfrKbps) && this.transportDelaysMs == inbandTelemetryBweEstimate.transportDelaysMs && this.httpBytesMultiplexed == inbandTelemetryBweEstimate.httpBytesMultiplexed && this.httpDelaysMs == inbandTelemetryBweEstimate.httpDelaysMs && this.httpRequestTypeId.equals(inbandTelemetryBweEstimate.httpRequestTypeId) && this.httpLastRequestAppMarker.equals(inbandTelemetryBweEstimate.httpLastRequestAppMarker) && this.debugInfo.equals(inbandTelemetryBweEstimate.debugInfo) && this.alternateEstimates.equals(inbandTelemetryBweEstimate.alternateEstimates);
    }

    public List<InbandTelemetryBweEstimate> getAlternateEstimates() {
        return this.alternateEstimates;
    }

    public long getBandwidthBps(double d) {
        Number numberA0X = AnonymousClass001.A0X(Double.valueOf(d), this.transportGfrKbps);
        if (numberA0X == null) {
            return -1L;
        }
        return numberA0X.longValue() * 1000;
    }

    public Map<String, String> getDebugInfo() {
        return this.debugInfo;
    }

    public String getDebugStr(DebugStrOptions debugStrOptions) {
        Map c13310iP;
        if (debugStrOptions.allowListByFieldId.size() > 0) {
            Map<String, String> map = this.debugInfo;
            Predicates$InPredicate predicates$InPredicate = new Predicates$InPredicate(debugStrOptions.allowListByFieldId);
            Predicates$CompositionPredicate predicates$CompositionPredicate = new Predicates$CompositionPredicate(predicates$InPredicate, Maps$EntryFunction.A01);
            if (map instanceof AbstractC13370iV) {
                AbstractC13370iV abstractC13370iV = (AbstractC13370iV) map;
                Map<K, V> map2 = abstractC13370iV.A01;
                Predicate<? super Map.Entry<K, V>> predicate = abstractC13370iV.A00;
                predicate.getClass();
                c13310iP = new C13320iQ(new Predicates$AndPredicate(Arrays.asList(predicate, predicates$CompositionPredicate)), map2);
            } else {
                map.getClass();
                c13310iP = new C13310iP(predicates$InPredicate, predicates$CompositionPredicate, map);
            }
        } else {
            c13310iP = this.debugInfo;
        }
        Iterator itA10 = AnonymousClass002.A10(c13310iP);
        StringBuilder sbA0l = AnonymousClass000.A0l();
        try {
            if (itA10.hasNext()) {
                while (true) {
                    Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                    Object key = entryA0x.getKey();
                    key.getClass();
                    sbA0l.append(key instanceof CharSequence ? (CharSequence) key : key.toString());
                    sbA0l.append((CharSequence) KEY_VALUE_SEPARATOR);
                    Object value = entryA0x.getValue();
                    value.getClass();
                    sbA0l.append(value instanceof CharSequence ? (CharSequence) value : value.toString());
                    if (!itA10.hasNext()) {
                        break;
                    }
                    sbA0l.append((CharSequence) COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
            }
            return sbA0l.toString();
        } catch (IOException e) {
            throw new AssertionError(e);
        }
    }

    public long getHttpBytesMultiplexed() {
        return this.httpBytesMultiplexed;
    }

    public long getHttpDelaysMs() {
        return this.httpDelaysMs;
    }

    public Map<String, String> getHttpHeaders(HttpHeaderOptions httpHeaderOptions) {
        HashMap mapA0w = AnonymousClass000.A0w();
        mapA0w.put(AbstractC10410d4.A0G(httpHeaderOptions.prependStr, HTTP_HEADER_INBAND_ESTIMATE_PREFIX), getDebugStr(new DebugStrOptions(httpHeaderOptions.allowListByFieldId)));
        return mapA0w;
    }

    public String getHttpLastRequestAppMarker() {
        return this.httpLastRequestAppMarker;
    }

    public String getHttpRequestIdType() {
        return this.httpRequestTypeId;
    }

    public long getTransportDelaysMs() {
        return this.transportDelaysMs;
    }

    public Map<Double, Long> getTransportGfrKbps() {
        return this.transportGfrKbps;
    }

    public long getTtfbMs() {
        long j = this.httpDelaysMs;
        if (j <= 0) {
            j = 0;
        }
        long j2 = this.transportDelaysMs;
        return j2 > 0 ? j + j2 : j;
    }

    public int hashCode() {
        int iA0C = (AnonymousClass001.A0C(Long.valueOf(this.httpDelaysMs), AnonymousClass001.A0C(Long.valueOf(this.httpBytesMultiplexed), AnonymousClass001.A0C(Long.valueOf(this.transportDelaysMs), (this.transportGfrKbps.hashCode() + 31) * 31))) + AnonymousClass002.A0F(this.httpRequestTypeId)) * 31;
        String str = this.httpLastRequestAppMarker;
        return ((((iA0C + (str != null ? str.hashCode() : 0)) * 31) + this.debugInfo.hashCode()) * 31) + this.alternateEstimates.hashCode();
    }

    public InbandTelemetryBweEstimate(Builder builder) {
        this.transportGfrKbps = builder.transportGfrKbps;
        this.transportDelaysMs = builder.transportDelaysMs;
        this.httpBytesMultiplexed = builder.httpBytesMultiplexed;
        this.httpDelaysMs = builder.httpDelaysMs;
        this.httpRequestTypeId = builder.httpRequestTypeId;
        this.httpLastRequestAppMarker = builder.httpLastRequestAppMarker;
        this.debugInfo = builder.debugInfo;
        this.alternateEstimates = builder.alternateEstimates;
    }
}
