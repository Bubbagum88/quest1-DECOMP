package androidx.fragment.app;

import X.AnonymousClass000;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class FragmentManagerState implements Parcelable {
    public static final Parcelable.Creator<FragmentManagerState> CREATOR = C52562g4.A00(6);
    public int A00;
    public ArrayList<String> A02;
    public ArrayList<String> A03;
    public ArrayList<FragmentManager$LaunchedFragmentInfo> A06;
    public BackStackRecordState[] A07;
    public String A01 = null;
    public ArrayList<String> A04 = AnonymousClass000.A0t();
    public ArrayList<BackStackState> A05 = AnonymousClass000.A0t();

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeStringList(this.A02);
        parcel.writeStringList(this.A03);
        parcel.writeTypedArray(this.A07, i);
        parcel.writeInt(this.A00);
        parcel.writeString(this.A01);
        parcel.writeStringList(this.A04);
        parcel.writeTypedList(this.A05);
        parcel.writeTypedList(this.A06);
    }
}
