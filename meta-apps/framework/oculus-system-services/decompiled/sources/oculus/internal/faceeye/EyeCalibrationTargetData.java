package oculus.internal.faceeye;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class EyeCalibrationTargetData implements Parcelable {
    public static final Parcelable.Creator<EyeCalibrationTargetData> CREATOR = new Parcelable.Creator<EyeCalibrationTargetData>() { // from class: oculus.internal.faceeye.EyeCalibrationTargetData.1
        @Override // android.os.Parcelable.Creator
        public EyeCalibrationTargetData createFromParcel(Parcel parcel) {
            return new EyeCalibrationTargetData(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public EyeCalibrationTargetData[] newArray(int i) {
            return new EyeCalibrationTargetData[i];
        }
    };
    private double interactionDuration;
    private double lastUpdateTimestamp;
    private Status status;
    private Vector3f target;

    public enum Status {
        INVALID(0),
        VALID(1),
        MOVING(2),
        STOPPED(3),
        IMPLICIT(4);

        private int value;

        Status(int i) {
            this.value = i;
        }

        public int getValue() {
            return this.value;
        }

        static Status fromInt(int i) {
            return values()[i];
        }
    }

    public static class Vector3f {
        float x;
        float y;
        float z;

        public Vector3f() {
            this.x = 0.0f;
            this.x = 0.0f;
            this.x = 0.0f;
        }

        public Vector3f(float f, float f2, float f3) {
            this.x = f;
            this.y = f2;
            this.z = f3;
        }
    }

    public EyeCalibrationTargetData() {
        this.target = new Vector3f();
    }

    private EyeCalibrationTargetData(Parcel parcel) {
        this.target = new Vector3f();
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeDouble(this.lastUpdateTimestamp);
        parcel.writeDouble(this.interactionDuration);
        parcel.writeFloat(this.target.x);
        parcel.writeFloat(this.target.y);
        parcel.writeFloat(this.target.z);
        parcel.writeInt(this.status.getValue());
    }

    public void readFromParcel(Parcel parcel) {
        this.lastUpdateTimestamp = parcel.readDouble();
        this.interactionDuration = parcel.readDouble();
        this.target.x = parcel.readFloat();
        this.target.y = parcel.readFloat();
        this.target.z = parcel.readFloat();
        this.status = Status.fromInt(parcel.readInt());
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public double getLastUpdate() {
        return this.lastUpdateTimestamp;
    }

    public double getInteractionDuration() {
        return this.interactionDuration;
    }

    public Vector3f getTarget() {
        return this.target;
    }

    public Status getStatus() {
        return this.status;
    }

    public void setLastUpdate(double d) {
        this.lastUpdateTimestamp = d;
    }

    public void setInteractionDuration(double d) {
        this.interactionDuration = d;
    }

    public void setTarget(Vector3f vector3f) {
        this.target = vector3f;
    }

    public void setStatus(Status status) {
        this.status = status;
    }
}
