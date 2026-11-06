package com.oculus.ocms.locationservices.graphql;

import android.location.Location;
import android.os.Build;
import android.os.Bundle;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class LocationGraphQLResponse {
    public WirelessPositioning wireless_positioning_oculus;

    public static class WirelessPositioning {
        public float accuracy;
        public double altitude;
        public float altitude_accuracy;
        public double confidence;
        public String country;

        @Nullable
        public Integer floor;
        public int grid_line_frequency;
        public double latitude;
        public double longitude;
        public String model;
        public long timestamp;

        @Nullable
        public String timezone;
    }

    @Nullable
    public final Location A00(long j) {
        if (this.wireless_positioning_oculus == null) {
            return null;
        }
        Location location = new Location("network");
        location.setTime(this.wireless_positioning_oculus.timestamp);
        location.setLatitude(this.wireless_positioning_oculus.latitude);
        location.setLongitude(this.wireless_positioning_oculus.longitude);
        location.setAccuracy(this.wireless_positioning_oculus.accuracy);
        location.setAltitude(this.wireless_positioning_oculus.altitude);
        if (Build.VERSION.SDK_INT >= 26) {
            location.setVerticalAccuracyMeters(this.wireless_positioning_oculus.altitude_accuracy);
        }
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putString("country", this.wireless_positioning_oculus.country);
        bundleA05.putInt("gridLineFrequency", this.wireless_positioning_oculus.grid_line_frequency);
        String str = this.wireless_positioning_oculus.timezone;
        if (str != null) {
            bundleA05.putString("timezone", str);
        }
        Integer num = this.wireless_positioning_oculus.floor;
        if (num != null) {
            bundleA05.putInt("floor", num.intValue());
        }
        location.setExtras(bundleA05);
        location.setElapsedRealtimeNanos(j);
        return location;
    }
}
