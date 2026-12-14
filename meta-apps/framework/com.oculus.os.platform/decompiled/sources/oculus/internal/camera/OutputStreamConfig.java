package oculus.internal.camera;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class OutputStreamConfig implements Parcelable {
    public static final Parcelable.Creator<OutputStreamConfig> CREATOR = new Parcelable.Creator<OutputStreamConfig>() { // from class: oculus.internal.camera.OutputStreamConfig.1
        @Override // android.os.Parcelable.Creator
        public OutputStreamConfig createFromParcel(Parcel parcel) {
            return new OutputStreamConfig(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public OutputStreamConfig[] newArray(int i) {
            return new OutputStreamConfig[i];
        }
    };
    public StreamSettings settings;
    public int streamType;

    public OutputStreamConfig() {
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.streamType);
        this.settings.writeToParcel(parcel, i);
    }

    public void readFromParcel(Parcel parcel) {
        this.streamType = parcel.readInt();
        this.settings.readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private OutputStreamConfig(Parcel parcel) {
        readFromParcel(parcel);
    }
}
