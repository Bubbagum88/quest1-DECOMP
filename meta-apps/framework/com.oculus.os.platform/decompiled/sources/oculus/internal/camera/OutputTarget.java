package oculus.internal.camera;

import android.os.Parcel;
import android.os.Parcelable;
import android.view.Surface;

/* loaded from: classes.dex */
public final class OutputTarget implements Parcelable {
    public static final Parcelable.Creator<OutputTarget> CREATOR = new Parcelable.Creator<OutputTarget>() { // from class: oculus.internal.camera.OutputTarget.1
        @Override // android.os.Parcelable.Creator
        public OutputTarget createFromParcel(Parcel parcel) {
            return new OutputTarget(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public OutputTarget[] newArray(int i) {
            return new OutputTarget[i];
        }
    };
    public OutputStreamConfig config;
    public Surface surface;

    public OutputTarget() {
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        this.config.writeToParcel(parcel, i);
        this.surface.writeToParcel(parcel, i);
    }

    public void readFromParcel(Parcel parcel) {
        this.config.readFromParcel(parcel);
        this.surface.readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private OutputTarget(Parcel parcel) {
        readFromParcel(parcel);
    }
}
