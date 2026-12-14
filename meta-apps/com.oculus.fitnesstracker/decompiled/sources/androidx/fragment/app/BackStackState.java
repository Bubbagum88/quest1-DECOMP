package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C03440Sc;
import X.C0BR;
import X.ComponentCallbacksC01480Eq;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.facebook.redex.IDxCreatorShape8S0000000;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class BackStackState implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(13);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final CharSequence A04;
    public final CharSequence A05;
    public final String A06;
    public final ArrayList A07;
    public final ArrayList A08;
    public final ArrayList A09;
    public final boolean A0A;
    public final int[] A0B;
    public final int[] A0C;
    public final int[] A0D;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeIntArray(this.A0D);
        parcel.writeStringList(this.A07);
        parcel.writeIntArray(this.A0C);
        parcel.writeIntArray(this.A0B);
        parcel.writeInt(this.A03);
        parcel.writeString(this.A06);
        parcel.writeInt(this.A02);
        parcel.writeInt(this.A01);
        TextUtils.writeToParcel(this.A05, parcel, 0);
        parcel.writeInt(this.A00);
        TextUtils.writeToParcel(this.A04, parcel, 0);
        parcel.writeStringList(this.A08);
        parcel.writeStringList(this.A09);
        parcel.writeInt(this.A0A ? 1 : 0);
    }

    public BackStackState(C03440Sc c03440Sc) {
        ArrayList arrayList = c03440Sc.A0B;
        int size = arrayList.size();
        int[] iArr = new int[size * 5];
        this.A0D = iArr;
        if (!c03440Sc.A0E) {
            throw AnonymousClass000.A0G("Not on back stack");
        }
        ArrayList A0Q = AnonymousClass001.A0Q(size);
        this.A07 = A0Q;
        int[] iArr2 = new int[size];
        this.A0C = iArr2;
        int[] iArr3 = new int[size];
        this.A0B = iArr3;
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            C0BR c0br = (C0BR) arrayList.get(i2);
            int i3 = i + 1;
            iArr[i] = c0br.A00;
            ComponentCallbacksC01480Eq componentCallbacksC01480Eq = c0br.A05;
            A0Q.add(componentCallbacksC01480Eq != null ? componentCallbacksC01480Eq.A0R : null);
            int i4 = i3 + 1;
            iArr[i3] = c0br.A01;
            int i5 = i4 + 1;
            iArr[i4] = c0br.A02;
            int i6 = i5 + 1;
            iArr[i5] = c0br.A03;
            i = i6 + 1;
            iArr[i6] = c0br.A04;
            iArr2[i2] = c0br.A07.ordinal();
            iArr3[i2] = c0br.A06.ordinal();
        }
        this.A03 = c03440Sc.A06;
        this.A06 = c03440Sc.A0A;
        this.A02 = c03440Sc.A07;
        this.A01 = c03440Sc.A01;
        this.A05 = c03440Sc.A09;
        this.A00 = c03440Sc.A00;
        this.A04 = c03440Sc.A08;
        this.A08 = c03440Sc.A0C;
        this.A09 = c03440Sc.A0D;
        this.A0A = c03440Sc.A0F;
    }

    public BackStackState(Parcel parcel) {
        this.A0D = parcel.createIntArray();
        this.A07 = parcel.createStringArrayList();
        this.A0C = parcel.createIntArray();
        this.A0B = parcel.createIntArray();
        this.A03 = parcel.readInt();
        this.A06 = parcel.readString();
        this.A02 = parcel.readInt();
        this.A01 = parcel.readInt();
        Parcelable.Creator creator = TextUtils.CHAR_SEQUENCE_CREATOR;
        this.A05 = (CharSequence) creator.createFromParcel(parcel);
        this.A00 = parcel.readInt();
        this.A04 = (CharSequence) creator.createFromParcel(parcel);
        this.A08 = parcel.createStringArrayList();
        this.A09 = parcel.createStringArrayList();
        this.A0A = AnonymousClass000.A1P(parcel.readInt());
    }
}
