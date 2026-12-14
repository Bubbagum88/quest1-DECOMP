package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class ParcelAnchorHandle implements Parcelable {
    public static final Parcelable.Creator<ParcelAnchorHandle> CREATOR = new Parcelable.Creator<ParcelAnchorHandle>() { // from class: oculus.internal.ParcelAnchorHandle.1
        @Override // android.os.Parcelable.Creator
        public ParcelAnchorHandle createFromParcel(Parcel parcel) {
            return new ParcelAnchorHandle(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public ParcelAnchorHandle[] newArray(int i) {
            return new ParcelAnchorHandle[i];
        }
    };

    public ParcelAnchorHandle() {
    }

    private ParcelAnchorHandle(Parcel parcel) {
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
