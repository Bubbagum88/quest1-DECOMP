package com.oculus.model;

import android.content.Context;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes3.dex */
public class LazyString implements Parcelable {
    public static final Parcelable.Creator<LazyString> CREATOR = new Parcelable.Creator<LazyString>() { // from class: com.oculus.model.LazyString.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LazyString createFromParcel(Parcel parcel) {
            return new LazyString(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LazyString[] newArray(int i) {
            return new LazyString[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LazyString createFromParcel(Parcel parcel) {
            return new LazyString(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LazyString[] newArray(int i) {
            return new LazyString[i];
        }
    };
    public final int mResourceId;
    public final String mString;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public String get(Context context) {
        String str = this.mString;
        return str == null ? context.getString(this.mResourceId) : str;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mString);
        parcel.writeInt(this.mResourceId);
    }

    public LazyString(Parcel parcel) {
        this.mString = parcel.readString();
        this.mResourceId = parcel.readInt();
    }

    public LazyString(int i) {
        this.mString = null;
        this.mResourceId = i;
    }

    public LazyString(String str) {
        this.mString = str;
        this.mResourceId = 0;
    }
}
