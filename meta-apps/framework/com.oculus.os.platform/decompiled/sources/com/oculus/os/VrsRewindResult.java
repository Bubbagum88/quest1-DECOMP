package com.oculus.os;

import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class VrsRewindResult implements Parcelable {
    public static final Parcelable.Creator<VrsRewindResult> CREATOR = new Parcelable.Creator<VrsRewindResult>() { // from class: com.oculus.os.VrsRewindResult.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindResult createFromParcel(Parcel parcel) {
            return new VrsRewindResult(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindResult[] newArray(int i) {
            return new VrsRewindResult[i];
        }
    };
    private String mGaiaFilename;
    private List<String> mGaiaTags;
    private ParcelFileDescriptor mPfd;

    public VrsRewindResult(ParcelFileDescriptor parcelFileDescriptor, String str, List<String> list) {
        this.mPfd = parcelFileDescriptor;
        this.mGaiaFilename = str;
        this.mGaiaTags = list;
    }

    private VrsRewindResult(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeTypedObject(this.mPfd, i);
        parcel.writeString(this.mGaiaFilename);
        parcel.writeStringList(this.mGaiaTags);
    }

    public void readFromParcel(Parcel parcel) {
        this.mPfd = (ParcelFileDescriptor) parcel.readTypedObject(ParcelFileDescriptor.CREATOR);
        this.mGaiaFilename = parcel.readString();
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

    public List<String> getGaiaTags() {
        return Collections.unmodifiableList(this.mGaiaTags);
    }
}
