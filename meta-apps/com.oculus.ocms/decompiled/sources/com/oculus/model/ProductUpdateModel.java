package com.oculus.model;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes2.dex */
public class ProductUpdateModel implements Parcelable {
    public static final Parcelable.Creator<ProductUpdateModel> CREATOR = new Parcelable.Creator<ProductUpdateModel>() { // from class: com.oculus.model.ProductUpdateModel.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ProductUpdateModel createFromParcel(Parcel parcel) {
            return new ProductUpdateModel(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ProductUpdateModel[] newArray(int i) {
            return new ProductUpdateModel[i];
        }
    };
    public final String description;
    public final int releaseDate;
    public final String version;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.version);
        parcel.writeString(this.description);
        parcel.writeInt(this.releaseDate);
    }

    public ProductUpdateModel(Parcel parcel) {
        this.version = parcel.readString();
        this.description = parcel.readString();
        this.releaseDate = parcel.readInt();
    }
}
