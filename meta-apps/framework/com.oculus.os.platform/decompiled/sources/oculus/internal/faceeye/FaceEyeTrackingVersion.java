package oculus.internal.faceeye;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class FaceEyeTrackingVersion implements Parcelable {
    public static final Parcelable.Creator<FaceEyeTrackingVersion> CREATOR = new Parcelable.Creator<FaceEyeTrackingVersion>() { // from class: oculus.internal.faceeye.FaceEyeTrackingVersion.1
        @Override // android.os.Parcelable.Creator
        public FaceEyeTrackingVersion createFromParcel(Parcel parcel) {
            FaceEyeTrackingVersion faceEyeTrackingVersion = new FaceEyeTrackingVersion();
            faceEyeTrackingVersion.readFromParcel(parcel);
            return faceEyeTrackingVersion;
        }

        @Override // android.os.Parcelable.Creator
        public FaceEyeTrackingVersion[] newArray(int i) {
            return new FaceEyeTrackingVersion[i];
        }
    };
    public int major;
    public int minor;
    public int patch;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.major);
        parcel.writeInt(this.minor);
        parcel.writeInt(this.patch);
        int dataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(dataPosition);
        parcel.writeInt(dataPosition2 - dataPosition);
        parcel.setDataPosition(dataPosition2);
    }

    public final void readFromParcel(Parcel parcel) {
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        if (readInt < 0) {
            return;
        }
        try {
            this.major = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.minor = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.patch = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
            }
        } finally {
            parcel.setDataPosition(dataPosition + readInt);
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }
}
