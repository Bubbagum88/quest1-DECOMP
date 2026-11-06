package com.oculus.model;

import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class LazyStringWithUri implements Parcelable {
    public static final Parcelable.Creator<LazyStringWithUri> CREATOR = new Parcelable.Creator<LazyStringWithUri>() { // from class: com.oculus.model.LazyStringWithUri.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LazyStringWithUri createFromParcel(Parcel parcel) {
            return new LazyStringWithUri(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LazyStringWithUri[] newArray(int i) {
            return new LazyStringWithUri[i];
        }
    };
    public final LazyString mText;
    public final Uri mUri;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mText, i);
        parcel.writeParcelable(this.mUri, i);
    }

    public LazyStringWithUri(Parcel parcel) {
        this.mText = (LazyString) C04780kz.A0F(parcel, LazyString.class);
        this.mUri = (Uri) C04780kz.A0F(parcel, Uri.class);
    }
}
