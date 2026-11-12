package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C2KR;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class FragmentState implements Parcelable {
    public static final Parcelable.Creator<FragmentState> CREATOR = C52562g4.A00(7);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final String A04;
    public final String A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;
    public final boolean A0C;
    public final String mClassName;
    public final String mWho;

    public FragmentState(Parcel parcel) {
        this.mClassName = parcel.readString();
        this.mWho = parcel.readString();
        this.A07 = AnonymousClass002.A1I(parcel.readInt());
        this.A09 = AnonymousClass002.A1I(parcel.readInt());
        this.A01 = parcel.readInt();
        this.A00 = parcel.readInt();
        this.A04 = parcel.readString();
        this.A0B = AnonymousClass002.A1I(parcel.readInt());
        this.A0A = AnonymousClass002.A1I(parcel.readInt());
        this.A06 = AnonymousClass002.A1I(parcel.readInt());
        this.A08 = AnonymousClass002.A1I(parcel.readInt());
        this.A02 = parcel.readInt();
        this.A05 = parcel.readString();
        this.A03 = parcel.readInt();
        this.A0C = parcel.readInt() != 0;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        StringBuilder sbA0m = AnonymousClass000.A0m(128);
        sbA0m.append("FragmentState{");
        sbA0m.append(this.mClassName);
        sbA0m.append(" (");
        sbA0m.append(this.mWho);
        sbA0m.append(")}:");
        if (this.A07) {
            sbA0m.append(" fromLayout");
        }
        if (this.A09) {
            sbA0m.append(" dynamicContainer");
        }
        int i = this.A00;
        if (i != 0) {
            sbA0m.append(" id=0x");
            sbA0m.append(Integer.toHexString(i));
        }
        String str = this.A04;
        if (str != null && !str.isEmpty()) {
            sbA0m.append(" tag=");
            sbA0m.append(str);
        }
        if (this.A0B) {
            sbA0m.append(" retainInstance");
        }
        if (this.A0A) {
            sbA0m.append(" removing");
        }
        if (this.A06) {
            sbA0m.append(" detached");
        }
        if (this.A08) {
            sbA0m.append(" hidden");
        }
        String str2 = this.A05;
        if (str2 != null) {
            sbA0m.append(" targetWho=");
            sbA0m.append(str2);
            sbA0m.append(" targetRequestCode=");
            sbA0m.append(this.A03);
        }
        if (this.A0C) {
            sbA0m.append(" userVisibleHint");
        }
        return sbA0m.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mClassName);
        parcel.writeString(this.mWho);
        parcel.writeInt(this.A07 ? 1 : 0);
        parcel.writeInt(this.A09 ? 1 : 0);
        parcel.writeInt(this.A01);
        parcel.writeInt(this.A00);
        parcel.writeString(this.A04);
        parcel.writeInt(this.A0B ? 1 : 0);
        parcel.writeInt(this.A0A ? 1 : 0);
        parcel.writeInt(this.A06 ? 1 : 0);
        parcel.writeInt(this.A08 ? 1 : 0);
        parcel.writeInt(this.A02);
        parcel.writeString(this.A05);
        parcel.writeInt(this.A03);
        parcel.writeInt(this.A0C ? 1 : 0);
    }

    public FragmentState(C2KR c2kr) {
        this.mClassName = AnonymousClass002.A0k(c2kr);
        this.mWho = c2kr.A0R;
        this.A07 = c2kr.A0W;
        this.A09 = c2kr.A0Z;
        this.A01 = c2kr.A02;
        this.A00 = c2kr.A01;
        this.A04 = c2kr.A0P;
        this.A0B = c2kr.A0f;
        this.A0A = c2kr.A0d;
        this.A06 = c2kr.A0V;
        this.A08 = c2kr.A0X;
        this.A02 = c2kr.A0I.ordinal();
        this.A05 = c2kr.A0Q;
        this.A03 = c2kr.A04;
        this.A0C = c2kr.A0h;
    }
}
