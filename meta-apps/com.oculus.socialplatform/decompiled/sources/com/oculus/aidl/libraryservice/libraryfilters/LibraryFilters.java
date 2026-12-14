package com.oculus.aidl.libraryservice.libraryfilters;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LibraryFilters createFromParcel(Parcel parcel) {
            LibraryFilters libraryFilters = new LibraryFilters();
            libraryFilters.readFromParcel(parcel);
            return libraryFilters;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LibraryFilters[] newArray(int i) {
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
        int i;
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        try {
        } finally {
            if (dataPosition <= i) {
            }
            throw C1Gd.A0H("Overflow in the size of parcelable");
        }
        if (readInt < 4) {
            throw C1Gd.A0H("Parcelable too small");
        }
        if (C1Gc.A04(parcel, dataPosition) < readInt) {
            this.sortType = parcel.readInt();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.returnType = parcel.readInt();
            }
        }
        if (dataPosition <= Integer.MAX_VALUE - readInt) {
            parcel.setDataPosition(dataPosition + readInt);
            return;
        }
        throw C1Gd.A0H("Overflow in the size of parcelable");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A03 = C1Gd.A03(parcel);
        parcel.writeInt(this.sortType);
        parcel.writeInt(this.returnType);
        C1Gc.A1G(parcel, A03);
    }
}
