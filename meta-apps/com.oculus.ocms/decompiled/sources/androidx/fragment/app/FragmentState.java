package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.fragment.app.FragmentState;
import kotlin.AnonymousClass000;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class FragmentState implements Parcelable {
    public static final Parcelable.Creator<FragmentState> CREATOR = new Parcelable.Creator<FragmentState>() { // from class: X.0D2
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FragmentState createFromParcel(Parcel parcel) {
            return new FragmentState(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FragmentState[] newArray(int i) {
            return new FragmentState[i];
        }
    };
    public Bundle A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final Bundle A04;
    public final String A05;
    public final String A06;
    public final String A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;
    public final boolean A0C;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @NonNull
    public final String toString() {
        StringBuilder sbA0V = AnonymousClass000.A0V(128);
        sbA0V.append("FragmentState{");
        sbA0V.append(this.A05);
        sbA0V.append(" (");
        sbA0V.append(this.A07);
        sbA0V.append(")}:");
        if (this.A09) {
            sbA0V.append(" fromLayout");
        }
        int i = this.A01;
        if (i != 0) {
            AnonymousClass000.A12(" id=0x", sbA0V, i);
        }
        String str = this.A06;
        if (str != null && !str.isEmpty()) {
            sbA0V.append(" tag=");
            sbA0V.append(str);
        }
        if (this.A0C) {
            sbA0V.append(" retainInstance");
        }
        if (this.A0B) {
            sbA0V.append(" removing");
        }
        if (this.A08) {
            sbA0V.append(" detached");
        }
        if (this.A0A) {
            sbA0V.append(" hidden");
        }
        return sbA0V.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A05);
        parcel.writeString(this.A07);
        parcel.writeInt(this.A09 ? 1 : 0);
        parcel.writeInt(this.A02);
        parcel.writeInt(this.A01);
        parcel.writeString(this.A06);
        parcel.writeInt(this.A0C ? 1 : 0);
        parcel.writeInt(this.A0B ? 1 : 0);
        parcel.writeInt(this.A08 ? 1 : 0);
        parcel.writeBundle(this.A04);
        parcel.writeInt(this.A0A ? 1 : 0);
        parcel.writeBundle(this.A00);
        parcel.writeInt(this.A03);
    }

    public FragmentState(Parcel parcel) {
        this.A05 = parcel.readString();
        this.A07 = parcel.readString();
        this.A09 = AnonymousClass000.A1A(parcel.readInt());
        this.A02 = parcel.readInt();
        this.A01 = parcel.readInt();
        this.A06 = parcel.readString();
        this.A0C = AnonymousClass000.A1A(parcel.readInt());
        this.A0B = AnonymousClass000.A1A(parcel.readInt());
        this.A08 = AnonymousClass000.A1A(parcel.readInt());
        this.A04 = parcel.readBundle();
        this.A0A = parcel.readInt() != 0;
        this.A00 = parcel.readBundle();
        this.A03 = parcel.readInt();
    }

    public FragmentState(Fragment fragment) {
        this.A05 = AnonymousClass000.A0M(fragment);
        this.A07 = fragment.A0Q;
        this.A09 = fragment.A0V;
        this.A02 = fragment.A03;
        this.A01 = fragment.A02;
        this.A06 = fragment.A0O;
        this.A0C = fragment.A0d;
        this.A0B = fragment.A0b;
        this.A08 = fragment.A0U;
        this.A04 = fragment.A06;
        this.A0A = fragment.A0W;
        this.A03 = fragment.A0J.ordinal();
    }
}
