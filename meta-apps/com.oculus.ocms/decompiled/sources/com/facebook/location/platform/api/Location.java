package com.facebook.location.platform.api;

import android.os.Bundle;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.userserver.managerservice.IOculusUserManager;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C1XQ;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Location extends AutoSafeParcelable {
    public static final Map<String, String> A09 = AnonymousClass000.A0e();
    public static final Set<String> A0A = new HashSet(Arrays.asList("UNDERLYING_PROVIDER", "EXTRA_SUBSCRIPTION_UUID", "LOCATION_UUID", "IS_CACHED"));
    public static final Parcelable.Creator<Location> CREATOR;

    @SafeParcelable.Field(2)
    public final double A00;

    @SafeParcelable.Field(3)
    public final double A01;

    @SafeParcelable.Field(IOculusUserManager.Stub.TRANSACTION_removeUnclaimedUser)
    @Nullable
    public final Bundle A02;

    @SafeParcelable.Field(4)
    @Nullable
    public final Double A03;

    @SafeParcelable.Field(7)
    @Nullable
    public final Float A04;

    @SafeParcelable.Field(8)
    @Nullable
    public final Float A05;

    @SafeParcelable.Field(5)
    @Nullable
    public final Long A06;

    @SafeParcelable.Field(1)
    @Nullable
    public final String A07;

    @SafeParcelable.Field(6)
    @Nullable
    public final Long A08;

    public Location(Bundle bundle, Double d, Float f, Float f2, Long l, Long l2, String str, double d2, double d3) {
        this.A07 = str;
        this.A00 = d2;
        this.A01 = d3;
        this.A03 = d;
        this.A06 = l2;
        this.A08 = l;
        this.A04 = f;
        this.A05 = f2;
        this.A02 = bundle;
    }

    public final String toString() {
        String string;
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Location{mProvider=");
        String str = this.A07;
        sbA0Y.append(str);
        sbA0Y.append(", mTimestamp=");
        sbA0Y.append(this.A06);
        sbA0Y.append(", mElapsedRealtimeNanos=");
        sbA0Y.append(this.A08);
        sbA0Y.append(", mAccuracy=");
        sbA0Y.append(this.A04);
        sbA0Y.append(", mAltitudeAccuracy=");
        sbA0Y.append(this.A05);
        sbA0Y.append(", mBearing=");
        sbA0Y.append((Object) null);
        sbA0Y.append(", mBearingAccuracy=");
        sbA0Y.append((Object) null);
        sbA0Y.append(", mSpeed=");
        sbA0Y.append((Object) null);
        sbA0Y.append(", mSpeedAccuracy=");
        sbA0Y.append((Object) null);
        sbA0Y.append(", mExtras=");
        Bundle bundle = this.A02;
        sbA0Y.append(bundle);
        sbA0Y.append(", mIsMockLocation=");
        sbA0Y.append(false);
        sbA0Y.append(", underlyingProvider=");
        if (bundle == null || (string = bundle.getString("UNDERLYING_PROVIDER")) == null) {
            string = str;
        }
        sbA0Y.append(string);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    static {
        Map<String, String> map = A09;
        map.put("stub", "network");
        map.put("wps", "network");
        map.put("wps_zero_power", "network");
        CREATOR = new C1XQ(Location.class);
    }

    public Location() {
        this.A07 = null;
        this.A00 = 0.0d;
        this.A01 = 0.0d;
        this.A03 = null;
        this.A06 = null;
        this.A08 = null;
        this.A04 = null;
        this.A05 = null;
        this.A02 = null;
    }
}
