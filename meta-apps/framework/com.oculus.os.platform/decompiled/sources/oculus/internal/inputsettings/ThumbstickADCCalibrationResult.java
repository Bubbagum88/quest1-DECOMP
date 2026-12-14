package oculus.internal.inputsettings;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class ThumbstickADCCalibrationResult implements Parcelable {
    public static final Parcelable.Creator<ThumbstickADCCalibrationResult> CREATOR = new Parcelable.Creator<ThumbstickADCCalibrationResult>() { // from class: oculus.internal.inputsettings.ThumbstickADCCalibrationResult.1
        @Override // android.os.Parcelable.Creator
        public ThumbstickADCCalibrationResult createFromParcel(Parcel parcel) {
            ThumbstickADCCalibrationResult thumbstickADCCalibrationResult = new ThumbstickADCCalibrationResult();
            thumbstickADCCalibrationResult.readFromParcel(parcel);
            return thumbstickADCCalibrationResult;
        }

        @Override // android.os.Parcelable.Creator
        public ThumbstickADCCalibrationResult[] newArray(int i) {
            return new ThumbstickADCCalibrationResult[i];
        }
    };
    public ThumbstickADCRange range;
    public int status;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.status);
        if (this.range != null) {
            parcel.writeInt(1);
            this.range.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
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
            this.status = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            if (parcel.readInt() != 0) {
                this.range = ThumbstickADCRange.CREATOR.createFromParcel(parcel);
            } else {
                this.range = null;
            }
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
