package com.oculus.aidl.libraryservice.libraryfilters;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class LibraryFilters implements Parcelable {
    public static final Parcelable.Creator<LibraryFilters> CREATOR = new Parcelable.Creator<LibraryFilters>() { // from class: com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryFilters createFromParcel(Parcel parcel) {
            LibraryFilters libraryFilters = new LibraryFilters();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            try {
                if (i < 4) {
                    throw new BadParcelableException("Parcelable too small");
                }
                if (C04790l0.A00(parcel, iDataPosition) < i) {
                    libraryFilters.sortType = parcel.readInt();
                    if (C04790l0.A00(parcel, iDataPosition) < i) {
                        libraryFilters.returnType = parcel.readInt();
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw new BadParcelableException("Overflow in the size of parcelable");
                        }
                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
                parcel.setDataPosition(iDataPosition + i);
                return libraryFilters;
            } catch (Throwable th) {
                if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
                parcel.setDataPosition(iDataPosition + i);
                throw th;
            }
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
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.sortType);
        parcel.writeInt(this.returnType);
        C04790l0.A17(parcel, iDataPosition);
    }
}
