package com.oculus.model;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes2.dex */
public class LazyImage implements Parcelable {
    public static final Parcelable.Creator<LazyImage> CREATOR = new Parcelable.Creator<LazyImage>() { // from class: com.oculus.model.LazyImage.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LazyImage createFromParcel(Parcel parcel) {
            return new LazyImage(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LazyImage[] newArray(int i) {
            return new LazyImage[i];
        }
    };
    public final float mAspectRatio;
    public final int mResourceId;
    public final String mUri;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mUri);
        parcel.writeInt(this.mResourceId);
        parcel.writeFloat(this.mAspectRatio);
    }

    public LazyImage(Parcel parcel) {
        this.mUri = parcel.readString();
        this.mResourceId = parcel.readInt();
        this.mAspectRatio = parcel.readFloat();
    }
}
