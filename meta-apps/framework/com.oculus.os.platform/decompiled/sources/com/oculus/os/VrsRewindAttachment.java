package com.oculus.os;

import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class VrsRewindAttachment implements Parcelable {
    public static final Parcelable.Creator<VrsRewindAttachment> CREATOR = new Parcelable.Creator<VrsRewindAttachment>() { // from class: com.oculus.os.VrsRewindAttachment.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindAttachment createFromParcel(Parcel parcel) {
            return new VrsRewindAttachment(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindAttachment[] newArray(int i) {
            return new VrsRewindAttachment[i];
        }
    };
    private String mGaiaFilename;
    private ParcelFileDescriptor mPfd;

    public VrsRewindAttachment(ParcelFileDescriptor parcelFileDescriptor, String str) {
        this.mPfd = parcelFileDescriptor;
        this.mGaiaFilename = str;
    }

    private VrsRewindAttachment(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeTypedObject(this.mPfd, i);
        parcel.writeString(this.mGaiaFilename);
    }

    public void readFromParcel(Parcel parcel) {
        this.mPfd = (ParcelFileDescriptor) parcel.readTypedObject(ParcelFileDescriptor.CREATOR);
        this.mGaiaFilename = parcel.readString();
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
}
