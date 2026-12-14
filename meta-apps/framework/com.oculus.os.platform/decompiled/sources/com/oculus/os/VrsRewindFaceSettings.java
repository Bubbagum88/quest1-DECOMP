package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class VrsRewindFaceSettings implements Parcelable {
    public static final Parcelable.Creator<VrsRewindFaceSettings> CREATOR = new Parcelable.Creator<VrsRewindFaceSettings>() { // from class: com.oculus.os.VrsRewindFaceSettings.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindFaceSettings createFromParcel(Parcel parcel) {
            return new VrsRewindFaceSettings(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindFaceSettings[] newArray(int i) {
            return new VrsRewindFaceSettings[i];
        }
    };
    private List<VrsRewindFrameRate> mCameraFpsFace;
    private boolean mCaptureFaceImages;
    private int mFaceCameraDecimationFactor;

    public VrsRewindFaceSettings() {
        this.mCaptureFaceImages = false;
        this.mCameraFpsFace = new ArrayList();
        this.mFaceCameraDecimationFactor = 1;
    }

    public VrsRewindFaceSettings(boolean z, List<VrsRewindFrameRate> list, int i) {
        this.mCaptureFaceImages = false;
        this.mCameraFpsFace = new ArrayList();
        this.mFaceCameraDecimationFactor = 1;
        this.mCaptureFaceImages = z;
        this.mCameraFpsFace = list;
        this.mFaceCameraDecimationFactor = i;
    }

    private VrsRewindFaceSettings(Parcel parcel) {
        this.mCaptureFaceImages = false;
        this.mCameraFpsFace = new ArrayList();
        this.mFaceCameraDecimationFactor = 1;
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBoolean(this.mCaptureFaceImages);
        ArrayList arrayList = new ArrayList();
        Iterator<VrsRewindFrameRate> it = this.mCameraFpsFace.iterator();
        while (it.hasNext()) {
            arrayList.add(it.next().name());
        }
        parcel.writeStringList(arrayList);
        parcel.writeInt(this.mFaceCameraDecimationFactor);
    }

    public void readFromParcel(Parcel parcel) {
        this.mCaptureFaceImages = parcel.readBoolean();
        ArrayList arrayList = new ArrayList();
        parcel.readStringList(arrayList);
        this.mCameraFpsFace = new ArrayList();
        Iterator<String> it = arrayList.iterator();
        while (it.hasNext()) {
            this.mCameraFpsFace.add(VrsRewindFrameRate.valueOf(it.next()));
        }
        this.mFaceCameraDecimationFactor = parcel.readInt();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean getCaptureFaceImages() {
        return this.mCaptureFaceImages;
    }

    public VrsRewindFrameRate[] getCameraFpsFace() {
        return (VrsRewindFrameRate[]) this.mCameraFpsFace.toArray(new VrsRewindFrameRate[0]);
    }

    public int getFaceCameraDecimationFactor() {
        return this.mFaceCameraDecimationFactor;
    }
}
