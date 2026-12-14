package kotlin;

import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;

/* renamed from: X.2g4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10282g4 {
    public static final ClassLoader A00 = C10282g4.class.getClassLoader();

    public static void A01(IInterface iInterface, Parcel parcel) {
        parcel.writeStrongBinder(iInterface == null ? null : iInterface.asBinder());
    }

    public static <T extends Parcelable> T A00(Parcel parcel, Parcelable.Creator<T> creator) {
        if (parcel.readInt() == 0) {
            return null;
        }
        return creator.createFromParcel(parcel);
    }
}
