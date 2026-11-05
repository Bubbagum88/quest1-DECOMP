package com.facebook.login;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.login.DeviceAuthDialog$RequestState;

/* loaded from: classes2.dex */
public class DeviceAuthDialog$RequestState implements Parcelable {
    public static final Parcelable.Creator<DeviceAuthDialog$RequestState> CREATOR = new Parcelable.Creator<DeviceAuthDialog$RequestState>() { // from class: X.1qS
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DeviceAuthDialog$RequestState createFromParcel(Parcel parcel) {
            return new DeviceAuthDialog$RequestState(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DeviceAuthDialog$RequestState[] newArray(int i) {
            return new DeviceAuthDialog$RequestState[i];
        }
    };
    public long A00;
    public long A01;
    public String A02;
    public String A03;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A03);
        parcel.writeString(this.A02);
        parcel.writeLong(this.A00);
        parcel.writeLong(this.A01);
    }

    public DeviceAuthDialog$RequestState(Parcel parcel) {
        this.A03 = parcel.readString();
        this.A02 = parcel.readString();
        this.A00 = parcel.readLong();
        this.A01 = parcel.readLong();
    }

    public DeviceAuthDialog$RequestState() {
    }
}
