package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class VrsRewindDepthSettings implements Parcelable {
    public static final Parcelable.Creator<VrsRewindDepthSettings> CREATOR = new Parcelable.Creator<VrsRewindDepthSettings>() { // from class: com.oculus.os.VrsRewindDepthSettings.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindDepthSettings createFromParcel(Parcel parcel) {
            return new VrsRewindDepthSettings(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindDepthSettings[] newArray(int i) {
            return new VrsRewindDepthSettings[i];
        }
    };
    private boolean mCaptureDepthImages;
    private int mDepthDecimationFactor;
    private VrsRewindDepthProjectorMode mProjectorMode;
    private boolean mRunDepthDynamicExposureControl;

    public VrsRewindDepthSettings() {
        this.mCaptureDepthImages = false;
        this.mDepthDecimationFactor = 1;
        this.mRunDepthDynamicExposureControl = false;
        this.mProjectorMode = VrsRewindDepthProjectorMode.OFF;
    }

    public VrsRewindDepthSettings(boolean z, int i, boolean z2, VrsRewindDepthProjectorMode vrsRewindDepthProjectorMode) {
        this.mCaptureDepthImages = false;
        this.mDepthDecimationFactor = 1;
        this.mRunDepthDynamicExposureControl = false;
        this.mProjectorMode = VrsRewindDepthProjectorMode.OFF;
        this.mCaptureDepthImages = z;
        this.mDepthDecimationFactor = i;
        this.mRunDepthDynamicExposureControl = z2;
        this.mProjectorMode = vrsRewindDepthProjectorMode;
    }

    private VrsRewindDepthSettings(Parcel parcel) {
        this.mCaptureDepthImages = false;
        this.mDepthDecimationFactor = 1;
        this.mRunDepthDynamicExposureControl = false;
        this.mProjectorMode = VrsRewindDepthProjectorMode.OFF;
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBoolean(this.mCaptureDepthImages);
        parcel.writeInt(this.mDepthDecimationFactor);
        parcel.writeBoolean(this.mRunDepthDynamicExposureControl);
        parcel.writeString(this.mProjectorMode.name());
    }

    public void readFromParcel(Parcel parcel) {
        this.mCaptureDepthImages = parcel.readBoolean();
        this.mDepthDecimationFactor = parcel.readInt();
        this.mRunDepthDynamicExposureControl = parcel.readBoolean();
        this.mProjectorMode = VrsRewindDepthProjectorMode.valueOf(parcel.readString());
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean getCaptureDepthImages() {
        return this.mCaptureDepthImages;
    }

    public int getDepthDecimationFactor() {
        return this.mDepthDecimationFactor;
    }

    public boolean getRunDepthDynamicExposureControl() {
        return this.mRunDepthDynamicExposureControl;
    }

    public VrsRewindDepthProjectorMode getProjectorMode() {
        return this.mProjectorMode;
    }
}
