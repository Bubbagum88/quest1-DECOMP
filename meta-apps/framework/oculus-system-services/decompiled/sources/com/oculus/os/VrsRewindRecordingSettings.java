package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class VrsRewindRecordingSettings implements Parcelable {
    public static final Parcelable.Creator<VrsRewindRecordingSettings> CREATOR = new Parcelable.Creator<VrsRewindRecordingSettings>() { // from class: com.oculus.os.VrsRewindRecordingSettings.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindRecordingSettings createFromParcel(Parcel parcel) {
            return new VrsRewindRecordingSettings(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindRecordingSettings[] newArray(int i) {
            return new VrsRewindRecordingSettings[i];
        }
    };
    private VrsRewindDepthSettings mDepthSettings;
    private VrsRewindFaceSettings mFaceSettings;
    private VrsRewindHandSettings mHandSettings;
    private VrsRewindRgbSettings mRgbSettings;
    private VrsRewindSlamSettings mSlamSettings;

    public VrsRewindRecordingSettings(VrsRewindSlamSettings vrsRewindSlamSettings, VrsRewindFaceSettings vrsRewindFaceSettings, VrsRewindRgbSettings vrsRewindRgbSettings, VrsRewindDepthSettings vrsRewindDepthSettings, VrsRewindHandSettings vrsRewindHandSettings) {
        this.mSlamSettings = vrsRewindSlamSettings;
        this.mFaceSettings = vrsRewindFaceSettings;
        this.mRgbSettings = vrsRewindRgbSettings;
        this.mDepthSettings = vrsRewindDepthSettings;
        this.mHandSettings = vrsRewindHandSettings;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeTypedObject(this.mSlamSettings, i);
        parcel.writeTypedObject(this.mFaceSettings, i);
        parcel.writeTypedObject(this.mRgbSettings, i);
        parcel.writeTypedObject(this.mDepthSettings, i);
        parcel.writeTypedObject(this.mHandSettings, i);
    }

    private VrsRewindRecordingSettings(Parcel parcel) {
        readFromParcel(parcel);
    }

    public void readFromParcel(Parcel parcel) {
        this.mSlamSettings = (VrsRewindSlamSettings) parcel.readTypedObject(VrsRewindSlamSettings.CREATOR);
        this.mFaceSettings = (VrsRewindFaceSettings) parcel.readTypedObject(VrsRewindFaceSettings.CREATOR);
        this.mRgbSettings = (VrsRewindRgbSettings) parcel.readTypedObject(VrsRewindRgbSettings.CREATOR);
        this.mDepthSettings = (VrsRewindDepthSettings) parcel.readTypedObject(VrsRewindDepthSettings.CREATOR);
        this.mHandSettings = (VrsRewindHandSettings) parcel.readTypedObject(VrsRewindHandSettings.CREATOR);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public VrsRewindSlamSettings getSlamSettings() {
        return this.mSlamSettings;
    }

    public VrsRewindFaceSettings getFaceSettings() {
        return this.mFaceSettings;
    }

    public VrsRewindRgbSettings getRgbSettings() {
        return this.mRgbSettings;
    }

    public VrsRewindDepthSettings getDepthSettings() {
        return this.mDepthSettings;
    }

    public VrsRewindHandSettings getHandSettings() {
        return this.mHandSettings;
    }
}
