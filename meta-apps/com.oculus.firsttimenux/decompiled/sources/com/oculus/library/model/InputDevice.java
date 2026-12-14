package com.oculus.library.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import java.util.Locale;

/* loaded from: classes.dex */
public class InputDevice implements Parcelable {
    public static final Parcelable.Creator<InputDevice> CREATOR = new Parcelable.Creator<InputDevice>() { // from class: com.oculus.library.model.InputDevice.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public InputDevice createFromParcel(Parcel parcel) {
            return new InputDevice(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public InputDevice[] newArray(int i) {
            return new InputDevice[i];
        }
    };
    public String name;
    public String tag;

    @Override // android.os.Parcelable
    public int describeContents() {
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

    public String toString() {
        return String.format(Locale.US, "{InputDevice tag=%s name=%s}", this.tag, this.name);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.tag);
        parcel.writeString(this.name);
    }

    public String generateDeviceString() {
        return this.tag + PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + this.name;
    }

    public static InputDevice generateFromDeviceString(String str) {
        String[] split = str.split(PartyCallsManagerModuleImpl.ID_LIST_DELIMITER);
        if (split.length != 2) {
            return null;
        }
        return new InputDevice(split[0], split[1]);
    }
}
