package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.fragment.app.FragmentManagerState;

/* renamed from: X.Cz, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0060Cz implements Parcelable.Creator<FragmentManagerState> {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ FragmentManagerState createFromParcel(Parcel parcel) {
        return new FragmentManagerState(parcel);
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ FragmentManagerState[] newArray(int i) {
        return new FragmentManagerState[i];
    }
}
