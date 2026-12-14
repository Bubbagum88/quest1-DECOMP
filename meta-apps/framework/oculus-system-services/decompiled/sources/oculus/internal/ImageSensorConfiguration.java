package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class ImageSensorConfiguration implements Parcelable {
    public static final Parcelable.Creator<ImageSensorConfiguration> CREATOR = new Parcelable.Creator<ImageSensorConfiguration>() { // from class: oculus.internal.ImageSensorConfiguration.1
        @Override // android.os.Parcelable.Creator
        public ImageSensorConfiguration createFromParcel(Parcel parcel) {
            return new ImageSensorConfiguration(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public ImageSensorConfiguration[] newArray(int i) {
            return new ImageSensorConfiguration[i];
        }
    };
    public int cameraId;
    public String description;
    public String deviceSerial;
    public String deviceType;
    public String deviceVersion;
    public double exposureDurationMax;
    public double exposureDurationMin;
    public String factoryCalibration;
    public double gainMax;
    public double gainMin;
    public double gammaFactor;
    public ImageFormat imageFormat;
    public double nominalRateHz;
    public String onlineCalibration;
    public String sensorModel;
    public String sensorSerial;
    public boolean synchronizedWithOtherSensors;

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.deviceType);
        parcel.writeString(this.deviceVersion);
        parcel.writeString(this.deviceSerial);
        parcel.writeInt(this.cameraId);
        parcel.writeString(this.sensorModel);
        parcel.writeString(this.sensorSerial);
        parcel.writeDouble(this.nominalRateHz);
        this.imageFormat.writeToParcel(parcel, i);
        parcel.writeDouble(this.exposureDurationMin);
        parcel.writeDouble(this.exposureDurationMax);
        parcel.writeDouble(this.gainMin);
        parcel.writeDouble(this.gainMax);
        parcel.writeDouble(this.gammaFactor);
        parcel.writeBoolean(this.synchronizedWithOtherSensors);
        parcel.writeString(this.factoryCalibration);
        parcel.writeString(this.onlineCalibration);
        parcel.writeString(this.description);
    }

    public void readFromParcel(Parcel parcel) {
        this.deviceType = parcel.readString();
        this.deviceVersion = parcel.readString();
        this.deviceSerial = parcel.readString();
        this.cameraId = parcel.readInt();
        this.sensorModel = parcel.readString();
        this.sensorSerial = parcel.readString();
        this.nominalRateHz = parcel.readDouble();
        this.imageFormat.readFromParcel(parcel);
        this.exposureDurationMin = parcel.readDouble();
        this.exposureDurationMax = parcel.readDouble();
        this.gainMin = parcel.readDouble();
        this.gainMax = parcel.readDouble();
        this.gammaFactor = parcel.readDouble();
        this.synchronizedWithOtherSensors = parcel.readBoolean();
        this.factoryCalibration = parcel.readString();
        this.onlineCalibration = parcel.readString();
        this.description = parcel.readString();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private ImageSensorConfiguration(Parcel parcel) {
        readFromParcel(parcel);
    }
}
