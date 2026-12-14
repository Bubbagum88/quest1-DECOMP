package com.facebook.location.platform.api;

import X.AnonymousClass000;
import X.AnonymousClass110;
import android.os.Parcelable;
import androidx.recyclerview.widget.RecyclerView;
import org.microg.safeparcel.AutoSafeParcelable;

/* loaded from: classes2.dex */
public class Coordinate extends AutoSafeParcelable {
    public static final Parcelable.Creator CREATOR = new AnonymousClass110(Coordinate.class);

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Coordinate{timeStamp=");
        A0O.append(0L);
        A0O.append(", utcTimeStamp=");
        A0O.append(0L);
        A0O.append(", x=");
        A0O.append(0.0d);
        A0O.append(", y=");
        A0O.append(0.0d);
        A0O.append(", confidence=");
        A0O.append(RecyclerView.DECELERATION_RATE);
        return AnonymousClass000.A0J(A0O, '}');
    }
}
