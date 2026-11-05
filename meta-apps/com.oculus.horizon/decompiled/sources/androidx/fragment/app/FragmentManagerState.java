package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.fragment.app.FragmentManagerState;
import java.util.ArrayList;
import kotlin.AnonymousClass000;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class FragmentManagerState implements Parcelable {
    public static final Parcelable.Creator<FragmentManagerState> CREATOR = new Parcelable.Creator<FragmentManagerState>() { // from class: X.0DF
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FragmentManagerState createFromParcel(Parcel parcel) {
            return new FragmentManagerState(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FragmentManagerState[] newArray(int i) {
            return new FragmentManagerState[i];
        }
    };
    public int A00;
    public String A01;
    public ArrayList<FragmentState> A02;
    public ArrayList<String> A03;
    public ArrayList<FragmentManager$LaunchedFragmentInfo> A04;
    public ArrayList<String> A05;
    public ArrayList<Bundle> A06;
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
        this.A05 = AnonymousClass000.A0j();
        this.A06 = AnonymousClass000.A0j();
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
        this.A05 = AnonymousClass000.A0j();
        this.A06 = AnonymousClass000.A0j();
    }
}
