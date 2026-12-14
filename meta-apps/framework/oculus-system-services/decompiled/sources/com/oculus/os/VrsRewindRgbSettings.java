package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class VrsRewindRgbSettings implements Parcelable {
    public static final Parcelable.Creator<VrsRewindRgbSettings> CREATOR = new Parcelable.Creator<VrsRewindRgbSettings>() { // from class: com.oculus.os.VrsRewindRgbSettings.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindRgbSettings createFromParcel(Parcel parcel) {
            return new VrsRewindRgbSettings(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindRgbSettings[] newArray(int i) {
            return new VrsRewindRgbSettings[i];
        }
    };
    private double mCameraFpsRgb;
    private boolean mCaptureRgbImages;
    private int mRgbCameraDecimationFactor;
    private VrsRewindRgbImageFormat mRgbImageFormat;

    public VrsRewindRgbSettings() {
        this.mCaptureRgbImages = false;
        this.mCameraFpsRgb = 30.0d;
        this.mRgbCameraDecimationFactor = 1;
        this.mRgbImageFormat = VrsRewindRgbImageFormat.RGBB;
    }

    public VrsRewindRgbSettings(boolean z, double d, int i, VrsRewindRgbImageFormat vrsRewindRgbImageFormat) {
        this.mCaptureRgbImages = false;
        this.mCameraFpsRgb = 30.0d;
        this.mRgbCameraDecimationFactor = 1;
        this.mRgbImageFormat = VrsRewindRgbImageFormat.RGBB;
        this.mCaptureRgbImages = z;
        this.mCameraFpsRgb = d;
        this.mRgbCameraDecimationFactor = i;
        this.mRgbImageFormat = vrsRewindRgbImageFormat;
    }

    private VrsRewindRgbSettings(Parcel parcel) {
        this.mCaptureRgbImages = false;
        this.mCameraFpsRgb = 30.0d;
        this.mRgbCameraDecimationFactor = 1;
        this.mRgbImageFormat = VrsRewindRgbImageFormat.RGBB;
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBoolean(this.mCaptureRgbImages);
        parcel.writeDouble(this.mCameraFpsRgb);
        parcel.writeInt(this.mRgbCameraDecimationFactor);
        parcel.writeString(this.mRgbImageFormat.name());
    }

    public void readFromParcel(Parcel parcel) {
        this.mCaptureRgbImages = parcel.readBoolean();
        this.mCameraFpsRgb = parcel.readDouble();
        this.mRgbCameraDecimationFactor = parcel.readInt();
        this.mRgbImageFormat = VrsRewindRgbImageFormat.valueOf(parcel.readString());
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean getCaptureRgbImages() {
        return this.mCaptureRgbImages;
    }

    public double getCameraFpsRgb() {
        return this.mCameraFpsRgb;
    }

    public int getRgbCameraDecimationFactor() {
        return this.mRgbCameraDecimationFactor;
    }

    public VrsRewindRgbImageFormat getRgbImageFormat() {
        return this.mRgbImageFormat;
    }
}
