package oculus.internal.camera;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class CaptureMetadata implements Parcelable {
    public static final Parcelable.Creator<CaptureMetadata> CREATOR = new Parcelable.Creator<CaptureMetadata>() { // from class: oculus.internal.camera.CaptureMetadata.1
        @Override // android.os.Parcelable.Creator
        public CaptureMetadata createFromParcel(Parcel parcel) {
            return new CaptureMetadata(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public CaptureMetadata[] newArray(int i) {
            return new CaptureMetadata[i];
        }
    };
    public int cameraId;
    public boolean endFrame;
    public int exposure;
    public long frameId;
    public double gain;
    public boolean startFrame;
    public Timestamp ts;

    public CaptureMetadata() {
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        this.ts.writeToParcel(parcel, i);
        parcel.writeLong(this.frameId);
        parcel.writeInt(this.cameraId);
        parcel.writeInt(this.exposure);
        parcel.writeDouble(this.gain);
        parcel.writeBoolean(this.startFrame);
        parcel.writeBoolean(this.endFrame);
    }

    public void readFromParcel(Parcel parcel) {
        this.ts.readFromParcel(parcel);
        this.frameId = parcel.readLong();
        this.cameraId = parcel.readInt();
        this.exposure = parcel.readInt();
        this.gain = parcel.readDouble();
        this.startFrame = parcel.readBoolean();
        this.endFrame = parcel.readBoolean();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private CaptureMetadata(Parcel parcel) {
        readFromParcel(parcel);
    }
}
