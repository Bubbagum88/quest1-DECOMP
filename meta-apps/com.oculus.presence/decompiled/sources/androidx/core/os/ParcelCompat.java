package androidx.core.os;

import X.AnonymousClass000;
import android.os.Parcel;

/* loaded from: classes.dex */
public final class ParcelCompat {
    public static boolean readBoolean(Parcel parcel) {
        return AnonymousClass000.A1S(parcel.readInt());
    }

    public static void writeBoolean(Parcel parcel, boolean z) {
        parcel.writeInt(z ? 1 : 0);
    }
}
