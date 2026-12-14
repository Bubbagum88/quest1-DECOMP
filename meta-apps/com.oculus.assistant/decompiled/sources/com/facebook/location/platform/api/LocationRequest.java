package com.facebook.location.platform.api;

import X.AnonymousClass000;
import X.AnonymousClass110;
import android.os.Parcelable;
import org.microg.safeparcel.AutoSafeParcelable;

/* loaded from: classes2.dex */
public class LocationRequest extends AutoSafeParcelable {
    public static final Parcelable.Creator CREATOR = new AnonymousClass110(LocationRequest.class);

    public final boolean equals(Object obj) {
        boolean z = true;
        if (this != obj) {
            z = false;
            if (obj != null && getClass() == obj.getClass()) {
                throw AnonymousClass000.A0B("equals");
            }
        }
        return z;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("LocationRequest{mDesiredAccuracy=");
        A0O.append(2);
        A0O.append(", mMaxPowerUse=");
        A0O.append(1);
        A0O.append(", mProvider='");
        A0O.append((String) null);
        A0O.append('\'');
        A0O.append(", mIsOpportunistic=");
        A0O.append(false);
        A0O.append(", mDesiredIntervalSec=");
        A0O.append(0);
        A0O.append(", mDesiredSmallestDistanceMeters=");
        A0O.append(0);
        A0O.append(", mMaxDurationSec=");
        A0O.append(0L);
        A0O.append(", mNumLocations=");
        A0O.append(0);
        A0O.append(", mBatchDurationSec=");
        A0O.append(0);
        A0O.append(", mMaxIntervalSec=");
        A0O.append(-1);
        A0O.append(", mExtraParams=");
        A0O.append((Object) null);
        return AnonymousClass000.A0J(A0O, '}');
    }

    public final int hashCode() {
        return ((((1801257929 + ((int) (0 ^ (0 >>> 32)))) * 31) * 31) - 1) * 31;
    }
}
