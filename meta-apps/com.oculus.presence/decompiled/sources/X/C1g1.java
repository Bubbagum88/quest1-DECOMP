package X;

import android.os.Parcel;
import android.os.Parcelable;

/* renamed from: X.1g1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1g1 {
    public static int A01(Parcel parcel, int i) {
        A07(parcel, i, 4);
        return parcel.readInt();
    }

    public static int A02(Parcel parcel, int i) {
        return (i & (-65536)) != -65536 ? (char) (i >> 16) : parcel.readInt();
    }

    public static int A00(Parcel parcel) {
        int readInt = parcel.readInt();
        int A02 = A02(parcel, readInt);
        int dataPosition = parcel.dataPosition();
        if (((char) readInt) != 20293) {
            throw new C1M8(parcel, C02000zV.A0s(String.valueOf(Integer.toHexString(readInt)), "Expected object header. Got 0x"));
        }
        int i = A02 + dataPosition;
        if (i >= dataPosition && i <= parcel.dataSize()) {
            return i;
        }
        StringBuilder A0V = AnonymousClass003.A0V(54);
        A0V.append("Size read is invalid start=");
        A0V.append(dataPosition);
        throw new C1M8(parcel, AnonymousClass001.A0x(" end=", A0V, i));
    }

    public static Parcelable A03(Parcel parcel, Parcelable.Creator creator, int i) {
        int A02 = A02(parcel, i);
        int dataPosition = parcel.dataPosition();
        if (A02 == 0) {
            return null;
        }
        Parcelable parcelable = (Parcelable) creator.createFromParcel(parcel);
        parcel.setDataPosition(dataPosition + A02);
        return parcelable;
    }

    public static String A04(Parcel parcel, int i) {
        int A02 = A02(parcel, i);
        int dataPosition = parcel.dataPosition();
        if (A02 == 0) {
            return null;
        }
        String readString = parcel.readString();
        parcel.setDataPosition(dataPosition + A02);
        return readString;
    }

    public static void A05(Parcel parcel, int i) {
        if (parcel.dataPosition() != i) {
            throw new C1M8(parcel, AnonymousClass001.A0x("Overread allowed size end=", AnonymousClass003.A0V(37), i));
        }
    }

    public static void A06(Parcel parcel, int i) {
        parcel.setDataPosition(parcel.dataPosition() + A02(parcel, i));
    }

    public static void A07(Parcel parcel, int i, int i2) {
        int A02 = A02(parcel, i);
        if (A02 == i2) {
            return;
        }
        String hexString = Integer.toHexString(A02);
        StringBuilder A0V = AnonymousClass003.A0V(C02000zV.A0E(hexString) + 46);
        A0V.append("Expected size ");
        A0V.append(i2);
        A0V.append(" got ");
        A0V.append(A02);
        A0V.append(" (0x");
        A0V.append(hexString);
        throw new C1M8(parcel, AnonymousClass000.A0k(")", A0V));
    }

    public static Object[] A08(Parcel parcel, Parcelable.Creator creator, int i) {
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
