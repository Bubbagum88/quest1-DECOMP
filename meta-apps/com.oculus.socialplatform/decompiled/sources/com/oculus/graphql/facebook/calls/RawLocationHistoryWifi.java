package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class RawLocationHistoryWifi extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "bssid")
    public RawLocationHistoryWifi setBssid(String str) {
        put("bssid", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "capabilities")
    public RawLocationHistoryWifi setCapabilities(@Nullable String str) {
        put("capabilities", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "distance_mm")
    public RawLocationHistoryWifi setDistanceMm(@Nullable Integer num) {
        put("distance_mm", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "distance_std")
    public RawLocationHistoryWifi setDistanceStd(@Nullable Integer num) {
        put("distance_std", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "frequency_mhz")
    public RawLocationHistoryWifi setFrequencyMhz(@Nullable Integer num) {
        put("frequency_mhz", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_captive_portal")
    public RawLocationHistoryWifi setIsCaptivePortal(@Nullable Boolean bool) {
        put("is_captive_portal", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_connected")
    public RawLocationHistoryWifi setIsConnected(Boolean bool) {
        put("is_connected", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "operator_name")
    public RawLocationHistoryWifi setOperatorName(@Nullable String str) {
        put("operator_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "radio_ts")
    public RawLocationHistoryWifi setRadioTs(Integer num) {
        put("radio_ts", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "ssid")
    public RawLocationHistoryWifi setSsid(@Nullable String str) {
        put("ssid", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "strength")
    public RawLocationHistoryWifi setStrength(@Nullable Integer num) {
        put("strength", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "venue_name")
    public RawLocationHistoryWifi setVenueName(@Nullable String str) {
        put("venue_name", str);
        return this;
    }
}
