package com.facebook.location.platform.api;

import android.os.Parcelable;
import androidx.annotation.Nullable;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C1XQ;
import org.microg.safeparcel.AutoSafeParcelable;

/* loaded from: classes2.dex */
public class LocationRequest extends AutoSafeParcelable {
    public static final Parcelable.Creator<LocationRequest> CREATOR = new C1XQ(LocationRequest.class);

    @Retention(RetentionPolicy.SOURCE)
    /* loaded from: classes.dex */
    public @interface DesiredAccuracy {
    }

    @Retention(RetentionPolicy.SOURCE)
    /* loaded from: classes.dex */
    public @interface MaxPowerUse {
    }

    public final boolean equals(@Nullable Object obj) {
        boolean z = true;
        if (this != obj) {
            z = false;
            if (obj != null && getClass() == obj.getClass()) {
                throw AnonymousClass000.A0I("equals");
            }
        }
        return z;
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("LocationRequest{mDesiredAccuracy=");
        sbA0Y.append(2);
        sbA0Y.append(", mMaxPowerUse=");
        sbA0Y.append(1);
        sbA0Y.append(", mProvider='");
        sbA0Y.append((String) null);
        sbA0Y.append('\'');
        sbA0Y.append(", mIsOpportunistic=");
        sbA0Y.append(false);
        sbA0Y.append(", mDesiredIntervalSec=");
        sbA0Y.append(0);
        sbA0Y.append(", mDesiredSmallestDistanceMeters=");
        sbA0Y.append(0);
        sbA0Y.append(", mMaxDurationSec=");
        sbA0Y.append(0L);
        sbA0Y.append(", mNumLocations=");
        sbA0Y.append(0);
        sbA0Y.append(", mBatchDurationSec=");
        sbA0Y.append(0);
        sbA0Y.append(", mMaxIntervalSec=");
        sbA0Y.append(-1);
        sbA0Y.append(", mExtraParams=");
        sbA0Y.append((Object) null);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public final int hashCode() {
        return ((C04780kz.A00(1801257929, 0L) * 31) - 1) * 31;
    }
}
