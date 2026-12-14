package com.facebook.location.platform.api;

import X.AnonymousClass000;
import X.AnonymousClass110;
import android.os.Parcelable;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import org.microg.safeparcel.AutoSafeParcelable;

/* loaded from: classes2.dex */
public class Location extends AutoSafeParcelable {
    public static final Map A00;
    public static final Set A01;
    public static final Parcelable.Creator CREATOR;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Location{mProvider=");
        A0O.append((String) null);
        A0O.append(", mTimestamp=");
        A0O.append((Object) null);
        A0O.append(", mElapsedRealtimeNanos=");
        A0O.append((Object) null);
        A0O.append(", mAccuracy=");
        A0O.append((Object) null);
        A0O.append(", mAltitudeAccuracy=");
        A0O.append((Object) null);
        A0O.append(", mBearing=");
        A0O.append((Object) null);
        A0O.append(", mBearingAccuracy=");
        A0O.append((Object) null);
        A0O.append(", mSpeed=");
        A0O.append((Object) null);
        A0O.append(", mSpeedAccuracy=");
        A0O.append((Object) null);
        A0O.append(", mExtras=");
        A0O.append((Object) null);
        A0O.append(", mIsMockLocation=");
        A0O.append(false);
        A0O.append(", underlyingProvider=");
        A0O.append((String) null);
        return AnonymousClass000.A0J(A0O, '}');
    }

    static {
        HashMap A0T = AnonymousClass000.A0T();
        A00 = A0T;
        A01 = new HashSet(Arrays.asList("UNDERLYING_PROVIDER", "EXTRA_SUBSCRIPTION_UUID", "LOCATION_UUID", "IS_CACHED"));
        A0T.put("stub", "network");
        A0T.put("wps", "network");
        A0T.put("wps_zero_power", "network");
        CREATOR = new AnonymousClass110(Location.class);
    }
}
