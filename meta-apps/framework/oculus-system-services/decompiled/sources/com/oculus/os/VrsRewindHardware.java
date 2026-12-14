package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class VrsRewindHardware implements Parcelable {
    public static final Parcelable.Creator<VrsRewindHardware> CREATOR = new Parcelable.Creator<VrsRewindHardware>() { // from class: com.oculus.os.VrsRewindHardware.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindHardware createFromParcel(Parcel parcel) {
            return new VrsRewindHardware(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrsRewindHardware[] newArray(int i) {
            return new VrsRewindHardware[i];
        }
    };
    private String mSerial;
    private String mType;
    private String mVersion;

    public VrsRewindHardware(String str, String str2, String str3) {
        this.mType = str;
        this.mSerial = str2;
        this.mVersion = str3;
    }

    private VrsRewindHardware(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mType);
        parcel.writeString(this.mSerial);
        parcel.writeString(this.mVersion);
    }

    public void readFromParcel(Parcel parcel) {
        this.mType = parcel.readString();
        this.mSerial = parcel.readString();
        this.mVersion = parcel.readString();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public String getType() {
        return this.mType;
    }

    public String getSerial() {
        return this.mSerial;
    }

    public String getVersion() {
        return this.mVersion;
    }
}
