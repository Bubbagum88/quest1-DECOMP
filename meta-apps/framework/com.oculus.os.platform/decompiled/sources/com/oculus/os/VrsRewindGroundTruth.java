package com.oculus.os;

import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class VrsRewindGroundTruth implements Parcelable {
    public static final Parcelable.Creator<VrsRewindGroundTruth> CREATOR = new Parcelable.Creator<VrsRewindGroundTruth>() { // from class: com.oculus.os.VrsRewindGroundTruth.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindGroundTruth createFromParcel(Parcel parcel) {
            return new VrsRewindGroundTruth(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindGroundTruth[] newArray(int i) {
            return new VrsRewindGroundTruth[i];
        }
    };
    private String mGaiaFilename;
    private List<String> mGaiaTags;
    private String mGaiaType;
    private ParcelFileDescriptor mPfd;

    public VrsRewindGroundTruth(ParcelFileDescriptor parcelFileDescriptor, String str, String str2, List<String> list) {
        this.mPfd = parcelFileDescriptor;
        this.mGaiaFilename = str;
        this.mGaiaType = str2;
        this.mGaiaTags = list;
    }

    private VrsRewindGroundTruth(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeTypedObject(this.mPfd, i);
        parcel.writeString(this.mGaiaFilename);
        parcel.writeString(this.mGaiaType);
        parcel.writeStringList(this.mGaiaTags);
    }

    public void readFromParcel(Parcel parcel) {
        this.mPfd = (ParcelFileDescriptor) parcel.readTypedObject(ParcelFileDescriptor.CREATOR);
        this.mGaiaFilename = parcel.readString();
        this.mGaiaType = parcel.readString();
        this.mGaiaTags = new ArrayList();
        parcel.readStringList(this.mGaiaTags);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public ParcelFileDescriptor getPfd() {
        return this.mPfd;
    }

    public String getGaiaFilename() {
        return this.mGaiaFilename;
    }

    public String getGaiaType() {
        return this.mGaiaType;
    }

    public List<String> getGaiaTags() {
        return Collections.unmodifiableList(this.mGaiaTags);
    }
}
