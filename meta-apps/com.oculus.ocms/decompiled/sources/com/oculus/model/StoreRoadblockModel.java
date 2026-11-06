package com.oculus.model;

import android.os.Parcel;
import android.os.Parcelable;
import javax.annotation.Nullable;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class StoreRoadblockModel implements Parcelable {
    public static final Parcelable.Creator<StoreRoadblockModel> CREATOR = new Parcelable.Creator<StoreRoadblockModel>() { // from class: com.oculus.model.StoreRoadblockModel.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ StoreRoadblockModel createFromParcel(Parcel parcel) {
            return new StoreRoadblockModel(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ StoreRoadblockModel[] newArray(int i) {
            return new StoreRoadblockModel[i];
        }
    };

    @Nullable
    public final String category;
    public final String key;

    @Nullable
    public final LazyString mButtonText;
    public final LazyStringWithUri mDescription;

    @Nullable
    public final LazyImage mImage;

    @Nullable
    public final LazyStringWithUri mSecondDescription;
    public final LazyString mTitle;

    public static class Builder {
        public LazyString mButtonText;
        public String mCategory;
        public LazyStringWithUri mDescription;
        public LazyImage mImage;
        public String mKey;
        public LazyStringWithUri mSecondDescription;
        public LazyString mTitle;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.key);
        parcel.writeParcelable(this.mTitle, i);
        parcel.writeParcelable(this.mDescription, i);
        parcel.writeParcelable(this.mSecondDescription, i);
        parcel.writeParcelable(this.mImage, i);
        parcel.writeParcelable(this.mButtonText, i);
        parcel.writeString(this.category);
    }

    public StoreRoadblockModel(Parcel parcel) {
        this.key = parcel.readString();
        this.mTitle = (LazyString) C04780kz.A0F(parcel, LazyString.class);
        this.mDescription = (LazyStringWithUri) C04780kz.A0F(parcel, LazyStringWithUri.class);
        this.mSecondDescription = (LazyStringWithUri) C04780kz.A0F(parcel, LazyStringWithUri.class);
        this.mImage = (LazyImage) C04780kz.A0F(parcel, LazyImage.class);
        this.mButtonText = (LazyString) C04780kz.A0F(parcel, LazyString.class);
        this.category = parcel.readString();
    }
}
