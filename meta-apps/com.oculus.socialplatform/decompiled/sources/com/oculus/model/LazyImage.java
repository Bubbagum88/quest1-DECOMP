package com.oculus.model;

import android.content.Context;
import android.graphics.BitmapFactory;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.qplclient.Utils;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class LazyImage implements Parcelable {
    public static final Parcelable.Creator<LazyImage> CREATOR = new Parcelable.Creator<LazyImage>() { // from class: com.oculus.model.LazyImage.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LazyImage createFromParcel(Parcel parcel) {
            return new LazyImage(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LazyImage[] newArray(int i) {
            return new LazyImage[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LazyImage createFromParcel(Parcel parcel) {
            return new LazyImage(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LazyImage[] newArray(int i) {
            return new LazyImage[i];
        }
    };
    public final float mAspectRatio;
    public final int mResourceId;
    public final String mUri;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public float getAspectRatio(Context context) {
        float f = this.mAspectRatio;
        if (f != Utils.MEMORY_PRESSURE_0) {
            return f;
        }
        if (this.mResourceId == 0) {
            return Utils.MEMORY_PRESSURE_0;
        }
        BitmapFactory.Options options = new BitmapFactory.Options();
        options.inJustDecodeBounds = true;
        BitmapFactory.decodeResource(context.getResources(), this.mResourceId, options);
        return options.outWidth / options.outHeight;
    }

    public String getUri() {
        String str = this.mUri;
        if (str != null) {
            return str;
        }
        return C1Gc.A0s(C1Ge.A0C().scheme("res").path(String.valueOf(this.mResourceId)));
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mUri);
        parcel.writeInt(this.mResourceId);
        parcel.writeFloat(this.mAspectRatio);
    }

    public LazyImage(String str, float f) {
        this.mUri = str;
        this.mResourceId = 0;
        this.mAspectRatio = f;
    }

    public LazyImage(Parcel parcel) {
        this.mUri = parcel.readString();
        this.mResourceId = parcel.readInt();
        this.mAspectRatio = parcel.readFloat();
    }

    public LazyImage(int i) {
        this.mUri = null;
        this.mResourceId = i;
        this.mAspectRatio = Utils.MEMORY_PRESSURE_0;
    }
}
