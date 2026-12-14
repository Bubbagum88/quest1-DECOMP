package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes3.dex */
public class LibraryPackageImage implements Parcelable {
    public static final Parcelable.Creator<LibraryPackageImage> CREATOR = new Parcelable.Creator<LibraryPackageImage>() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageImage.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryPackageImage createFromParcel(Parcel parcel) {
            return new LibraryPackageImage(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryPackageImage[] newArray(int i) {
            return new LibraryPackageImage[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LibraryPackageImage createFromParcel(Parcel parcel) {
            return new LibraryPackageImage(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LibraryPackageImage[] newArray(int i) {
            return new LibraryPackageImage[i];
        }
    };
    public final int height;
    public final LibraryPackageImageName name;
    public final String uri;
    public final int width;

    @Override // android.os.Parcelable
    public int describeContents() {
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

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.name.name());
        parcel.writeString(this.uri);
        parcel.writeInt(this.width);
        parcel.writeInt(this.height);
    }

    public LibraryPackageImage(Parcel parcel) {
        this.name = LibraryPackageImageName.valueOf(parcel.readString());
        this.uri = parcel.readString();
        this.width = parcel.readInt();
        this.height = parcel.readInt();
    }

    public LibraryPackageImage(LibraryPackageImageName libraryPackageImageName, String str, int i, int i2) {
        this.name = libraryPackageImageName;
        this.uri = str;
        this.width = i;
        this.height = i2;
    }
}
