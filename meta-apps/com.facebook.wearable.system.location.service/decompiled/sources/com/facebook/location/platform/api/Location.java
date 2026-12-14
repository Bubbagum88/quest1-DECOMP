package com.facebook.location.platform.api;

import android.os.Bundle;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.QPLConfigConstants;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0129By;
import kotlin.MV;
import org.json.JSONException;
import org.json.JSONObject;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Location extends AutoSafeParcelable {
    public static final String ACCURACY = "accuracy";
    public static final String ALTITUDE = "altitude";
    public static final String ALTITUDE_ACCURACY = "altitudeAccuracy";
    public static final String BEARING = "bearing";
    public static final String BEARING_ACCURACY = "bearingAccuracy";
    public static final Parcelable.Creator<Location> CREATOR;
    public static final String EXTRAS = "extras";
    public static final String IS_MOCK_LOCATION = "isMockLocation";
    public static final String LATITUDE = "latitude";
    public static final String LOCATION_ELAPSEDTIME = "locationElapsedTime";
    public static final String LOCATION_TIMESTAMP = "locationTimestamp";
    public static final String LONGITUDE = "longtiude";
    public static final String PROVIDER = "provider";
    public static final String SPEED = "speed";
    public static final String SPEED_ACCURACY = "speedAccuracy";
    public static final String TAG = "Location";

    @SafeParcelable.Field(QPLConfigConstants.DEFAULT_LEVEL)
    @Nullable
    public final Float mAccuracy;

    @SafeParcelable.Field(4)
    @Nullable
    public final Double mAltitude;

    @SafeParcelable.Field(8)
    @Nullable
    public final Float mAltitudeAccuracy;

    @SafeParcelable.Field(9)
    @Nullable
    public final Float mBearing;

    @SafeParcelable.Field(10)
    @Nullable
    public final Float mBearingAccuracy;

    @SafeParcelable.Field(6)
    @Nullable
    public final Long mElapsedRealtimeNanos;

    @SafeParcelable.Field(13)
    @Nullable
    public final Bundle mExtras;

    @SafeParcelable.Field(14)
    public final boolean mIsMockLocation;

    @SafeParcelable.Field(2)
    public final double mLatitude;

    @SafeParcelable.Field(3)
    public final double mLongitude;

    @SafeParcelable.Field(1)
    @Nullable
    public final String mProvider;

    @SafeParcelable.Field(11)
    @Nullable
    public final Float mSpeed;

    @SafeParcelable.Field(12)
    @Nullable
    public final Float mSpeedAccuracy;

    @SafeParcelable.Field(5)
    @Nullable
    public final Long mTimestamp;
    public static final Map<String, String> sProviderMap = new HashMap();
    public static final Set<String> EXTRAS_SERIALIZATION_KEYS = new HashSet(Arrays.asList("UNDERLYING_PROVIDER", "EXTRA_SUBSCRIPTION_UUID", "LOCATION_UUID", "IS_CACHED"));

    public Location(Bundle bundle, Double d, Float f, Float f2, Float f3, Float f4, Float f5, Float f6, Long l, Long l2, String str, double d2, double d3, boolean z) {
        this.mProvider = str;
        this.mLatitude = d2;
        this.mLongitude = d3;
        this.mAltitude = d;
        this.mTimestamp = l2;
        this.mElapsedRealtimeNanos = l;
        this.mAccuracy = f;
        this.mAltitudeAccuracy = f2;
        this.mBearing = f3;
        this.mBearingAccuracy = f4;
        this.mSpeed = f5;
        this.mSpeedAccuracy = f6;
        this.mExtras = bundle;
        this.mIsMockLocation = z;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x00b4 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x008a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00da A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00a3 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x0125  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x0139  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x014c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.location.platform.api.Location fromJSON(org.json.JSONObject r24) {
        /*
            Method dump skipped, instructions count: 372
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.location.platform.api.Location.fromJSON(org.json.JSONObject):com.facebook.location.platform.api.Location");
    }

    public float getDistanceMeters(Location location) {
        float[] fArr = new float[1];
        android.location.Location.distanceBetween(this.mLatitude, this.mLongitude, location.mLatitude, location.mLongitude, fArr);
        return fArr[0];
    }

    static {
        Map<String, String> map = sProviderMap;
        map.put("stub", "network");
        map.put("wps", "network");
        map.put("wps_zero_power", "network");
        CREATOR = new C0129By(Location.class);
    }

    @Nullable
    public String getUnderlyingProvider() {
        String string;
        Bundle bundle = this.mExtras;
        return (bundle == null || (string = bundle.getString("UNDERLYING_PROVIDER")) == null) ? this.mProvider : string;
    }

    public Float optAccuracy(float f) {
        Float f2 = this.mAccuracy;
        if (f2 != null) {
            f = f2.floatValue();
        }
        return Float.valueOf(f);
    }

    public Double optAltitude(double d) {
        Double d2 = this.mAltitude;
        if (d2 != null) {
            d = d2.doubleValue();
        }
        return Double.valueOf(d);
    }

    public Float optAltitudeAccuracy(float f) {
        Float f2 = this.mAltitudeAccuracy;
        if (f2 != null) {
            f = f2.floatValue();
        }
        return Float.valueOf(f);
    }

    public Float optBearing(float f) {
        Float f2 = this.mBearing;
        if (f2 != null) {
            f = f2.floatValue();
        }
        return Float.valueOf(f);
    }

    public Float optBearingAccuracy(float f) {
        Float f2 = this.mBearingAccuracy;
        if (f2 != null) {
            f = f2.floatValue();
        }
        return Float.valueOf(f);
    }

    public Long optElapsedRealtimeNano(long j) {
        Long l = this.mElapsedRealtimeNanos;
        if (l != null) {
            j = l.longValue();
        }
        return Long.valueOf(j);
    }

    public Bundle optExtras() {
        Bundle bundle = this.mExtras;
        return bundle == null ? new Bundle() : bundle;
    }

    public Float optSpeed(float f) {
        Float f2 = this.mSpeed;
        if (f2 != null) {
            f = f2.floatValue();
        }
        return Float.valueOf(f);
    }

    public Float optSpeedAccuracy(float f) {
        Float f2 = this.mSpeedAccuracy;
        if (f2 != null) {
            f = f2.floatValue();
        }
        return Float.valueOf(f);
    }

    public Long optTimestamp(long j) {
        Long l = this.mTimestamp;
        if (l != null) {
            j = l.longValue();
        }
        return Long.valueOf(j);
    }

    public android.location.Location toAndroidLocation(String str) {
        android.location.Location location = new android.location.Location(str);
        location.setLatitude(this.mLatitude);
        location.setLongitude(this.mLongitude);
        Double d = this.mAltitude;
        location.setAltitude(d == null ? 0.0d : d.doubleValue());
        Long l = this.mTimestamp;
        location.setTime(l == null ? 0L : l.longValue());
        Float f = this.mAccuracy;
        location.setAccuracy(f == null ? 0.0f : f.floatValue());
        Float f2 = this.mBearing;
        location.setBearing(f2 == null ? 0.0f : f2.floatValue());
        Float f3 = this.mSpeed;
        location.setSpeed(f3 == null ? 0.0f : f3.floatValue());
        Long l2 = this.mElapsedRealtimeNanos;
        location.setElapsedRealtimeNanos(l2 != null ? l2.longValue() : 0L);
        Float f4 = this.mSpeedAccuracy;
        location.setSpeedAccuracyMetersPerSecond(f4 == null ? 0.0f : f4.floatValue());
        Float f5 = this.mBearingAccuracy;
        location.setBearingAccuracyDegrees(f5 == null ? 0.0f : f5.floatValue());
        Float f6 = this.mAltitudeAccuracy;
        location.setVerticalAccuracyMeters(f6 != null ? f6.floatValue() : 0.0f);
        Bundle bundle = this.mExtras;
        if (bundle != null) {
            location.setExtras(bundle);
        }
        return location;
    }

    public JSONObject toJSON() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("provider", this.mProvider);
        double d = this.mLatitude;
        if (Double.isNaN(d)) {
            d = 0.0d;
        }
        jSONObject.put(LATITUDE, d);
        double d2 = this.mLongitude;
        jSONObject.put(LONGITUDE, Double.isNaN(d2) ? 0.0d : d2);
        Double d3 = this.mAltitude;
        if (d3 != null && !d3.isNaN()) {
            jSONObject.put(ALTITUDE, this.mAltitude);
        }
        Float f = this.mAccuracy;
        if (f != null && !f.isNaN()) {
            jSONObject.put(ACCURACY, this.mAccuracy);
        }
        Float f2 = this.mAltitudeAccuracy;
        if (f2 != null && !f2.isNaN()) {
            jSONObject.put(ALTITUDE_ACCURACY, this.mAltitudeAccuracy);
        }
        Float f3 = this.mBearing;
        if (f3 != null && !f3.isNaN()) {
            jSONObject.put(BEARING, this.mBearing);
        }
        Float f4 = this.mBearingAccuracy;
        if (f4 != null && !f4.isNaN()) {
            jSONObject.put(BEARING_ACCURACY, this.mBearingAccuracy);
        }
        Float f5 = this.mSpeed;
        if (f5 != null && !f5.isNaN()) {
            jSONObject.put(SPEED, this.mSpeed);
        }
        Float f6 = this.mSpeedAccuracy;
        if (f6 != null && !f6.isNaN()) {
            jSONObject.put(SPEED_ACCURACY, this.mSpeedAccuracy);
        }
        jSONObject.put(LOCATION_TIMESTAMP, this.mTimestamp);
        jSONObject.put(LOCATION_ELAPSEDTIME, this.mElapsedRealtimeNanos);
        jSONObject.put(IS_MOCK_LOCATION, this.mIsMockLocation);
        Bundle bundle = this.mExtras;
        if (bundle != null) {
            JSONObject jSONObject2 = new JSONObject();
            for (String str : EXTRAS_SERIALIZATION_KEYS) {
                if (bundle.containsKey(str)) {
                    jSONObject2.put(str, bundle.get(str));
                }
            }
            jSONObject.put(EXTRAS, jSONObject2);
        }
        return jSONObject;
    }

    public String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("Location{mProvider=");
        A0C.append(this.mProvider);
        A0C.append(", mTimestamp=");
        A0C.append(this.mTimestamp);
        A0C.append(", mElapsedRealtimeNanos=");
        A0C.append(this.mElapsedRealtimeNanos);
        A0C.append(", mAccuracy=");
        A0C.append(this.mAccuracy);
        A0C.append(", mAltitudeAccuracy=");
        A0C.append(this.mAltitudeAccuracy);
        A0C.append(", mBearing=");
        A0C.append(this.mBearing);
        A0C.append(", mBearingAccuracy=");
        A0C.append(this.mBearingAccuracy);
        A0C.append(", mSpeed=");
        A0C.append(this.mSpeed);
        A0C.append(", mSpeedAccuracy=");
        A0C.append(this.mSpeedAccuracy);
        A0C.append(", mExtras=");
        A0C.append(this.mExtras);
        A0C.append(", mIsMockLocation=");
        A0C.append(this.mIsMockLocation);
        A0C.append(", underlyingProvider=");
        A0C.append(getUnderlyingProvider());
        return AnonymousClass00.A0A(A0C);
    }

    @Nullable
    public Float getAccuracy() {
        return this.mAccuracy;
    }

    @Nullable
    public Double getAltitude() {
        return this.mAltitude;
    }

    @Nullable
    public Float getAltitudeAccuracy() {
        return this.mAltitudeAccuracy;
    }

    @Nullable
    public Float getBearing() {
        return this.mBearing;
    }

    @Nullable
    public Float getBearingAccuracy() {
        return this.mBearingAccuracy;
    }

    @Nullable
    public Long getElapsedRealtimeNanos() {
        return this.mElapsedRealtimeNanos;
    }

    @Nullable
    public Bundle getExtras() {
        return this.mExtras;
    }

    public double getLatitude() {
        return this.mLatitude;
    }

    public double getLongitude() {
        return this.mLongitude;
    }

    @Nullable
    public String getProvider() {
        return this.mProvider;
    }

    @Nullable
    public Float getSpeed() {
        return this.mSpeed;
    }

    @Nullable
    public Float getSpeedAccuracy() {
        return this.mSpeedAccuracy;
    }

    @Nullable
    public Long getTimestamp() {
        return this.mTimestamp;
    }

    public boolean isMockLocation() {
        return this.mIsMockLocation;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x00dc  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00ea  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00d8  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00f7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.location.platform.api.Location fromLocation(android.content.Context r23, android.location.Location r24, java.lang.String r25) {
        /*
            android.os.Bundle r0 = r24.getExtras()
            if (r0 != 0) goto L35
            android.os.Bundle r8 = new android.os.Bundle
            r8.<init>()
        Lb:
            r0 = -1
            java.lang.String r1 = "satellites"
            int r0 = r8.getInt(r1, r0)
            if (r0 != 0) goto L21
            r8.remove(r1)
            java.lang.String r0 = "meanCn0"
            r8.remove(r0)
            java.lang.String r0 = "maxCn0"
            r8.remove(r0)
        L21:
            java.lang.String r0 = "fused"
            r2 = r25
            boolean r1 = r2.equals(r0)
            if (r1 != 0) goto L55
            java.lang.String r1 = "UNDERLYING_PROVIDER"
            r8.putString(r1, r2)
            android.os.StrictMode$ThreadPolicy r2 = android.os.StrictMode.allowThreadDiskReads()
            goto L3f
        L35:
            android.os.Bundle r0 = r24.getExtras()
            android.os.Bundle r8 = new android.os.Bundle
            r8.<init>(r0)
            goto Lb
        L3f:
            java.util.UUID r1 = java.util.UUID.randomUUID()     // Catch: java.lang.Throwable -> L50
            android.os.StrictMode.setThreadPolicy(r2)
            java.lang.String r2 = r1.toString()
            java.lang.String r1 = "LOCATION_UUID"
            r8.putString(r1, r2)
            goto L55
        L50:
            r0 = move-exception
            android.os.StrictMode.setThreadPolicy(r2)
            throw r0
        L55:
            double r19 = r24.getLatitude()
            double r21 = r24.getLongitude()
            double r1 = r24.getAltitude()
            java.lang.Double r9 = java.lang.Double.valueOf(r1)
            float r1 = r24.getAccuracy()
            java.lang.Float r10 = java.lang.Float.valueOf(r1)
            float r1 = r24.getBearing()
            java.lang.Float r12 = java.lang.Float.valueOf(r1)
            float r1 = r24.getSpeed()
            java.lang.Float r14 = java.lang.Float.valueOf(r1)
            long r1 = r24.getTime()
            java.lang.Long r17 = java.lang.Long.valueOf(r1)
            long r1 = r24.getElapsedRealtimeNanos()
            java.lang.Long r16 = java.lang.Long.valueOf(r1)
            boolean r23 = r24.isFromMockProvider()
            float r1 = r24.getVerticalAccuracyMeters()
            java.lang.Float r11 = java.lang.Float.valueOf(r1)
            float r1 = r24.getBearingAccuracyDegrees()
            java.lang.Float r13 = java.lang.Float.valueOf(r1)
            float r1 = r24.getSpeedAccuracyMetersPerSecond()
            java.lang.Float r15 = java.lang.Float.valueOf(r1)
            r3 = 4636033603912859648(0x4056800000000000, double:90.0)
            int r1 = (r19 > r3 ? 1 : (r19 == r3 ? 0 : -1))
            if (r1 <= 0) goto Lfe
            java.lang.String r2 = "Builder"
            java.lang.String r1 = "Latitude set to higher than 90"
        Lb6:
            android.util.Log.w(r2, r1)
            r19 = r3
        Lbb:
            r6 = -4582834833314545664(0xc066800000000000, double:-180.0)
            r4 = 4640537203540230144(0x4066800000000000, double:180.0)
            int r1 = (r21 > r4 ? 1 : (r21 == r4 ? 0 : -1))
            if (r1 > 0) goto Lcd
            int r1 = (r21 > r6 ? 1 : (r21 == r6 ? 0 : -1))
            if (r1 >= 0) goto Lda
        Lcd:
            r2 = 4645040803167600640(0x4076800000000000, double:360.0)
            double r21 = r21 % r2
            int r1 = (r21 > r4 ? 1 : (r21 == r4 ? 0 : -1))
            if (r1 <= 0) goto Lf7
            double r21 = r21 - r2
        Lda:
            if (r16 != 0) goto Le4
            long r1 = android.os.SystemClock.elapsedRealtimeNanos()
            java.lang.Long r16 = java.lang.Long.valueOf(r1)
        Le4:
            boolean r1 = r0.equals(r0)
            if (r1 != 0) goto Lef
            java.lang.String r1 = "UNDERLYING_PROVIDER"
            r8.putString(r1, r0)
        Lef:
            com.facebook.location.platform.api.Location r7 = new com.facebook.location.platform.api.Location
            r18 = r0
            r7.<init>(r8, r9, r10, r11, r12, r13, r14, r15, r16, r17, r18, r19, r21, r23)
            return r7
        Lf7:
            int r1 = (r21 > r6 ? 1 : (r21 == r6 ? 0 : -1))
            if (r1 >= 0) goto Lda
            double r21 = r21 + r2
            goto Lda
        Lfe:
            r3 = -4587338432941916160(0xc056800000000000, double:-90.0)
            int r1 = (r19 > r3 ? 1 : (r19 == r3 ? 0 : -1))
            if (r1 >= 0) goto Lbb
            java.lang.String r2 = "Builder"
            java.lang.String r1 = "Latitude set to lower than -90"
            goto Lb6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.location.platform.api.Location.fromLocation(android.content.Context, android.location.Location, java.lang.String):com.facebook.location.platform.api.Location");
    }

    public Location(MV mv) {
        this.mProvider = null;
        this.mLatitude = 0.0d;
        this.mLongitude = 0.0d;
        this.mAltitude = null;
        this.mTimestamp = null;
        this.mElapsedRealtimeNanos = null;
        this.mAccuracy = null;
        this.mAltitudeAccuracy = null;
        this.mBearing = null;
        this.mBearingAccuracy = null;
        this.mSpeed = null;
        this.mSpeedAccuracy = null;
        this.mExtras = null;
        this.mIsMockLocation = false;
    }

    public Float optAccuracy() {
        return optAccuracy(0.0f);
    }

    public Double optAltitude() {
        return optAltitude(0.0d);
    }

    public Float optAltitudeAccuracy() {
        return optAltitudeAccuracy(0.0f);
    }

    public Float optBearing() {
        return optBearing(0.0f);
    }

    public Float optBearingAccuracy() {
        return optBearingAccuracy(0.0f);
    }

    public Long optElapsedRealtimeNano() {
        return optElapsedRealtimeNano(0L);
    }

    public Float optSpeed() {
        return optSpeed(0.0f);
    }

    public Float optSpeedAccuracy() {
        return optSpeedAccuracy(0.0f);
    }

    public Long optTimestamp() {
        return optTimestamp(0L);
    }

    public android.location.Location toAndroidLocation() {
        String str;
        Map<String, String> map = sProviderMap;
        if (map.get(getUnderlyingProvider()) == null) {
            str = getUnderlyingProvider();
        } else {
            str = map.get(getUnderlyingProvider());
        }
        if (str == null) {
            str = "fused";
        }
        return toAndroidLocation(str);
    }

    public Location() {
        this.mProvider = null;
        this.mLatitude = 0.0d;
        this.mLongitude = 0.0d;
        this.mAltitude = null;
        this.mTimestamp = null;
        this.mElapsedRealtimeNanos = null;
        this.mAccuracy = null;
        this.mAltitudeAccuracy = null;
        this.mBearing = null;
        this.mBearingAccuracy = null;
        this.mSpeed = null;
        this.mSpeedAccuracy = null;
        this.mExtras = null;
        this.mIsMockLocation = false;
    }
}
