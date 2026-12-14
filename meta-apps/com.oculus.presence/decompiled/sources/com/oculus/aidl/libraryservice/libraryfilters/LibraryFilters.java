package com.oculus.aidl.libraryservice.libraryfilters;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class LibraryFilters implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            LibraryFilters libraryFilters = new LibraryFilters();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        libraryFilters.sortType = parcel.readInt();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            libraryFilters.returnType = parcel.readInt();
                        }
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return libraryFilters;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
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
        int A05 = C02000zV.A05(parcel);
        parcel.writeInt(this.sortType);
        parcel.writeInt(this.returnType);
        C02000zV.A11(parcel, A05);
    }
}
