package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class LibraryPackageImage implements Parcelable {
    public static final Parcelable.Creator<LibraryPackageImage> CREATOR = new Parcelable.Creator<LibraryPackageImage>() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageImage.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryPackageImage[] newArray(int i) {
            return new LibraryPackageImage[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryPackageImage createFromParcel(Parcel parcel) {
            return new LibraryPackageImage(parcel);
        }
    };
    public final int height;
    public final LibraryPackageImageName name;
    public final String uri;
    public final int width;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public enum LibraryPackageImageName {
        SOURCE_SQUARE("source_square"),
        SOURCE_MAIN("source_main"),
        SOURCE_TINY("source_tiny"),
        LANDSCAPE_SMALL("landscape_small"),
        LANDSCAPE_MEDIUM("landscape_medium"),
        HERO("hero"),
        LOGO_TRANSPARENT("logo_transparent");

        public final String value;

        LibraryPackageImageName(String str) {
            this.value = str;
        }
    }

    public LibraryPackageImage(Parcel parcel) {
        this.name = LibraryPackageImageName.valueOf(parcel.readString());
        this.uri = parcel.readString();
        this.width = parcel.readInt();
        this.height = parcel.readInt();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.name.name());
        parcel.writeString(this.uri);
        parcel.writeInt(this.width);
        parcel.writeInt(this.height);
    }
}
