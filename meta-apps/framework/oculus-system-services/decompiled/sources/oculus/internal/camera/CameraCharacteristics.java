package oculus.internal.camera;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class CameraCharacteristics implements Parcelable {
    public static final Parcelable.Creator<CameraCharacteristics> CREATOR = new Parcelable.Creator<CameraCharacteristics>() { // from class: oculus.internal.camera.CameraCharacteristics.1
        @Override // android.os.Parcelable.Creator
        public CameraCharacteristics createFromParcel(Parcel parcel) {
            return new CameraCharacteristics(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public CameraCharacteristics[] newArray(int i) {
            return new CameraCharacteristics[i];
        }
    };
    public int cameraId;
    public String description;
    public String model;

    public CameraCharacteristics() {
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.cameraId);
        parcel.writeString(this.model);
        parcel.writeString(this.description);
    }

    public void readFromParcel(Parcel parcel) {
        this.cameraId = parcel.readInt();
        this.model = parcel.readString();
        this.description = parcel.readString();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private CameraCharacteristics(Parcel parcel) {
        readFromParcel(parcel);
    }
}
