package oculus.internal.inputsettings;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class ThumbstickUpAngleCalibrationResult implements Parcelable {
    public static final Parcelable.Creator<ThumbstickUpAngleCalibrationResult> CREATOR = new Parcelable.Creator<ThumbstickUpAngleCalibrationResult>() { // from class: oculus.internal.inputsettings.ThumbstickUpAngleCalibrationResult.1
        @Override // android.os.Parcelable.Creator
        public ThumbstickUpAngleCalibrationResult createFromParcel(Parcel parcel) {
            ThumbstickUpAngleCalibrationResult thumbstickUpAngleCalibrationResult = new ThumbstickUpAngleCalibrationResult();
            thumbstickUpAngleCalibrationResult.readFromParcel(parcel);
            return thumbstickUpAngleCalibrationResult;
        }

        @Override // android.os.Parcelable.Creator
        public ThumbstickUpAngleCalibrationResult[] newArray(int i) {
            return new ThumbstickUpAngleCalibrationResult[i];
        }
    };
    public int status;
    public float upAngle;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.status);
        parcel.writeFloat(this.upAngle);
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
            this.upAngle = parcel.readFloat();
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
