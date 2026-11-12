package com.oculus.model;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class BundleModel implements Parcelable {
    public static final Parcelable.Creator<BundleModel> CREATOR = new Parcelable.Creator<BundleModel>() { // from class: com.oculus.model.BundleModel.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ BundleModel createFromParcel(Parcel parcel) {
            return new BundleModel(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ BundleModel[] newArray(int i) {
            return new BundleModel[i];
        }
    };
    public final String description;
    public final boolean isFree;
    public final boolean isOwnedByCurrentUser;
    public final String itemId;
    public final String mainImageSource;
    public final String name;
    public final String offerId;
    public final String price;
    public final String promoBenefit;
    public final String releaseDate;
    public final String smallLandscapeImage;
    public final String squareImageSource;
    public final String strikethroughPrice;
    public final StyleTheme styleTheme;
    public final String tinyImageSource;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.itemId);
        parcel.writeString(this.offerId);
        parcel.writeString(this.name);
        parcel.writeString(this.description);
        parcel.writeString(this.releaseDate);
        parcel.writeString(this.squareImageSource);
        parcel.writeString(this.mainImageSource);
        parcel.writeString(this.tinyImageSource);
        parcel.writeString(this.price);
        parcel.writeString(this.strikethroughPrice);
        parcel.writeString(this.promoBenefit);
        parcel.writeString(this.smallLandscapeImage);
        parcel.writeByte(this.isFree ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.isOwnedByCurrentUser ? (byte) 1 : (byte) 0);
        StyleTheme styleTheme = this.styleTheme;
        parcel.writeString(styleTheme == null ? null : styleTheme.name());
    }

    public BundleModel(Parcel parcel) {
        this.itemId = parcel.readString();
        this.offerId = parcel.readString();
        this.name = parcel.readString();
        this.description = parcel.readString();
        this.releaseDate = parcel.readString();
        this.squareImageSource = parcel.readString();
        this.mainImageSource = parcel.readString();
        this.tinyImageSource = parcel.readString();
        this.price = parcel.readString();
        this.strikethroughPrice = parcel.readString();
        this.promoBenefit = parcel.readString();
        this.smallLandscapeImage = parcel.readString();
        this.isFree = AnonymousClass000.A1F(parcel.readByte(), 1);
        this.isOwnedByCurrentUser = parcel.readByte() == 1;
        String string = parcel.readString();
        this.styleTheme = string == null ? null : StyleTheme.valueOf(string);
    }
}
