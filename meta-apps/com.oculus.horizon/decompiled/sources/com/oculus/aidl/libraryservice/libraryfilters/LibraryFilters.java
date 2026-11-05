package com.oculus.aidl.libraryservice.libraryfilters;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class LibraryFilters implements Parcelable {
    public static final Parcelable.Creator<LibraryFilters> CREATOR = new Parcelable.Creator<LibraryFilters>() { // from class: com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryFilters createFromParcel(Parcel parcel) {
            int i;
            LibraryFilters libraryFilters = new LibraryFilters();
            int iDataPosition = parcel.dataPosition();
            int i2 = parcel.readInt();
            try {
            } finally {
                if (iDataPosition <= i) {
                }
                throw C08540qd.A0F("Overflow in the size of parcelable");
            }
            if (i2 < 4) {
                throw C08540qd.A0F("Parcelable too small");
            }
            if (C08540qd.A04(parcel, iDataPosition) < i2) {
                libraryFilters.sortType = parcel.readInt();
                if (C08540qd.A04(parcel, iDataPosition) < i2) {
                    libraryFilters.returnType = parcel.readInt();
                }
            }
            if (iDataPosition <= Integer.MAX_VALUE - i2) {
                parcel.setDataPosition(iDataPosition + i2);
                return libraryFilters;
            }
            throw C08540qd.A0F("Overflow in the size of parcelable");
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryFilters[] newArray(int i) {
            return new LibraryFilters[i];
        }
    };
    public int returnType;
    public int sortType;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA03 = C08540qd.A03(parcel);
        parcel.writeInt(this.sortType);
        parcel.writeInt(this.returnType);
        C08520qb.A10(parcel, iA03);
    }
}
