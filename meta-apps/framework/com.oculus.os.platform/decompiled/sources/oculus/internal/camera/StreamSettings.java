package oculus.internal.camera;

import android.os.Parcel;
import android.os.Parcelable;
import oculus.internal.ImageFormat;

/* loaded from: classes.dex */
public final class StreamSettings implements Parcelable {
    public static final Parcelable.Creator<StreamSettings> CREATOR = new Parcelable.Creator<StreamSettings>() { // from class: oculus.internal.camera.StreamSettings.1
        @Override // android.os.Parcelable.Creator
        public StreamSettings createFromParcel(Parcel parcel) {
            return new StreamSettings(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public StreamSettings[] newArray(int i) {
            return new StreamSettings[i];
        }
    };
    public int frameRate;
    public ImageFormat imageFormat;

    public StreamSettings() {
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.frameRate);
        this.imageFormat.writeToParcel(parcel, i);
    }

    public void readFromParcel(Parcel parcel) {
        this.frameRate = parcel.readInt();
        this.imageFormat.readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private StreamSettings(Parcel parcel) {
        readFromParcel(parcel);
    }
}
