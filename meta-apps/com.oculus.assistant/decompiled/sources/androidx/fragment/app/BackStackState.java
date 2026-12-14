package androidx.fragment.app;

import X.AnonymousClass000;
import X.C01430Ae;
import X.C0PQ;
import X.ComponentCallbacksC008306r;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.facebook.redex.IDxCreatorShape4S0000000;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class BackStackState implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(13);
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

    public BackStackState(C0PQ c0pq) {
        ArrayList arrayList = c0pq.A0B;
        int size = arrayList.size();
        int[] iArr = new int[size * 5];
        this.A0D = iArr;
        if (!c0pq.A0E) {
            throw AnonymousClass000.A0A("Not on back stack");
        }
        ArrayList A0S = AnonymousClass000.A0S(size);
        this.A07 = A0S;
        int[] iArr2 = new int[size];
        this.A0C = iArr2;
        int[] iArr3 = new int[size];
        this.A0B = iArr3;
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            C01430Ae c01430Ae = (C01430Ae) arrayList.get(i2);
            int i3 = i + 1;
            iArr[i] = c01430Ae.A00;
            ComponentCallbacksC008306r componentCallbacksC008306r = c01430Ae.A05;
            A0S.add(componentCallbacksC008306r != null ? componentCallbacksC008306r.A0Q : null);
            int i4 = i3 + 1;
            iArr[i3] = c01430Ae.A01;
            int i5 = i4 + 1;
            iArr[i4] = c01430Ae.A02;
            int i6 = i5 + 1;
            iArr[i5] = c01430Ae.A03;
            i = i6 + 1;
            iArr[i6] = c01430Ae.A04;
            iArr2[i2] = c01430Ae.A07.ordinal();
            iArr3[i2] = c01430Ae.A06.ordinal();
        }
        this.A03 = c0pq.A06;
        this.A06 = c0pq.A0A;
        this.A02 = c0pq.A07;
        this.A01 = c0pq.A01;
        this.A05 = c0pq.A09;
        this.A00 = c0pq.A00;
        this.A04 = c0pq.A08;
        this.A08 = c0pq.A0C;
        this.A09 = c0pq.A0D;
        this.A0A = c0pq.A0F;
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
        this.A0A = AnonymousClass000.A0g(parcel.readInt());
    }
}
