package oculus.internal.camera;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class OutputStreamSettings implements Parcelable {
    public static final Parcelable.Creator<OutputStreamSettings> CREATOR = new Parcelable.Creator<OutputStreamSettings>() { // from class: oculus.internal.camera.OutputStreamSettings.1
        @Override // android.os.Parcelable.Creator
        public OutputStreamSettings createFromParcel(Parcel parcel) {
            return new OutputStreamSettings(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public OutputStreamSettings[] newArray(int i) {
            return new OutputStreamSettings[i];
        }
    };
    public int streamType;
    public StreamSettings[] supportedSettings;

    public OutputStreamSettings() {
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.streamType);
        parcel.writeTypedArray(this.supportedSettings, i);
    }

    public void readFromParcel(Parcel parcel) {
        this.streamType = parcel.readInt();
        parcel.readTypedArray(this.supportedSettings, StreamSettings.CREATOR);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private OutputStreamSettings(Parcel parcel) {
        readFromParcel(parcel);
    }
}
