package com.oculus.aidl.libraryservice.libraryfilters;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class LibraryFilters implements Parcelable {
    public static final Parcelable.Creator<LibraryFilters> CREATOR = new Parcelable.Creator<LibraryFilters>() { // from class: com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryFilters createFromParcel(Parcel parcel) {
            LibraryFilters libraryFilters = new LibraryFilters();
            libraryFilters.readFromParcel(parcel);
            return libraryFilters;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryFilters[] newArray(int i) {
            return new LibraryFilters[i];
        }
    };
    public int returnType;
    public int sortType;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.sortType);
        parcel.writeInt(this.returnType);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }

    public final void readFromParcel(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        if (i >= 0) {
            try {
                if (parcel.dataPosition() - iDataPosition < i) {
                    this.sortType = parcel.readInt();
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.returnType = parcel.readInt();
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw new BadParcelableException("Overflow in the size of parcelable");
                        }
                        parcel.setDataPosition(iDataPosition + i);
                        return;
                    }
                    if (iDataPosition > Integer.MAX_VALUE - i) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
            } catch (Throwable th) {
                if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
                parcel.setDataPosition(iDataPosition + i);
                throw th;
            }
        } else if (iDataPosition > Integer.MAX_VALUE - i) {
            throw new BadParcelableException("Overflow in the size of parcelable");
        }
        parcel.setDataPosition(iDataPosition + i);
    }
}
