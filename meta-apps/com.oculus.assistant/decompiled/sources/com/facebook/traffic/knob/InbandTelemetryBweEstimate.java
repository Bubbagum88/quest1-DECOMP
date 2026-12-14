package com.facebook.traffic.knob;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass055;
import X.C0CF;
import X.C0SA;
import com.facebook.assistant.oacr.OacrConstants;
import com.google.common.base.Predicate;
import com.google.common.base.Predicates;
import com.google.common.collect.Maps$EntryFunction;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes2.dex */
public final class InbandTelemetryBweEstimate {
    public static final String COMPACT_DEBUG_STR_DELIMITER_LEVEL_1 = ",";
    public static final String HTTP_HEADER_INBAND_ESTIMATE_PREFIX = "inbandbwe-estimate";
    public static final String KEY_VALUE_SEPARATOR = "=";
    public static final int PRIME = 31;
    public final List alternateEstimates;
    public final Map debugInfo;
    public final long httpBytesMultiplexed;
    public final long httpDelaysMs;
    public final String httpLastRequestAppMarker;
    public final String httpRequestTypeId;
    public final long transportDelaysMs;
    public final Map transportGfrKbps;

    public final class Builder {
        public Map transportGfrKbps = AnonymousClass000.A0T();
        public long transportDelaysMs = -1;
        public long httpBytesMultiplexed = -1;
        public long httpDelaysMs = -1;
        public String httpRequestTypeId = OacrConstants.AUTO_SPEECH_DOMAIN;
        public String httpLastRequestAppMarker = OacrConstants.AUTO_SPEECH_DOMAIN;
        public Map debugInfo = AnonymousClass000.A0T();
        public List alternateEstimates = AnonymousClass000.A0R();

        public Builder alternateEstimates(List list) {
            this.alternateEstimates = list;
            return this;
        }

        public InbandTelemetryBweEstimate build() {
            return new InbandTelemetryBweEstimate(this);
        }

        public Builder debugInfo(Map map) {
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

        public Builder transportGfrKbps(Map map) {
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

    public long getBandwidthBps(double d) {
        Long l = (Long) this.transportGfrKbps.get(Double.valueOf(d));
        if (l == null) {
            return -1L;
        }
        return l.longValue() * 1000;
    }

    public String getDebugStr(DebugStrOptions debugStrOptions) {
        Map map;
        if (debugStrOptions.allowListByFieldId.size() > 0) {
            final Map map2 = this.debugInfo;
            final Predicates.InPredicate inPredicate = new Predicates.InPredicate(debugStrOptions.allowListByFieldId);
            final Predicates.CompositionPredicate compositionPredicate = new Predicates.CompositionPredicate(inPredicate, Maps$EntryFunction.KEY);
            if (map2 instanceof C0CF) {
                C0CF c0cf = (C0CF) map2;
                map = new AnonymousClass055(Predicates.and(c0cf.A00, compositionPredicate), c0cf.A01);
            } else {
                map = new C0CF<K, V>(inPredicate, compositionPredicate, map2) { // from class: X.054
                    public final Predicate A00;

                    @Override // X.C03U
                    public final Set A01() {
                        return C02N.A04(this.A00, ((C0CF) this).A01.keySet());
                    }

                    @Override // X.C03U
                    public final Set A02() {
                        return C02N.A04(((C0CF) this).A00, ((C0CF) this).A01.entrySet());
                    }

                    @Override // X.C0CF, java.util.AbstractMap, java.util.Map
                    public final boolean containsKey(Object obj) {
                        return ((C0CF) this).A01.containsKey(obj) && this.A00.apply(obj);
                    }

                    {
                        super(compositionPredicate, map2);
                        this.A00 = inPredicate;
                    }
                };
            }
        } else {
            map = this.debugInfo;
        }
        Iterator it = map.entrySet().iterator();
        StringBuilder A0L = AnonymousClass000.A0L();
        try {
            if (it.hasNext()) {
                while (true) {
                    Map.Entry A0W = AnonymousClass000.A0W(it);
                    Object key = A0W.getKey();
                    A0L.append(key instanceof CharSequence ? (CharSequence) key : key.toString());
                    A0L.append((CharSequence) KEY_VALUE_SEPARATOR);
                    Object value = A0W.getValue();
                    A0L.append(value instanceof CharSequence ? (CharSequence) value : value.toString());
                    if (!it.hasNext()) {
                        break;
                    }
                    A0L.append((CharSequence) COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
            }
            return A0L.toString();
        } catch (IOException e) {
            throw C0SA.A0F(e);
        }
    }

    public long getTtfbMs() {
        long j = this.httpDelaysMs;
        long j2 = j > 0 ? j + 0 : 0L;
        long j3 = this.transportDelaysMs;
        return j3 > 0 ? j2 + j3 : j2;
    }

    public int hashCode() {
        int hashCode = (((((((this.transportGfrKbps.hashCode() + 31) * 31) + Long.valueOf(this.transportDelaysMs).hashCode()) * 31) + Long.valueOf(this.httpBytesMultiplexed).hashCode()) * 31) + Long.valueOf(this.httpDelaysMs).hashCode()) * 31;
        String str = this.httpRequestTypeId;
        int hashCode2 = (hashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.httpLastRequestAppMarker;
        return ((((hashCode2 + (str2 != null ? str2.hashCode() : 0)) * 31) + this.debugInfo.hashCode()) * 31) + this.alternateEstimates.hashCode();
    }

    public List getAlternateEstimates() {
        return this.alternateEstimates;
    }

    public Map getDebugInfo() {
        return this.debugInfo;
    }

    public long getHttpBytesMultiplexed() {
        return this.httpBytesMultiplexed;
    }

    public long getHttpDelaysMs() {
        return this.httpDelaysMs;
    }

    public Map getHttpHeaders(HttpHeaderOptions httpHeaderOptions) {
        HashMap A0T = AnonymousClass000.A0T();
        A0T.put(AnonymousClass002.A02(httpHeaderOptions.prependStr, HTTP_HEADER_INBAND_ESTIMATE_PREFIX), getDebugStr(new DebugStrOptions(httpHeaderOptions.allowListByFieldId)));
        return A0T;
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

    public Map getTransportGfrKbps() {
        return this.transportGfrKbps;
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
