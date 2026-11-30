package com.oculus.library.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;

/* loaded from: classes.dex */
public final class InputDevice implements Parcelable {
    public static final Parcelable.Creator<InputDevice> CREATOR = new Parcelable.Creator<InputDevice>() { // from class: com.oculus.library.model.InputDevice.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InputDevice[] newArray(int i) {
            return new InputDevice[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InputDevice createFromParcel(Parcel parcel) {
            return new InputDevice(parcel);
        }
    };
    public String name;
    public String tag;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public InputDevice(String str, String str2) {
        this.tag = str;
        this.name = str2;
    }

    protected InputDevice(Parcel parcel) {
        this.tag = parcel.readString();
        this.name = parcel.readString();
    }

    public final String toString() {
        return String.format(Locale.US, "{InputDevice tag=%s name=%s}", this.tag, this.name);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.tag);
        parcel.writeString(this.name);
    }
}
