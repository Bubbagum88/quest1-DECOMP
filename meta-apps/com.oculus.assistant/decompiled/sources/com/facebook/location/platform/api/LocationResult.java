package com.facebook.location.platform.api;

import X.AnonymousClass000;
import X.AnonymousClass110;
import android.os.Parcelable;
import java.util.List;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

/* loaded from: classes2.dex */
public class LocationResult extends AutoSafeParcelable {
    public static final Parcelable.Creator CREATOR = new AnonymousClass110(LocationResult.class);

    @SafeParcelable.Field(subClass = Location.class, value = 1)
    public List A00 = AnonymousClass000.A0R();

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("LocationResult{mLocations=");
        A0O.append(this.A00);
        A0O.append(", mExtras=");
        A0O.append((Object) null);
        return AnonymousClass000.A0J(A0O, '}');
    }
}
