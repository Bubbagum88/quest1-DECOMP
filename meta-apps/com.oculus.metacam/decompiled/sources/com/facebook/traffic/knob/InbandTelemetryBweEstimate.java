package com.facebook.traffic.knob;

import com.facebook.traffic.knob.DebugStrOptions;
import com.google.common.base.Joiner;
import com.google.common.base.Preconditions;
import com.google.common.base.Predicates;
import com.google.common.collect.Maps;
import java.util.ArrayList;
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

    public static final class Builder {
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
        Long l = this.transportGfrKbps.get(Double.valueOf(d));
        if (l == null) {
            return -1L;
        }
        return l.longValue() * 1000;
    }

    public Map<String, String> getDebugInfo() {
        return this.debugInfo;
    }

    public String getDebugStr(DebugStrOptions debugStrOptions) {
        Map map;
        Joiner.MapJoiner mapJoiner = new Joiner.MapJoiner(new Joiner(COMPACT_DEBUG_STR_DELIMITER_LEVEL_1), KEY_VALUE_SEPARATOR);
        if (debugStrOptions.allowListByFieldId.size() > 0) {
            Map<String, String> map2 = this.debugInfo;
            Predicates.InPredicate inPredicate = new Predicates.InPredicate(debugStrOptions.allowListByFieldId);
            Preconditions.checkNotNull(inPredicate);
            Predicates.CompositionPredicate compositionPredicate = new Predicates.CompositionPredicate(inPredicate, Maps.EntryFunction.KEY);
            if (map2 instanceof Maps.AbstractFilteredMap) {
                Maps.AbstractFilteredMap abstractFilteredMap = (Maps.AbstractFilteredMap) map2;
                map = new Maps.FilteredEntryMap(abstractFilteredMap.unfiltered, Predicates.and(abstractFilteredMap.predicate, compositionPredicate));
            } else {
                Preconditions.checkNotNull(map2);
                map = new Maps.FilteredKeyMap(map2, inPredicate, compositionPredicate);
            }
        } else {
            map = this.debugInfo;
        }
        Iterator<? extends Map.Entry<?, ?>> it = map.entrySet().iterator();
        StringBuilder sb = new StringBuilder();
        mapJoiner.appendTo(sb, it);
        return sb.toString();
    }

    public long getHttpBytesMultiplexed() {
        return this.httpBytesMultiplexed;
    }

    public long getHttpDelaysMs() {
        return this.httpDelaysMs;
    }

    public Map<String, String> getHttpHeaders(HttpHeaderOptions httpHeaderOptions) {
        HashMap hashMap = new HashMap();
        DebugStrOptions.Builder builder = new DebugStrOptions.Builder();
        builder.allowListByFieldId = httpHeaderOptions.allowListByFieldId;
        hashMap.put(httpHeaderOptions.prependStr + HTTP_HEADER_INBAND_ESTIMATE_PREFIX, getDebugStr(builder.build()));
        return hashMap;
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
}
