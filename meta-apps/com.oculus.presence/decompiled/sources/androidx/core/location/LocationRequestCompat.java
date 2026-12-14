package androidx.core.location;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.location.LocationRequest;
import android.os.Build;
import androidx.core.util.Preconditions;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes.dex */
public final class LocationRequestCompat {
    public static final long IMPLICIT_MIN_UPDATE_INTERVAL = -1;
    public static final long PASSIVE_INTERVAL = Long.MAX_VALUE;
    public static final int QUALITY_BALANCED_POWER_ACCURACY = 102;
    public static final int QUALITY_HIGH_ACCURACY = 100;
    public static final int QUALITY_LOW_POWER = 104;
    public static Method sCreateFromDeprecatedProviderMethod;
    public static Method sSetExpireInMethod;
    public static Method sSetFastestIntervalMethod;
    public static Method sSetNumUpdatesMethod;
    public static Method sSetQualityMethod;
    public final long mDurationMillis;
    public final long mIntervalMillis;
    public final long mMaxUpdateDelayMillis;
    public final int mMaxUpdates;
    public final float mMinUpdateDistanceMeters;
    public final long mMinUpdateIntervalMillis;
    public final int mQuality;

    public final class Builder {
        public long mDurationMillis;
        public long mIntervalMillis;
        public long mMaxUpdateDelayMillis;
        public int mMaxUpdates;
        public float mMinUpdateDistanceMeters;
        public long mMinUpdateIntervalMillis;
        public int mQuality;

        public Builder setMaxUpdateDelayMillis(long j) {
            this.mMaxUpdateDelayMillis = j;
            Preconditions.checkArgumentInRange(j, 0L, Long.MAX_VALUE, "maxUpdateDelayMillis");
            this.mMaxUpdateDelayMillis = j;
            return this;
        }

        public Builder setMaxUpdates(int i) {
            Preconditions.checkArgumentInRange(i, 1, IntCompanionObject.MAX_VALUE, "maxUpdates");
            this.mMaxUpdates = i;
            return this;
        }

        /* JADX WARN: Code restructure failed: missing block: B:4:0x0014, code lost:
        
            if (r18.mMinUpdateIntervalMillis != (-1)) goto L6;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public androidx.core.location.LocationRequestCompat build() {
            /*
                r18 = this;
                r2 = r18
                long r7 = r2.mIntervalMillis
                r3 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
                int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
                if (r0 != 0) goto L16
                long r5 = r2.mMinUpdateIntervalMillis
                r3 = -1
                int r0 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
                r1 = 0
                if (r0 == 0) goto L17
            L16:
                r1 = 1
            L17:
                java.lang.String r0 = "passive location requests must have an explicit minimum update interval"
                androidx.core.util.Preconditions.checkState(r1, r0)
                int r9 = r2.mQuality
                long r10 = r2.mDurationMillis
                int r12 = r2.mMaxUpdates
                long r0 = r2.mMinUpdateIntervalMillis
                long r13 = java.lang.Math.min(r0, r7)
                float r15 = r2.mMinUpdateDistanceMeters
                long r0 = r2.mMaxUpdateDelayMillis
                androidx.core.location.LocationRequestCompat r6 = new androidx.core.location.LocationRequestCompat
                r16 = r0
                r6.<init>(r7, r9, r10, r12, r13, r15, r16)
                return r6
            */
            throw new UnsupportedOperationException("Method not decompiled: androidx.core.location.LocationRequestCompat.Builder.build():androidx.core.location.LocationRequestCompat");
        }

        public Builder clearMinUpdateIntervalMillis() {
            this.mMinUpdateIntervalMillis = -1L;
            return this;
        }

        public Builder setDurationMillis(long j) {
            Preconditions.checkArgumentInRange(j, 1L, Long.MAX_VALUE, "durationMillis");
            this.mDurationMillis = j;
            return this;
        }

        public Builder setIntervalMillis(long j) {
            Preconditions.checkArgumentInRange(j, 0L, Long.MAX_VALUE, "intervalMillis");
            this.mIntervalMillis = j;
            return this;
        }

        public Builder setMinUpdateDistanceMeters(float f) {
            this.mMinUpdateDistanceMeters = f;
            Preconditions.checkArgumentInRange(f, 0.0f, Float.MAX_VALUE, "minUpdateDistanceMeters");
            this.mMinUpdateDistanceMeters = f;
            return this;
        }

        public Builder setMinUpdateIntervalMillis(long j) {
            Preconditions.checkArgumentInRange(j, 0L, Long.MAX_VALUE, "minUpdateIntervalMillis");
            this.mMinUpdateIntervalMillis = j;
            return this;
        }

