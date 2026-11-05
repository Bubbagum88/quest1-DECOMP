package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.fragment.app.FragmentState;
import com.facebook.FacebookSdk;
import kotlin.AnonymousClass000;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class FragmentState implements Parcelable {
    public static final Parcelable.Creator<FragmentState> CREATOR = new Parcelable.Creator<FragmentState>() { // from class: X.0DK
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
        StringBuilder sbA0c = AnonymousClass000.A0c(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
        sbA0c.append("FragmentState{");
        sbA0c.append(this.A05);
        sbA0c.append(" (");
        sbA0c.append(this.A07);
        sbA0c.append(")}:");
        if (this.A09) {
            sbA0c.append(" fromLayout");
        }
        int i = this.A01;
        if (i != 0) {
            AnonymousClass000.A18(" id=0x", sbA0c, i);
        }
        String str = this.A06;
        if (str != null && !str.isEmpty()) {
            sbA0c.append(" tag=");
            sbA0c.append(str);
        }
        if (this.A0C) {
            sbA0c.append(" retainInstance");
        }
        if (this.A0B) {
            sbA0c.append(" removing");
        }
        if (this.A08) {
            sbA0c.append(" detached");
        }
        if (this.A0A) {
            sbA0c.append(" hidden");
        }
        return sbA0c.toString();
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
        this.A09 = AnonymousClass000.A1M(parcel.readInt());
        this.A02 = parcel.readInt();
        this.A01 = parcel.readInt();
        this.A06 = parcel.readString();
        this.A0C = AnonymousClass000.A1M(parcel.readInt());
        this.A0B = AnonymousClass000.A1M(parcel.readInt());
        this.A08 = AnonymousClass000.A1M(parcel.readInt());
        this.A04 = parcel.readBundle();
        this.A0A = parcel.readInt() != 0;
        this.A00 = parcel.readBundle();
        this.A03 = parcel.readInt();
    }

    public FragmentState(Fragment fragment) {
        this.A05 = AnonymousClass000.A0Q(fragment);
        this.A07 = fragment.mWho;
        this.A09 = fragment.mFromLayout;
        this.A02 = fragment.mFragmentId;
        this.A01 = fragment.mContainerId;
        this.A06 = fragment.mTag;
        this.A0C = fragment.mRetainInstance;
        this.A0B = fragment.mRemoving;
        this.A08 = fragment.mDetached;
        this.A04 = fragment.mArguments;
        this.A0A = fragment.mHidden;
        this.A03 = fragment.mMaxState.ordinal();
    }
}
