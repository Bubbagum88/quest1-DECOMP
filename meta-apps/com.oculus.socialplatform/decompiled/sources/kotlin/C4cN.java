package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import java.util.List;

/* renamed from: X.4cN, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4cN {
    public static void A06(@NonNull Parcel parcel, List list, @NonNull int i) {
        if (list != null) {
            int A01 = A01(parcel, i);
            int size = list.size();
            parcel.writeInt(size);
            for (int i2 = 0; i2 < size; i2++) {
                Parcelable parcelable = (Parcelable) list.get(i2);
                if (parcelable == null) {
                    parcel.writeInt(0);
                } else {
                    int dataPosition = parcel.dataPosition();
                    parcel.writeInt(1);
                    int dataPosition2 = parcel.dataPosition();
                    parcelable.writeToParcel(parcel, 0);
                    int dataPosition3 = parcel.dataPosition();
                    parcel.setDataPosition(dataPosition);
                    parcel.writeInt(dataPosition3 - dataPosition2);
                    parcel.setDataPosition(dataPosition3);
                }
            }
            A02(parcel, A01);
        }
    }

    public static void A07(@NonNull Parcel parcel, Parcelable[] parcelableArr, @NonNull int i, int i2) {
        if (parcelableArr != null) {
            int A01 = A01(parcel, i);
            parcel.writeInt(parcelableArr.length);
            for (Parcelable parcelable : parcelableArr) {
                if (parcelable == null) {
                    parcel.writeInt(0);
                } else {
                    int dataPosition = parcel.dataPosition();
                    parcel.writeInt(1);
                    int dataPosition2 = parcel.dataPosition();
                    parcelable.writeToParcel(parcel, i2);
                    int dataPosition3 = parcel.dataPosition();
                    parcel.setDataPosition(dataPosition);
                    parcel.writeInt(dataPosition3 - dataPosition2);
                    parcel.setDataPosition(dataPosition3);
                }
            }
            A02(parcel, A01);
        }
    }

    public static int A00(Parcel parcel) {
        return A01(parcel, 20293);
    }

    public static int A01(Parcel parcel, int i) {
        parcel.writeInt(i | (-65536));
        parcel.writeInt(0);
        return parcel.dataPosition();
    }

    public static void A03(@NonNull Parcel parcel, int i, int i2) {
        parcel.writeInt(i | 262144);
        parcel.writeInt(i2);
    }

    public static void A04(@NonNull Parcel parcel, Parcelable parcelable, @NonNull int i, int i2) {
        if (parcelable != null) {
            int A01 = A01(parcel, i);
            parcelable.writeToParcel(parcel, i2);
            A02(parcel, A01);
        }
    }

    public static void A05(@NonNull Parcel parcel, String str, @NonNull int i) {
        if (str != null) {
            int A01 = A01(parcel, i);
            parcel.writeString(str);
            A02(parcel, A01);
        }
    }

    public static void A02(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.setDataPosition(i - 4);
        parcel.writeInt(dataPosition - i);
        parcel.setDataPosition(dataPosition);
    }
}
