package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class FrameRateInfo implements Parcelable {
    public static final Parcelable.Creator<FrameRateInfo> CREATOR = new Parcelable.Creator<FrameRateInfo>() { // from class: oculus.internal.FrameRateInfo.1
        @Override // android.os.Parcelable.Creator
        public FrameRateInfo createFromParcel(Parcel parcel) {
            return new FrameRateInfo(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public FrameRateInfo[] newArray(int i) {
            return new FrameRateInfo[i];
        }
    };
    private double frameRate;

    public FrameRateInfo() {
        this.frameRate = 0.0d;
    }

    private FrameRateInfo(Parcel parcel) {
        this.frameRate = 0.0d;
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeDouble(this.frameRate);
    }

    public void readFromParcel(Parcel parcel) {
        this.frameRate = parcel.readDouble();
    }
}
