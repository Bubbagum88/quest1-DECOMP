package com.oculus.model;

import android.content.Context;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class BundleModel implements Parcelable {
    public static final Parcelable.Creator<BundleModel> CREATOR = new Parcelable.Creator<BundleModel>() { // from class: com.oculus.model.BundleModel.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public BundleModel createFromParcel(Parcel parcel) {
            return new BundleModel(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public BundleModel[] newArray(int i) {
            return new BundleModel[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ BundleModel createFromParcel(Parcel parcel) {
            return new BundleModel(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ BundleModel[] newArray(int i) {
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
    public int describeContents() {
        return 0;
    }

    public CharSequence getPriceText(Context context, int i, int i2, int i3) {
        return new OfferPriceHelper(context, i, i2, i3).getPriceText(this.isFree, this.price, this.strikethroughPrice, this.promoBenefit);
    }

    public BundleModel newPurchasedModel() {
        return new BundleModel(this.itemId, this.offerId, this.name, this.description, this.releaseDate, this.squareImageSource, this.mainImageSource, this.tinyImageSource, this.price, this.strikethroughPrice, this.promoBenefit, this.smallLandscapeImage, this.isFree, true, this.styleTheme);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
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
        this.isFree = AnonymousClass001.A1S(parcel.readByte(), 1);
        this.isOwnedByCurrentUser = parcel.readByte() == 1;
        String readString = parcel.readString();
        this.styleTheme = readString == null ? null : StyleTheme.valueOf(readString);
    }

    public BundleModel(String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, String str11, String str12, boolean z, boolean z2, StyleTheme styleTheme) {
        this.itemId = str;
        this.offerId = str2;
        this.name = str3;
        this.description = str4;
        this.releaseDate = str5;
        this.squareImageSource = str6;
        this.mainImageSource = str7;
        this.tinyImageSource = str8;
        this.price = str9;
        this.strikethroughPrice = str10;
        this.promoBenefit = str11;
        this.smallLandscapeImage = str12;
        this.isFree = z;
        this.isOwnedByCurrentUser = z2;
        this.styleTheme = styleTheme;
    }
}
