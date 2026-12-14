package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.fragment.app.FragmentState;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class FragmentState implements Parcelable {
    public static final Parcelable.Creator<FragmentState> CREATOR = new Parcelable.Creator<FragmentState>() { // from class: X.0Db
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
        StringBuilder A06 = AnonymousClass002.A06(128);
        A06.append("FragmentState{");
        A06.append(this.A05);
        A06.append(" (");
        A06.append(this.A07);
        A06.append(")}:");
        if (this.A09) {
            A06.append(" fromLayout");
        }
        int i = this.A01;
        if (i != 0) {
            AnonymousClass001.A1G(" id=0x", A06, i);
        }
        String str = this.A06;
        if (str != null && !str.isEmpty()) {
            A06.append(" tag=");
            A06.append(str);
        }
        if (this.A0C) {
            A06.append(" retainInstance");
        }
        if (this.A0B) {
            A06.append(" removing");
        }
        if (this.A08) {
            A06.append(" detached");
        }
        if (this.A0A) {
            A06.append(" hidden");
        }
        return A06.toString();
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
        this.A09 = AnonymousClass001.A1O(parcel.readInt());
        this.A02 = parcel.readInt();
        this.A01 = parcel.readInt();
        this.A06 = parcel.readString();
        this.A0C = AnonymousClass001.A1O(parcel.readInt());
        this.A0B = AnonymousClass001.A1O(parcel.readInt());
        this.A08 = AnonymousClass001.A1O(parcel.readInt());
        this.A04 = parcel.readBundle();
        this.A0A = parcel.readInt() != 0;
        this.A00 = parcel.readBundle();
        this.A03 = parcel.readInt();
    }

    public FragmentState(Fragment fragment) {
        this.A05 = AnonymousClass001.A0U(fragment);
        this.A07 = fragment.A0S;
        this.A09 = fragment.A0X;
        this.A02 = fragment.A03;
        this.A01 = fragment.A02;
        this.A06 = fragment.A0Q;
        this.A0C = fragment.A0h;
        this.A0B = fragment.A0f;
        this.A08 = fragment.A0W;
        this.A04 = fragment.A06;
        this.A0A = fragment.A0Z;
        this.A03 = fragment.A0J.ordinal();
    }
}
