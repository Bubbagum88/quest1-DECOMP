package com.facebook.location.platform.api;

import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass000;
import kotlin.C1XQ;
import org.microg.safeparcel.AutoSafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Coordinate extends AutoSafeParcelable {
    public static final Parcelable.Creator<Coordinate> CREATOR = new C1XQ(Coordinate.class);

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Coordinate{timeStamp=");
        sbA0Y.append(0L);
        sbA0Y.append(", utcTimeStamp=");
        sbA0Y.append(0L);
        sbA0Y.append(", x=");
        sbA0Y.append(0.0d);
        sbA0Y.append(", y=");
        sbA0Y.append(0.0d);
        sbA0Y.append(", confidence=");
        sbA0Y.append(0.0f);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }
}
