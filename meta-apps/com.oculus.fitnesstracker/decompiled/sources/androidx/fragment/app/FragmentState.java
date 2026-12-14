package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.ComponentCallbacksC01480Eq;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.IDxCreatorShape8S0000000;

/* loaded from: classes.dex */
public final class FragmentState implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(16);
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

    public final String toString() {
        StringBuilder A0N = AnonymousClass001.A0N(128);
        A0N.append("FragmentState{");
        A0N.append(this.A05);
        A0N.append(" (");
        A0N.append(this.A07);
        A0N.append(")}:");
        if (this.A09) {
            A0N.append(" fromLayout");
        }
        int i = this.A01;
        if (i != 0) {
            A0N.append(" id=0x");
            AnonymousClass000.A15(A0N, i);
        }
        String str = this.A06;
        if (str != null && !str.isEmpty()) {
            A0N.append(" tag=");
            A0N.append(str);
        }
        if (this.A0C) {
            A0N.append(" retainInstance");
        }
        if (this.A0B) {
            A0N.append(" removing");
        }
        if (this.A08) {
            A0N.append(" detached");
        }
        if (this.A0A) {
            A0N.append(" hidden");
        }
        return A0N.toString();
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
        this.A09 = AnonymousClass000.A1P(parcel.readInt());
        this.A02 = parcel.readInt();
        this.A01 = parcel.readInt();
        this.A06 = parcel.readString();
        this.A0C = AnonymousClass000.A1P(parcel.readInt());
        this.A0B = AnonymousClass000.A1P(parcel.readInt());
        this.A08 = AnonymousClass000.A1P(parcel.readInt());
        this.A04 = parcel.readBundle();
        this.A0A = parcel.readInt() != 0;
        this.A00 = parcel.readBundle();
        this.A03 = parcel.readInt();
    }

    public FragmentState(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        this.A05 = AnonymousClass000.A0K(componentCallbacksC01480Eq);
        this.A07 = componentCallbacksC01480Eq.A0R;
        this.A09 = componentCallbacksC01480Eq.A0W;
        this.A02 = componentCallbacksC01480Eq.A03;
        this.A01 = componentCallbacksC01480Eq.A02;
        this.A06 = componentCallbacksC01480Eq.A0P;
        this.A0C = componentCallbacksC01480Eq.A0e;
        this.A0B = componentCallbacksC01480Eq.A0c;
        this.A08 = componentCallbacksC01480Eq.A0V;
        this.A04 = componentCallbacksC01480Eq.A06;
        this.A0A = componentCallbacksC01480Eq.A0X;
        this.A03 = componentCallbacksC01480Eq.A0J.ordinal();
    }
}
