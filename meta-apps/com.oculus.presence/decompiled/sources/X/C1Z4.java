package X;

import android.os.IInterface;
import android.os.Parcel;

/* renamed from: X.1Z4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Z4 {
    public static final ClassLoader A00 = C1Z4.class.getClassLoader();

    public static void A00(IInterface iInterface, Parcel parcel) {
        parcel.writeStrongBinder(iInterface == null ? null : iInterface.asBinder());
    }
}
