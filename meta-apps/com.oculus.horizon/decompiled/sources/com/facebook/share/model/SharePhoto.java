package com.facebook.share.model;

import android.graphics.Bitmap;
import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.share.model.SharePhoto;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public final class SharePhoto extends ShareMedia {
    public static final Parcelable.Creator<SharePhoto> CREATOR = new Parcelable.Creator<SharePhoto>() { // from class: X.1tl
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SharePhoto createFromParcel(Parcel parcel) {
            return new SharePhoto(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SharePhoto[] newArray(int i) {
            return new SharePhoto[i];
        }
    };
    public final Uri A00;
    public final Bitmap A01;
    public final String A02;
    public final boolean A03;

    public SharePhoto(Parcel parcel) {
        super(parcel);
        this.A01 = (Bitmap) C08520qb.A0L(parcel, Bitmap.class);
        this.A00 = (Uri) C08520qb.A0L(parcel, Uri.class);
        this.A03 = AnonymousClass000.A1M(parcel.readByte());
        this.A02 = parcel.readString();
    }

    @Override // com.facebook.share.model.ShareMedia, android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        super.writeToParcel(parcel, i);
        parcel.writeParcelable(this.A01, 0);
        parcel.writeParcelable(this.A00, 0);
        parcel.writeByte(this.A03 ? (byte) 1 : (byte) 0);
        parcel.writeString(this.A02);
    }
}
