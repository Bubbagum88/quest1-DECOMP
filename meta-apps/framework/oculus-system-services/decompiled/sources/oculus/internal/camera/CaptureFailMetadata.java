package oculus.internal.camera;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class CaptureFailMetadata implements Parcelable {
    public static final Parcelable.Creator<CaptureFailMetadata> CREATOR = new Parcelable.Creator<CaptureFailMetadata>() { // from class: oculus.internal.camera.CaptureFailMetadata.1
        @Override // android.os.Parcelable.Creator
        public CaptureFailMetadata createFromParcel(Parcel parcel) {
            return new CaptureFailMetadata(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public CaptureFailMetadata[] newArray(int i) {
            return new CaptureFailMetadata[i];
        }
    };
    public int cameraId;
    public int err;
    public long frameId;

    public CaptureFailMetadata() {
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeLong(this.frameId);
        parcel.writeInt(this.cameraId);
        parcel.writeInt(this.err);
    }

    public void readFromParcel(Parcel parcel) {
        this.frameId = parcel.readLong();
        this.cameraId = parcel.readInt();
        this.err = parcel.readInt();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private CaptureFailMetadata(Parcel parcel) {
        readFromParcel(parcel);
    }
}
