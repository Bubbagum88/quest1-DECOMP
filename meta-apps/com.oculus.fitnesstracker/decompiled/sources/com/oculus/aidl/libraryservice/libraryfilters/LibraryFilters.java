package com.oculus.aidl.libraryservice.libraryfilters;

import X.C06910gm;
import X.C06920gn;
import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes2.dex */
public class LibraryFilters implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters.1
        @Override // android.os.Parcelable.Creator
        public LibraryFilters createFromParcel(Parcel parcel) {
            LibraryFilters libraryFilters = new LibraryFilters();
            libraryFilters.readFromParcel(parcel);
            return libraryFilters;
        }

        @Override // android.os.Parcelable.Creator
        public LibraryFilters[] newArray(int i) {
            return new LibraryFilters[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            LibraryFilters libraryFilters = new LibraryFilters();
            libraryFilters.readFromParcel(parcel);
            return libraryFilters;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new LibraryFilters[i];
        }
    };
    public int returnType;
    public int sortType;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public final void readFromParcel(Parcel parcel) {
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        try {
            if (readInt < 4) {
                throw new BadParcelableException("Parcelable too small");
            }
            if (C06920gn.A06(parcel, dataPosition) < readInt) {
                this.sortType = parcel.readInt();
                if (C06920gn.A06(parcel, dataPosition) < readInt) {
                    this.returnType = parcel.readInt();
                    if (dataPosition > Integer.MAX_VALUE - readInt) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
            } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                throw new BadParcelableException("Overflow in the size of parcelable");
            }
            parcel.setDataPosition(dataPosition + readInt);
        } catch (Throwable th) {
            if (dataPosition > Integer.MAX_VALUE - readInt) {
                throw new BadParcelableException("Overflow in the size of parcelable");
            }
            parcel.setDataPosition(dataPosition + readInt);
            throw th;
        }
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.sortType);
        parcel.writeInt(this.returnType);
        C06910gm.A13(parcel, dataPosition);
    }
}
