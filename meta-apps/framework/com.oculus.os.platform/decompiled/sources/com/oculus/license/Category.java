package com.oculus.license;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public enum Category implements Parcelable {
    PurchasableItem("purchasable_item"),
    Development("development"),
    OnDemand("on_demand"),
    Provisional("provisional");

    public static final Parcelable.Creator<Category> CREATOR = new Parcelable.Creator<Category>() { // from class: com.oculus.license.Category.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public Category createFromParcel(Parcel parcel) {
            return (Category) parcel.readSerializable();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public Category[] newArray(int i) {
            return new Category[i];
        }
    };
    private final String value;

    Category(String str) {
        this.value = str;
    }

    public static Category fromString(String str) throws IllegalArgumentException {
        for (Category category : values()) {
            if (category.value.equals(str)) {
                return category;
            }
        }
        throw new IllegalArgumentException(String.format("%s: unrecognised license category", str));
    }

    public String getValue() {
        return this.value;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.value;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeSerializable(this);
    }
}
