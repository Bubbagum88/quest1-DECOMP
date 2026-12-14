package oculus.internal.camera;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class StreamMetadata implements Parcelable {
    public static final Parcelable.Creator<StreamMetadata> CREATOR = new Parcelable.Creator<StreamMetadata>() { // from class: oculus.internal.camera.StreamMetadata.1
        @Override // android.os.Parcelable.Creator
        public StreamMetadata createFromParcel(Parcel parcel) {
            return new StreamMetadata(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public StreamMetadata[] newArray(int i) {
            return new StreamMetadata[i];
        }
    };
    public int cameraId;
    public int exposure;
    public long frameId;
    public double gain;
    public Timestamp ts;

    public StreamMetadata() {
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        this.ts.writeToParcel(parcel, i);
        parcel.writeLong(this.frameId);
        parcel.writeInt(this.cameraId);
        parcel.writeInt(this.exposure);
        parcel.writeDouble(this.gain);
    }

    public void readFromParcel(Parcel parcel) {
        this.ts.readFromParcel(parcel);
        this.frameId = parcel.readLong();
        this.cameraId = parcel.readInt();
        this.exposure = parcel.readInt();
        this.gain = parcel.readDouble();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private StreamMetadata(Parcel parcel) {
        readFromParcel(parcel);
    }
}
