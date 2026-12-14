package com.oculus.model;

import android.content.Context;
import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
public class LazyStringWithUri implements Parcelable {
    public static final Parcelable.Creator<LazyStringWithUri> CREATOR = new Parcelable.Creator<LazyStringWithUri>() { // from class: com.oculus.model.LazyStringWithUri.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LazyStringWithUri createFromParcel(Parcel parcel) {
            return new LazyStringWithUri(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LazyStringWithUri[] newArray(int i) {
            return new LazyStringWithUri[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LazyStringWithUri createFromParcel(Parcel parcel) {
            return new LazyStringWithUri(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LazyStringWithUri[] newArray(int i) {
            return new LazyStringWithUri[i];
        }
    };
    public final LazyString mText;
    public final Uri mUri;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public String getText(Context context) {
        return this.mText.get(context);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mText, i);
        parcel.writeParcelable(this.mUri, i);
    }

    public LazyStringWithUri(Parcel parcel) {
        this.mText = (LazyString) C1Gc.A0L(parcel, LazyString.class);
        this.mUri = (Uri) C1Gc.A0L(parcel, Uri.class);
    }

    public Uri getUri() {
        return this.mUri;
    }

    public LazyStringWithUri(int i, Uri uri) {
        this.mText = new LazyString(i);
        this.mUri = uri;
    }

    public LazyStringWithUri(String str, Uri uri) {
        this.mText = new LazyString(str);
        this.mUri = uri;
    }
}
