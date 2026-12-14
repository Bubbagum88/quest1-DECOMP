package com.oculus.library.model;

import X.C000200j;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;

/* loaded from: classes2.dex */
public class InputDevice implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.library.model.InputDevice.1
        @Override // android.os.Parcelable.Creator
        public InputDevice createFromParcel(Parcel parcel) {
            return new InputDevice(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public InputDevice[] newArray(int i) {
            return new InputDevice[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new InputDevice(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new InputDevice[i];
        }
    };
    public String name;
    public String tag;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static InputDevice generateFromDeviceString(String str) {
        String[] split = str.split(":");
        if (split.length != 2) {
            return null;
        }
        return new InputDevice(split[0], split[1]);
    }

    public String generateDeviceString() {
        return C000200j.A0H(this.tag, ":", this.name);
    }

    public String toString() {
        return String.format(Locale.US, "{InputDevice tag=%s name=%s}", this.tag, this.name);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.tag);
        parcel.writeString(this.name);
    }

    public InputDevice(Parcel parcel) {
        this.tag = parcel.readString();
        this.name = parcel.readString();
    }

    public InputDevice(String str, String str2) {
        this.tag = str;
        this.name = str2;
    }
}
