package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Objects;

/* loaded from: classes.dex */
public final class DeviceAuthToken implements Parcelable {
    public static final Parcelable.Creator<DeviceAuthToken> CREATOR = new Creator();
    private final long mExpirationTime;
    private final String mValue;

    private DeviceAuthToken(String str, long j) {
        if (str == null) {
            throw new NullPointerException("value is null");
        }
        this.mValue = str;
        this.mExpirationTime = j;
    }

    public static DeviceAuthToken of(String str, long j) {
        return new DeviceAuthToken(str, j);
    }

    public String value() {
        return this.mValue;
    }

    public long expirationTime() {
        return this.mExpirationTime;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mValue);
        parcel.writeLong(this.mExpirationTime);
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof DeviceAuthToken)) {
            return false;
        }
        DeviceAuthToken deviceAuthToken = (DeviceAuthToken) obj;
        return Objects.equals(this.mValue, deviceAuthToken.mValue) && this.mExpirationTime == deviceAuthToken.mExpirationTime;
    }

    public int hashCode() {
        return Objects.hash(this.mValue, Long.valueOf(this.mExpirationTime));
    }

    public String toString() {
        return "{value: x, expirationTime: " + this.mExpirationTime + "}";
    }

    private static final class Creator implements Parcelable.Creator<DeviceAuthToken> {
        private Creator() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public DeviceAuthToken createFromParcel(Parcel parcel) {
            return DeviceAuthToken.of(parcel.readString(), parcel.readLong());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public DeviceAuthToken[] newArray(int i) {
            return new DeviceAuthToken[i];
        }
    }
}
