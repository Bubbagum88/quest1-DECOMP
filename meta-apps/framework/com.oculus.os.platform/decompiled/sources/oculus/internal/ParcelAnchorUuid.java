package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class ParcelAnchorUuid implements Parcelable {
    public static final Parcelable.Creator<ParcelAnchorUuid> CREATOR = new Parcelable.Creator<ParcelAnchorUuid>() { // from class: oculus.internal.ParcelAnchorUuid.1
        @Override // android.os.Parcelable.Creator
        public ParcelAnchorUuid createFromParcel(Parcel parcel) {
            return new ParcelAnchorUuid(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public ParcelAnchorUuid[] newArray(int i) {
            return new ParcelAnchorUuid[i];
        }
    };

    public ParcelAnchorUuid() {
    }

    private ParcelAnchorUuid(Parcel parcel) {
        throw new UnsupportedOperationException("not implemented");
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        throw new UnsupportedOperationException("not implemented");
    }

    public void readFromParcel(Parcel parcel) {
        throw new UnsupportedOperationException("not implemented");
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }
}
