package com.facebook.location.platform.api;

import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C1XQ;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LocationResult extends AutoSafeParcelable {
    public static final Parcelable.Creator<LocationResult> CREATOR = new C1XQ(LocationResult.class);

    @SafeParcelable.Field(subClass = Location.class, value = 1)
    public List<Location> A00 = AnonymousClass000.A0c();

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("LocationResult{mLocations=");
        sbA0Y.append(this.A00);
        sbA0Y.append(", mExtras=");
        sbA0Y.append((Object) null);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }
}
