package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.fragment.app.BackStackState;

/* loaded from: classes.dex */
public class CK implements Parcelable.Creator<BackStackState> {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ BackStackState createFromParcel(Parcel parcel) {
        return new BackStackState(parcel);
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ BackStackState[] newArray(int i) {
        return new BackStackState[i];
    }
}
