package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class RawLocationHistoryWifi extends GraphQlCallInput {
    public RawLocationHistoryWifi setBssid(String str) {
        put("bssid", str);
        return this;
    }

    public RawLocationHistoryWifi setCapabilities(String str) {
        put("capabilities", str);
        return this;
    }

    public RawLocationHistoryWifi setDistanceMm(Integer num) {
        put("distance_mm", num);
        return this;
    }

    public RawLocationHistoryWifi setDistanceStd(Integer num) {
        put("distance_std", num);
        return this;
    }

    public RawLocationHistoryWifi setFrequencyMhz(Integer num) {
        put("frequency_mhz", num);
        return this;
    }

    public RawLocationHistoryWifi setIsCaptivePortal(Boolean bool) {
        put("is_captive_portal", bool);
        return this;
    }

    public RawLocationHistoryWifi setIsConnected(Boolean bool) {
        put("is_connected", bool);
        return this;
    }

    public RawLocationHistoryWifi setOperatorName(String str) {
        put("operator_name", str);
        return this;
    }

    public RawLocationHistoryWifi setRadioTs(Integer num) {
        put("radio_ts", num);
        return this;
    }

    public RawLocationHistoryWifi setSsid(String str) {
        put("ssid", str);
        return this;
    }

    public RawLocationHistoryWifi setStrength(Integer num) {
        put("strength", num);
        return this;
    }

    public RawLocationHistoryWifi setVenueName(String str) {
        put("venue_name", str);
        return this;
    }
}
