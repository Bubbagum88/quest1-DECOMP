package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C2KR;
import X.C2KV;
import X.C46382Kr;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class BackStackRecordState implements Parcelable {
    public static final Parcelable.Creator<BackStackRecordState> CREATOR = C52562g4.A00(3);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final CharSequence A04;
    public final CharSequence A05;
    public final String A06;
    public final ArrayList<String> A07;
    public final ArrayList<String> A08;
    public final ArrayList<String> A09;
    public final boolean A0A;
    public final int[] A0B;
    public final int[] A0C;
    public final int[] A0D;

    public BackStackRecordState(C2KV c2kv) {
        ArrayList<C46382Kr> arrayList = c2kv.A0C;
        int size = arrayList.size();
        int[] iArr = new int[size * 6];
        this.A0D = iArr;
        if (!c2kv.A0F) {
            throw AnonymousClass000.A0Y("Not on back stack");
        }
        ArrayList<String> arrayListA0u = AnonymousClass000.A0u(size);
        this.A07 = arrayListA0u;
        int[] iArr2 = new int[size];
        this.A0C = iArr2;
        int[] iArr3 = new int[size];
        this.A0B = iArr3;
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            C46382Kr c46382Kr = arrayList.get(i2);
            int i3 = i + 1;
            iArr[i] = c46382Kr.A00;
            C2KR c2kr = c46382Kr.A05;
            arrayListA0u.add(c2kr != null ? c2kr.A0R : null);
            iArr[i3] = c46382Kr.A08 ? 1 : 0;
            iArr[i + 2] = c46382Kr.A01;
            iArr[i + 3] = c46382Kr.A02;
            int i4 = i + 5;
            iArr[i + 4] = c46382Kr.A03;
            i += 6;
            iArr[i4] = c46382Kr.A04;
            iArr2[i2] = c46382Kr.A07.ordinal();
            iArr3[i2] = c46382Kr.A06.ordinal();
        }
        this.A03 = c2kv.A06;
        this.A06 = c2kv.A0A;
        this.A02 = c2kv.A07;
        this.A01 = c2kv.A01;
        this.A05 = c2kv.A09;
        this.A00 = c2kv.A00;
        this.A04 = c2kv.A08;
        this.A08 = c2kv.A0D;
        this.A09 = c2kv.A0E;
        this.A0A = c2kv.A0G;
    }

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

    public BackStackRecordState(Parcel parcel) {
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
        this.A0A = AnonymousClass002.A1I(parcel.readInt());
    }
}