        /* JADX WARN: Code restructure failed: missing block: B:6:0x000b, code lost:
        
            if (r4 == 100) goto L8;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public androidx.core.location.LocationRequestCompat.Builder setQuality(int r4) {
            /*
                r3 = this;
                r0 = 104(0x68, float:1.46E-43)
                if (r4 == r0) goto Ld
                r0 = 102(0x66, float:1.43E-43)
                if (r4 == r0) goto Ld
                r0 = 100
                r2 = 0
                if (r4 != r0) goto Le
            Ld:
                r2 = 1
            Le:
                java.lang.Object[] r1 = X.AnonymousClass001.A1b(r4)
                java.lang.String r0 = "quality must be a defined QUALITY constant, not %d"
                androidx.core.util.Preconditions.checkArgument(r2, r0, r1)
                r3.mQuality = r4
                return r3
            */
            throw new UnsupportedOperationException("Method not decompiled: androidx.core.location.LocationRequestCompat.Builder.setQuality(int):androidx.core.location.LocationRequestCompat$Builder");
        }

        public Builder(long j) {
            setIntervalMillis(j);
            this.mQuality = LocationRequestCompat.QUALITY_BALANCED_POWER_ACCURACY;
            this.mDurationMillis = Long.MAX_VALUE;
            this.mMaxUpdates = IntCompanionObject.MAX_VALUE;
            this.mMinUpdateIntervalMillis = -1L;
            this.mMinUpdateDistanceMeters = 0.0f;
            this.mMaxUpdateDelayMillis = 0L;
        }

        public Builder(LocationRequestCompat locationRequestCompat) {
            this.mIntervalMillis = locationRequestCompat.mIntervalMillis;
            this.mQuality = locationRequestCompat.mQuality;
            this.mDurationMillis = locationRequestCompat.mDurationMillis;
            this.mMaxUpdates = locationRequestCompat.mMaxUpdates;
            this.mMinUpdateIntervalMillis = locationRequestCompat.mMinUpdateIntervalMillis;
            this.mMinUpdateDistanceMeters = locationRequestCompat.mMinUpdateDistanceMeters;
            this.mMaxUpdateDelayMillis = locationRequestCompat.mMaxUpdateDelayMillis;
        }
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof LocationRequestCompat)) {
            return false;
        }
        LocationRequestCompat locationRequestCompat = (LocationRequestCompat) obj;
        return this.mQuality == locationRequestCompat.mQuality && this.mIntervalMillis == locationRequestCompat.mIntervalMillis && this.mMinUpdateIntervalMillis == locationRequestCompat.mMinUpdateIntervalMillis && this.mDurationMillis == locationRequestCompat.mDurationMillis && this.mMaxUpdates == locationRequestCompat.mMaxUpdates && Float.compare(locationRequestCompat.mMinUpdateDistanceMeters, this.mMinUpdateDistanceMeters) == 0 && this.mMaxUpdateDelayMillis == locationRequestCompat.mMaxUpdateDelayMillis;
    }

    public long getMinUpdateIntervalMillis() {
        long j = this.mMinUpdateIntervalMillis;
        return j == -1 ? this.mIntervalMillis : j;
    }

    public int hashCode() {
        int A0A = AnonymousClass002.A0A(this.mQuality * 31, this.mIntervalMillis);
        long j = this.mMinUpdateIntervalMillis;
        return A0A + ((int) (j ^ (j >>> 32)));
    }

    public LocationRequest toLocationRequest(String str) {
        if (Build.VERSION.SDK_INT >= 31) {
            return toLocationRequest();
        }
        try {
            if (sCreateFromDeprecatedProviderMethod == null) {
                Method declaredMethod = LocationRequest.class.getDeclaredMethod("createFromDeprecatedProvider", String.class, Long.TYPE, Float.TYPE, Boolean.TYPE);
                sCreateFromDeprecatedProviderMethod = declaredMethod;
                declaredMethod.setAccessible(true);
            }
            LocationRequest locationRequest = (LocationRequest) sCreateFromDeprecatedProviderMethod.invoke(null, str, Long.valueOf(this.mIntervalMillis), Float.valueOf(this.mMinUpdateDistanceMeters), false);
            if (locationRequest == null) {
                return null;
            }
            if (sSetQualityMethod == null) {
                Method A0v = AnonymousClass002.A0v(Integer.TYPE, LocationRequest.class, "setQuality");
                sSetQualityMethod = A0v;
                A0v.setAccessible(true);
            }
            sSetQualityMethod.invoke(locationRequest, AnonymousClass001.A1b(this.mQuality));
            if (getMinUpdateIntervalMillis() != this.mIntervalMillis) {
                if (sSetFastestIntervalMethod == null) {
                    Method A0v2 = AnonymousClass002.A0v(Long.TYPE, LocationRequest.class, "setFastestInterval");
                    sSetFastestIntervalMethod = A0v2;
                    A0v2.setAccessible(true);
                }
                sSetFastestIntervalMethod.invoke(locationRequest, AnonymousClass003.A13(this.mMinUpdateIntervalMillis));
            }
            if (this.mMaxUpdates < Integer.MAX_VALUE) {
                if (sSetNumUpdatesMethod == null) {
                    Method A0v3 = AnonymousClass002.A0v(Integer.TYPE, LocationRequest.class, "setNumUpdates");
                    sSetNumUpdatesMethod = A0v3;
                    A0v3.setAccessible(true);
                }
                sSetNumUpdatesMethod.invoke(locationRequest, AnonymousClass001.A1b(this.mMaxUpdates));
            }
            if (this.mDurationMillis >= Long.MAX_VALUE) {
                return locationRequest;
            }
            if (sSetExpireInMethod == null) {
                Method A0v4 = AnonymousClass002.A0v(Long.TYPE, LocationRequest.class, "setExpireIn");
                sSetExpireInMethod = A0v4;
                A0v4.setAccessible(true);
            }
            sSetExpireInMethod.invoke(locationRequest, AnonymousClass003.A13(this.mDurationMillis));
            return locationRequest;
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x007c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String toString() {
        /*
            r8 = this;
            java.lang.String r0 = "Request["
            java.lang.StringBuilder r7 = X.AnonymousClass000.A0o(r0)
            long r1 = r8.mIntervalMillis
            r3 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 == 0) goto L91
            java.lang.String r0 = "@"
            r7.append(r0)
            androidx.core.util.TimeUtils.formatDuration(r1, r7)
            int r1 = r8.mQuality
            r0 = 100
            if (r1 == r0) goto L8e
            r0 = 102(0x66, float:1.43E-43)
            if (r1 == r0) goto L8b
            r0 = 104(0x68, float:1.46E-43)
            if (r1 != r0) goto L2c
            java.lang.String r0 = " LOW_POWER"
        L29:
            r7.append(r0)
        L2c:
            long r1 = r8.mDurationMillis
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 == 0) goto L3a
            java.lang.String r0 = ", duration="
            r7.append(r0)
            androidx.core.util.TimeUtils.formatDuration(r1, r7)
        L3a:
            int r1 = r8.mMaxUpdates
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r1 == r0) goto L49
            java.lang.String r0 = ", maxUpdates="
            r7.append(r0)
            r7.append(r1)
        L49:
            long r1 = r8.mMinUpdateIntervalMillis
            r3 = -1
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 == 0) goto L5f
            long r3 = r8.mIntervalMillis
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 >= 0) goto L5f
            java.lang.String r0 = ", minUpdateInterval="
            r7.append(r0)
            androidx.core.util.TimeUtils.formatDuration(r1, r7)
        L5f:
            float r5 = r8.mMinUpdateDistanceMeters
            double r3 = (double) r5
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L70
            java.lang.String r0 = ", minUpdateDistance="
            r7.append(r0)
            r7.append(r5)
        L70:
            long r3 = r8.mMaxUpdateDelayMillis
            r0 = 2
            long r5 = r3 / r0
            long r1 = r8.mIntervalMillis
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 <= 0) goto L84
            java.lang.String r0 = ", maxUpdateDelay="
            r7.append(r0)
            androidx.core.util.TimeUtils.formatDuration(r3, r7)
        L84:
            r0 = 93
            java.lang.String r0 = X.AnonymousClass000.A0l(r7, r0)
            return r0
        L8b:
            java.lang.String r0 = " BALANCED"
            goto L29
        L8e:
            java.lang.String r0 = " HIGH_ACCURACY"
            goto L29
        L91:
            java.lang.String r0 = "PASSIVE"
            goto L29
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.location.LocationRequestCompat.toString():java.lang.String");
    }

    public LocationRequestCompat(long j, int i, long j2, int i2, long j3, float f, long j4) {
        this.mIntervalMillis = j;
        this.mQuality = i;
        this.mMinUpdateIntervalMillis = j3;
        this.mDurationMillis = j2;
        this.mMaxUpdates = i2;
        this.mMinUpdateDistanceMeters = f;
        this.mMaxUpdateDelayMillis = j4;
    }

    public long getDurationMillis() {
        return this.mDurationMillis;
    }

    public long getIntervalMillis() {
        return this.mIntervalMillis;
    }

    public long getMaxUpdateDelayMillis() {
        return this.mMaxUpdateDelayMillis;
    }

    public int getMaxUpdates() {
        return this.mMaxUpdates;
    }

    public float getMinUpdateDistanceMeters() {
        return this.mMinUpdateDistanceMeters;
    }

    public int getQuality() {
        return this.mQuality;
    }

    public LocationRequest toLocationRequest() {
        return new LocationRequest.Builder(this.mIntervalMillis).setQuality(this.mQuality).setMinUpdateIntervalMillis(this.mMinUpdateIntervalMillis).setDurationMillis(this.mDurationMillis).setMaxUpdates(this.mMaxUpdates).setMinUpdateDistanceMeters(this.mMinUpdateDistanceMeters).setMaxUpdateDelayMillis(this.mMaxUpdateDelayMillis).build();
    }
}
