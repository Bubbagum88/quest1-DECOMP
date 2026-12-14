package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class VrsRewindHandSettings implements Parcelable {
    public static final Parcelable.Creator<VrsRewindHandSettings> CREATOR = new Parcelable.Creator<VrsRewindHandSettings>() { // from class: com.oculus.os.VrsRewindHandSettings.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindHandSettings createFromParcel(Parcel parcel) {
            return new VrsRewindHandSettings(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindHandSettings[] newArray(int i) {
            return new VrsRewindHandSettings[i];
        }
    };
    private boolean mCaptureHandImages;
    private int mHandDecimationFactor;

    public VrsRewindHandSettings() {
        this.mCaptureHandImages = false;
        this.mHandDecimationFactor = 1;
    }

    public VrsRewindHandSettings(boolean z, int i) {
        this.mCaptureHandImages = false;
        this.mHandDecimationFactor = 1;
        this.mCaptureHandImages = z;
        this.mHandDecimationFactor = i;
    }

    private VrsRewindHandSettings(Parcel parcel) {
        this.mCaptureHandImages = false;
        this.mHandDecimationFactor = 1;
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBoolean(this.mCaptureHandImages);
        parcel.writeInt(this.mHandDecimationFactor);
    }

    public void readFromParcel(Parcel parcel) {
        this.mCaptureHandImages = parcel.readBoolean();
        this.mHandDecimationFactor = parcel.readInt();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean getCaptureHandImages() {
        return this.mCaptureHandImages;
    }

    public int getHandDecimationFactor() {
        return this.mHandDecimationFactor;
    }
}
