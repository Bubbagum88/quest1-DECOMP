package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;

/* renamed from: X.4bo, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4bo {
    public static int A01(Parcel parcel, int i) {
        A07(parcel, i, 4);
        return parcel.readInt();
    }

    public static int A02(@NonNull Parcel parcel, int i) {
        return (i & (-65536)) != -65536 ? (char) (i >> 16) : parcel.readInt();
    }

    public static int A00(@NonNull Parcel parcel) {
        int readInt = parcel.readInt();
        int A02 = A02(parcel, readInt);
        int dataPosition = parcel.dataPosition();
        if (((char) readInt) != 20293) {
            String valueOf = String.valueOf(Integer.toHexString(readInt));
            throw new C4bn(parcel, valueOf.length() != 0 ? "Expected object header. Got 0x".concat(valueOf) : new String("Expected object header. Got 0x"));
        }
        int i = A02 + dataPosition;
        if (i >= dataPosition && i <= parcel.dataSize()) {
            return i;
        }
        StringBuilder A06 = AnonymousClass002.A06(54);
        A06.append("Size read is invalid start=");
        A06.append(dataPosition);
        throw new C4bn(parcel, AnonymousClass001.A0a(" end=", A06, i));
    }

    /* JADX WARN: Incorrect types in method signature: <T::Landroid/os/Parcelable;>(Landroid/os/Parcel;ILandroid/os/Parcelable$Creator<TT;>;)TT; */
    @NonNull
    public static Parcelable A03(@NonNull Parcel parcel, Parcelable.Creator creator, @NonNull int i) {
        int A02 = A02(parcel, i);
        int dataPosition = parcel.dataPosition();
        if (A02 == 0) {
            return null;
        }
        Parcelable parcelable = (Parcelable) creator.createFromParcel(parcel);
        parcel.setDataPosition(dataPosition + A02);
        return parcelable;
    }

    @NonNull
    public static String A04(@NonNull Parcel parcel, int i) {
        int A02 = A02(parcel, i);
        int dataPosition = parcel.dataPosition();
        if (A02 == 0) {
            return null;
        }
        String readString = parcel.readString();
        parcel.setDataPosition(dataPosition + A02);
        return readString;
    }

    public static void A05(@NonNull Parcel parcel, int i) {
        if (parcel.dataPosition() != i) {
            throw new C4bn(parcel, AnonymousClass001.A0a("Overread allowed size end=", AnonymousClass002.A06(37), i));
        }
    }

    public static void A06(@NonNull Parcel parcel, int i) {
        parcel.setDataPosition(parcel.dataPosition() + A02(parcel, i));
    }

    public static void A07(Parcel parcel, int i, int i2) {
        int A02 = A02(parcel, i);
        if (A02 == i2) {
            return;
        }
        String hexString = Integer.toHexString(A02);
        StringBuilder A06 = AnonymousClass002.A06(C17194Xx.A04(hexString) + 46);
        A06.append("Expected size ");
        A06.append(i2);
        A06.append(" got ");
        A06.append(A02);
        A06.append(" (0x");
        A06.append(hexString);
        throw new C4bn(parcel, AnonymousClass001.A0Z(")", A06));
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Landroid/os/Parcel;ILandroid/os/Parcelable$Creator<TT;>;)[TT; */
    @NonNull
    public static Object[] A08(@NonNull Parcel parcel, Parcelable.Creator creator, @NonNull int i) {
        int A02 = A02(parcel, i);
        int dataPosition = parcel.dataPosition();
        if (A02 == 0) {
            return null;
        }
        Object[] createTypedArray = parcel.createTypedArray(creator);
        parcel.setDataPosition(dataPosition + A02);
        return createTypedArray;
    }
}
