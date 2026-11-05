package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import androidx.fragment.app.BackStackState;
import java.util.ArrayList;
import kotlin.AnonymousClass000;
import kotlin.C08050ph;
import kotlin.C0DW;
import kotlin.C0DX;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class BackStackState implements Parcelable {
    public static final Parcelable.Creator<BackStackState> CREATOR = new Parcelable.Creator<BackStackState>() { // from class: X.0CV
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

    public BackStackState(C08050ph c08050ph) {
        ArrayList<C0DW> arrayList = c08050ph.A0A;
        int size = arrayList.size();
        int[] iArr = new int[size * 5];
        this.A0D = iArr;
        if (!c08050ph.A0D) {
            throw AnonymousClass000.A0J("Not on back stack");
        }
        ArrayList<String> arrayListA0k = AnonymousClass000.A0k(size);
        this.A07 = arrayListA0k;
        int[] iArr2 = new int[size];
        this.A0C = iArr2;
        int[] iArr3 = new int[size];
        this.A0B = iArr3;
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            C0DW c0dw = arrayList.get(i2);
            int i3 = i + 1;
            iArr[i] = c0dw.A00;
            Fragment fragment = c0dw.A05;
            arrayListA0k.add(fragment != null ? fragment.mWho : null);
            int i4 = i3 + 1;
            iArr[i3] = c0dw.A01;
            int i5 = i4 + 1;
            iArr[i4] = c0dw.A02;
            int i6 = i5 + 1;
            iArr[i5] = c0dw.A03;
            i = i6 + 1;
            iArr[i6] = c0dw.A04;
            iArr2[i2] = c0dw.A07.ordinal();
            iArr3[i2] = c0dw.A06.ordinal();
        }
        this.A03 = c08050ph.A06;
        this.A06 = c08050ph.A09;
        this.A02 = c08050ph.A01;
        this.A01 = ((C0DX) c08050ph).A01;
        this.A05 = c08050ph.A08;
        this.A00 = ((C0DX) c08050ph).A00;
        this.A04 = c08050ph.A07;
        this.A08 = c08050ph.A0B;
        this.A09 = c08050ph.A0C;
        this.A0A = c08050ph.A0E;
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
        this.A0A = AnonymousClass000.A1M(parcel.readInt());
    }
}
