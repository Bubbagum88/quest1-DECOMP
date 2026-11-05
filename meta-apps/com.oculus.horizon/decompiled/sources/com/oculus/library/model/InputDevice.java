package com.oculus.library.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
public class InputDevice implements Parcelable {
    public static final Parcelable.Creator<InputDevice> CREATOR = new Parcelable.Creator<InputDevice>() { // from class: com.oculus.library.model.InputDevice.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InputDevice createFromParcel(Parcel parcel) {
            return new InputDevice(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InputDevice[] newArray(int i) {
            return new InputDevice[i];
        }
    };
    public String name;
    public String tag;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        Locale locale = Locale.US;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = this.tag;
        objArrA1Z[1] = this.name;
        return String.format(locale, "{InputDevice tag=%s name=%s}", objArrA1Z);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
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
