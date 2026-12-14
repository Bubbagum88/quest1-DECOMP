package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class VrsRewindSlamSettings implements Parcelable {
    public static final Parcelable.Creator<VrsRewindSlamSettings> CREATOR = new Parcelable.Creator<VrsRewindSlamSettings>() { // from class: com.oculus.os.VrsRewindSlamSettings.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindSlamSettings createFromParcel(Parcel parcel) {
            return new VrsRewindSlamSettings(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindSlamSettings[] newArray(int i) {
            return new VrsRewindSlamSettings[i];
        }
    };
    private double mCameraFpsSlam;
    private boolean mCaptureHeadsetImu;
    private boolean mCaptureHeadsetMagnetometer;
    private boolean mCaptureSlamImages;
    private boolean mRunSlamDynamicExposureControl;
    private int mSlamCameraDecimationFactor;

    public VrsRewindSlamSettings() {
        this.mCaptureSlamImages = false;
        this.mCameraFpsSlam = 30.0d;
        this.mCaptureHeadsetImu = false;
        this.mCaptureHeadsetMagnetometer = false;
        this.mRunSlamDynamicExposureControl = false;
        this.mSlamCameraDecimationFactor = 1;
    }

    public VrsRewindSlamSettings(boolean z, double d, boolean z2, boolean z3, boolean z4, int i) {
        this.mCaptureSlamImages = false;
        this.mCameraFpsSlam = 30.0d;
        this.mCaptureHeadsetImu = false;
        this.mCaptureHeadsetMagnetometer = false;
        this.mRunSlamDynamicExposureControl = false;
        this.mSlamCameraDecimationFactor = 1;
        this.mCaptureSlamImages = z;
        this.mCameraFpsSlam = d;
        this.mCaptureHeadsetImu = z2;
        this.mCaptureHeadsetMagnetometer = z3;
        this.mRunSlamDynamicExposureControl = z4;
        this.mSlamCameraDecimationFactor = i;
    }

    private VrsRewindSlamSettings(Parcel parcel) {
        this.mCaptureSlamImages = false;
        this.mCameraFpsSlam = 30.0d;
        this.mCaptureHeadsetImu = false;
        this.mCaptureHeadsetMagnetometer = false;
        this.mRunSlamDynamicExposureControl = false;
        this.mSlamCameraDecimationFactor = 1;
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBoolean(this.mCaptureSlamImages);
        parcel.writeDouble(this.mCameraFpsSlam);
        parcel.writeBoolean(this.mCaptureHeadsetImu);
        parcel.writeBoolean(this.mCaptureHeadsetMagnetometer);
        parcel.writeBoolean(this.mRunSlamDynamicExposureControl);
        parcel.writeInt(this.mSlamCameraDecimationFactor);
    }

    public void readFromParcel(Parcel parcel) {
        this.mCaptureSlamImages = parcel.readBoolean();
        this.mCameraFpsSlam = parcel.readDouble();
        this.mCaptureHeadsetImu = parcel.readBoolean();
        this.mCaptureHeadsetMagnetometer = parcel.readBoolean();
        this.mRunSlamDynamicExposureControl = parcel.readBoolean();
        this.mSlamCameraDecimationFactor = parcel.readInt();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean getCaptureSlamImages() {
        return this.mCaptureSlamImages;
    }

    public double getCameraFpsSlam() {
        return this.mCameraFpsSlam;
    }

    public boolean getCaptureHeadsetImu() {
        return this.mCaptureHeadsetImu;
    }

    public boolean getCaptureHeadsetMagnetometer() {
        return this.mCaptureHeadsetMagnetometer;
    }

    public boolean getRunSlamDynamicExposureControl() {
        return this.mRunSlamDynamicExposureControl;
    }

    public int getSlamCameraDecimationFactor() {
        return this.mSlamCameraDecimationFactor;
    }
}
