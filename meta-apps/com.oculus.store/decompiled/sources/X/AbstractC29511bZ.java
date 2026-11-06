package X;

import android.os.Parcel;
import android.os.Parcelable;
import java.io.Serializable;

/* renamed from: X.1bZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29511bZ<R> implements C1II<R>, Serializable {
    public final int arity;

    public AbstractC29511bZ(int i) {
        this.arity = i;
    }

    public static boolean A07(Parcel parcel, Parcelable parcelable, String str) {
        parcel.writeInterfaceToken(str);
        parcel.writeInt(1);
        parcelable.writeToParcel(parcel, 0);
        return false;
    }

    @Override // X.C1II
    public final int A5Z() {
        return this.arity;
    }

    public final String toString() {
        String strA00 = AbstractC29471bV.A00(this);
        C12060fs.A0L(strA00);
        return strA00;
    }
}
