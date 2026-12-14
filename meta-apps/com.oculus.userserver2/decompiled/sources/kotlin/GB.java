package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.versionedparcelable.ParcelImpl;

/* loaded from: classes.dex */
public class GB implements Parcelable.Creator<ParcelImpl> {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ ParcelImpl createFromParcel(Parcel parcel) {
        return new ParcelImpl(parcel);
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ ParcelImpl[] newArray(int i) {
        return new ParcelImpl[i];
    }
}
