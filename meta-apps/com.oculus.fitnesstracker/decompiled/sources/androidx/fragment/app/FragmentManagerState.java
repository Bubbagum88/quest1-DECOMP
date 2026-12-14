package androidx.fragment.app;

import X.AnonymousClass000;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.IDxCreatorShape8S0000000;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class FragmentManagerState implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(15);
    public int A00;
    public String A01;
    public ArrayList A02;
    public ArrayList A03;
    public ArrayList A04;
    public ArrayList A05;
    public ArrayList A06;
    public BackStackState[] A07;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeTypedList(this.A02);
        parcel.writeStringList(this.A03);
        parcel.writeTypedArray(this.A07, i);
        parcel.writeInt(this.A00);
        parcel.writeString(this.A01);
        parcel.writeStringList(this.A05);
        parcel.writeTypedList(this.A06);
        parcel.writeTypedList(this.A04);
    }

    public FragmentManagerState(Parcel parcel) {
        this.A01 = null;
        this.A05 = AnonymousClass000.A0i();
        this.A06 = AnonymousClass000.A0i();
        this.A02 = parcel.createTypedArrayList(FragmentState.CREATOR);
        this.A03 = parcel.createStringArrayList();
        this.A07 = (BackStackState[]) parcel.createTypedArray(BackStackState.CREATOR);
        this.A00 = parcel.readInt();
        this.A01 = parcel.readString();
        this.A05 = parcel.createStringArrayList();
        this.A06 = parcel.createTypedArrayList(Bundle.CREATOR);
        this.A04 = parcel.createTypedArrayList(FragmentManager$LaunchedFragmentInfo.CREATOR);
    }

    public FragmentManagerState() {
        this.A01 = null;
        this.A05 = AnonymousClass000.A0i();
        this.A06 = AnonymousClass000.A0i();
    }
}
