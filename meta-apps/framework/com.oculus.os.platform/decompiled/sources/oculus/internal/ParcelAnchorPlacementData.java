package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class ParcelAnchorPlacementData implements Parcelable {
    public static final Parcelable.Creator<ParcelAnchorPlacementData> CREATOR = new Parcelable.Creator<ParcelAnchorPlacementData>() { // from class: oculus.internal.ParcelAnchorPlacementData.1
        @Override // android.os.Parcelable.Creator
        public ParcelAnchorPlacementData createFromParcel(Parcel parcel) {
            return new ParcelAnchorPlacementData(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public ParcelAnchorPlacementData[] newArray(int i) {
            return new ParcelAnchorPlacementData[i];
        }
    };

    public ParcelAnchorPlacementData() {
    }

    private ParcelAnchorPlacementData(Parcel parcel) {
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
