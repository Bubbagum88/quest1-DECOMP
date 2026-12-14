package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class FaceEyeLedInfo implements Parcelable {
    public static final Parcelable.Creator<FaceEyeLedInfo> CREATOR = new Parcelable.Creator<FaceEyeLedInfo>() { // from class: oculus.internal.FaceEyeLedInfo.1
        @Override // android.os.Parcelable.Creator
        public FaceEyeLedInfo createFromParcel(Parcel parcel) {
            return new FaceEyeLedInfo(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public FaceEyeLedInfo[] newArray(int i) {
            return new FaceEyeLedInfo[i];
        }
    };
    private int current;
    private int time;

    public FaceEyeLedInfo() {
        this.time = 0;
        this.current = 0;
    }

    private FaceEyeLedInfo(Parcel parcel) {
        this.time = 0;
        this.current = 0;
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.time);
        parcel.writeInt(this.current);
    }

    public void readFromParcel(Parcel parcel) {
        this.time = parcel.readInt();
        this.current = parcel.readInt();
    }
}
