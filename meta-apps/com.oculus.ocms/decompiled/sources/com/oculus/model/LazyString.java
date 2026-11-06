package com.oculus.model;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes2.dex */
public class LazyString implements Parcelable {
    public static final Parcelable.Creator<LazyString> CREATOR = new Parcelable.Creator<LazyString>() { // from class: com.oculus.model.LazyString.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LazyString createFromParcel(Parcel parcel) {
            return new LazyString(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LazyString[] newArray(int i) {
            return new LazyString[i];
        }
    };
    public final int mResourceId;
    public final String mString;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mString);
        parcel.writeInt(this.mResourceId);
    }

    public LazyString(Parcel parcel) {
        this.mString = parcel.readString();
        this.mResourceId = parcel.readInt();
    }
}
