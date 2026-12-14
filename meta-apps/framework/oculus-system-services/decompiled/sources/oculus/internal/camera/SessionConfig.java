package oculus.internal.camera;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class SessionConfig implements Parcelable {
    public static final Parcelable.Creator<SessionConfig> CREATOR = new Parcelable.Creator<SessionConfig>() { // from class: oculus.internal.camera.SessionConfig.1
        @Override // android.os.Parcelable.Creator
        public SessionConfig createFromParcel(Parcel parcel) {
            return new SessionConfig(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public SessionConfig[] newArray(int i) {
            return new SessionConfig[i];
        }
    };
    public int syncMode;
    public OutputTarget[] targets;

    public SessionConfig() {
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.syncMode);
        parcel.writeTypedArray(this.targets, i);
    }

    public void readFromParcel(Parcel parcel) {
        this.syncMode = parcel.readInt();
        parcel.readTypedArray(this.targets, OutputTarget.CREATOR);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private SessionConfig(Parcel parcel) {
        readFromParcel(parcel);
    }
}
