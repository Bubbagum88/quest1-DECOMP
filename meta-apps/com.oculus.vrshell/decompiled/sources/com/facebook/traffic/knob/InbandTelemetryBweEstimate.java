package com.facebook.traffic.knob;

import com.facebook.traffic.knob.DebugStrOptions;
import com.google.common.base.Joiner;
import com.google.common.base.Predicates;
import com.google.common.collect.Maps;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class InbandTelemetryBweEstimate {
    private final List<InbandTelemetryBweEstimate> alternateEstimates;
    private final Map<String, String> debugInfo;
    private final long httpBytesMultiplexed;
    private final long httpDelaysMs;
    private final String httpLastRequestAppMarker;
    private final String httpRequestTypeId;
    private final long transportDelaysMs;
    private final Map<Double, Long> transportGfrKbps;

    /* synthetic */ InbandTelemetryBweEstimate(Builder builder, byte b) {
        this(builder);
    }

    private InbandTelemetryBweEstimate(Builder builder) {
        this.transportGfrKbps = builder.transportGfrKbps;
        this.transportDelaysMs = builder.transportDelaysMs;
        this.httpBytesMultiplexed = builder.httpBytesMultiplexed;
        this.httpDelaysMs = builder.httpDelaysMs;
        this.httpRequestTypeId = builder.httpRequestTypeId;
        this.httpLastRequestAppMarker = builder.httpLastRequestAppMarker;
        this.debugInfo = builder.debugInfo;
        this.alternateEstimates = builder.alternateEstimates;
    }

    public final String getDebugStr(DebugStrOptions debugStrOptions) {
        Map<String, String> mapFilterKeys;
        Joiner.MapJoiner mapJoinerWithKeyValueSeparator = Joiner.on(",").withKeyValueSeparator("=");
        if (debugStrOptions.allowListByFieldId.size() > 0) {
            mapFilterKeys = Maps.filterKeys(this.debugInfo, Predicates.in(debugStrOptions.allowListByFieldId));
        } else {
            mapFilterKeys = this.debugInfo;
        }
        return mapJoinerWithKeyValueSeparator.join(mapFilterKeys);
    }

    public final Map<String, String> getHttpHeaders(HttpHeaderOptions httpHeaderOptions) {
        HashMap map = new HashMap();
        DebugStrOptions.Builder builder = new DebugStrOptions.Builder();
        builder.allowListByFieldId = httpHeaderOptions.allowListByFieldId;
        map.put(httpHeaderOptions.prependStr + "inbandbwe-estimate", getDebugStr(builder.build()));
        return map;
    }

    public final boolean equals(Object obj) {
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        InbandTelemetryBweEstimate inbandTelemetryBweEstimate = (InbandTelemetryBweEstimate) obj;
        return this.transportGfrKbps.equals(inbandTelemetryBweEstimate.transportGfrKbps) && this.transportDelaysMs == inbandTelemetryBweEstimate.transportDelaysMs && this.httpBytesMultiplexed == inbandTelemetryBweEstimate.httpBytesMultiplexed && this.httpDelaysMs == inbandTelemetryBweEstimate.httpDelaysMs && this.httpRequestTypeId.equals(inbandTelemetryBweEstimate.httpRequestTypeId) && this.httpLastRequestAppMarker.equals(inbandTelemetryBweEstimate.httpLastRequestAppMarker) && this.debugInfo.equals(inbandTelemetryBweEstimate.debugInfo) && this.alternateEstimates.equals(inbandTelemetryBweEstimate.alternateEstimates);
    }

    public final int hashCode() {
        int iHashCode = (((((((this.transportGfrKbps.hashCode() + 31) * 31) + Long.valueOf(this.transportDelaysMs).hashCode()) * 31) + Long.valueOf(this.httpBytesMultiplexed).hashCode()) * 31) + Long.valueOf(this.httpDelaysMs).hashCode()) * 31;
        String str = this.httpRequestTypeId;
        int iHashCode2 = (iHashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.httpLastRequestAppMarker;
        return ((((iHashCode2 + (str2 != null ? str2.hashCode() : 0)) * 31) + this.debugInfo.hashCode()) * 31) + this.alternateEstimates.hashCode();
    }

    public static final class Builder {
        Map<Double, Long> transportGfrKbps = new HashMap();
        long transportDelaysMs = -1;
        long httpBytesMultiplexed = -1;
        long httpDelaysMs = -1;
        String httpRequestTypeId = "";
        String httpLastRequestAppMarker = "";
        Map<String, String> debugInfo = new HashMap();
        List<InbandTelemetryBweEstimate> alternateEstimates = new ArrayList();

        public final InbandTelemetryBweEstimate build() {
            return new InbandTelemetryBweEstimate(this, (byte) 0);
        }
    }
}
