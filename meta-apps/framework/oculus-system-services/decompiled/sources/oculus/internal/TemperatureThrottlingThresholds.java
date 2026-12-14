package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class TemperatureThrottlingThresholds implements Parcelable {
    public static final Parcelable.Creator<TemperatureThrottlingThresholds> CREATOR = new Parcelable.Creator<TemperatureThrottlingThresholds>() { // from class: oculus.internal.TemperatureThrottlingThresholds.1
        @Override // android.os.Parcelable.Creator
        public TemperatureThrottlingThresholds createFromParcel(Parcel parcel) {
            TemperatureThrottlingThresholds temperatureThrottlingThresholds = new TemperatureThrottlingThresholds();
            temperatureThrottlingThresholds.readFromParcel(parcel);
            return temperatureThrottlingThresholds;
        }

        @Override // android.os.Parcelable.Creator
        public TemperatureThrottlingThresholds[] newArray(int i) {
            return new TemperatureThrottlingThresholds[i];
        }
    };
    public float[] coldThresholds;
    public int domain;
    public float[] hotThresholds;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.domain);
        parcel.writeFloatArray(this.hotThresholds);
        parcel.writeFloatArray(this.coldThresholds);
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
            this.domain = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.hotThresholds = parcel.createFloatArray();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.coldThresholds = parcel.createFloatArray();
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
