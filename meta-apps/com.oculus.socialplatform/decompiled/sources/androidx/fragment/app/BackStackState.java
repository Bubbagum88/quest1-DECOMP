package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import androidx.fragment.app.BackStackState;
import java.util.ArrayList;
import kotlin.AbstractC01440Dn;
import kotlin.AnonymousClass001;
import kotlin.C01430Dm;
import kotlin.C0vj;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class BackStackState implements Parcelable {
    public static final Parcelable.Creator<BackStackState> CREATOR = new Parcelable.Creator<BackStackState>() { // from class: X.0Cq
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ BackStackState createFromParcel(Parcel parcel) {
            return new BackStackState(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ BackStackState[] newArray(int i) {
            return new BackStackState[i];
        }
    };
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

    public BackStackState(C0vj c0vj) {
        ArrayList<C01430Dm> arrayList = c0vj.A0A;
        int size = arrayList.size();
        int[] iArr = new int[size * 5];
        this.A0D = iArr;
        if (!c0vj.A0D) {
            throw AnonymousClass001.A0N("Not on back stack");
        }
        ArrayList<String> A0n = AnonymousClass001.A0n(size);
        this.A07 = A0n;
        int[] iArr2 = new int[size];
        this.A0C = iArr2;
        int[] iArr3 = new int[size];
        this.A0B = iArr3;
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            C01430Dm c01430Dm = arrayList.get(i2);
            int i3 = i + 1;
            iArr[i] = c01430Dm.A00;
            Fragment fragment = c01430Dm.A05;
            A0n.add(fragment != null ? fragment.A0S : null);
            int i4 = i3 + 1;
            iArr[i3] = c01430Dm.A01;
            int i5 = i4 + 1;
            iArr[i4] = c01430Dm.A02;
            int i6 = i5 + 1;
            iArr[i5] = c01430Dm.A03;
            i = i6 + 1;
            iArr[i6] = c01430Dm.A04;
            iArr2[i2] = c01430Dm.A07.ordinal();
            iArr3[i2] = c01430Dm.A06.ordinal();
        }
        this.A03 = c0vj.A06;
        this.A06 = c0vj.A09;
        this.A02 = c0vj.A00;
        this.A01 = ((AbstractC01440Dn) c0vj).A01;
        this.A05 = c0vj.A08;
        this.A00 = ((AbstractC01440Dn) c0vj).A00;
        this.A04 = c0vj.A07;
        this.A08 = c0vj.A0B;
        this.A09 = c0vj.A0C;
        this.A0A = c0vj.A0E;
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
        this.A0A = AnonymousClass001.A1O(parcel.readInt());
    }
}
