package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class LibraryPackageInfoPage implements Parcelable {
    public static final Parcelable.Creator<LibraryPackageInfoPage> CREATOR = new Parcelable.Creator<LibraryPackageInfoPage>() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryPackageInfoPage createFromParcel(Parcel parcel) {
            int i;
            LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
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
                libraryPackageInfoPage.lastIndex = parcel.readInt();
                if (C08540qd.A04(parcel, iDataPosition) < i2) {
                    libraryPackageInfoPage.size = parcel.readInt();
                    if (C08540qd.A04(parcel, iDataPosition) < i2) {
                        libraryPackageInfoPage.libraryPackageInfoList = parcel.createTypedArrayList(LibraryPackageInfo.CREATOR);
                        if (C08540qd.A04(parcel, iDataPosition) < i2) {
                            libraryPackageInfoPage.isLastPage = AnonymousClass000.A1M(parcel.readInt());
                        }
                    }
                }
            }
            if (iDataPosition <= Integer.MAX_VALUE - i2) {
                parcel.setDataPosition(iDataPosition + i2);
                return libraryPackageInfoPage;
            }
            throw C08540qd.A0F("Overflow in the size of parcelable");
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryPackageInfoPage[] newArray(int i) {
            return new LibraryPackageInfoPage[i];
        }
    };
    public List<LibraryPackageInfo> libraryPackageInfoList;
    public int lastIndex = 0;
    public int size = 0;
    public boolean isLastPage = false;

    public static class _Parcel {
    }

    private int A00(Object obj) {
        int iA00 = 0;
        if (obj == null) {
            return 0;
        }
        if (!(obj instanceof Collection)) {
            if (obj instanceof Parcelable) {
                return ((Parcelable) obj).describeContents();
            }
            return 0;
        }
        Iterator it = ((Collection) obj).iterator();
        while (it.hasNext()) {
            iA00 |= A00(it.next());
        }
        return iA00;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return A00(this.libraryPackageInfoList);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA03 = C08540qd.A03(parcel);
        parcel.writeInt(this.lastIndex);
        parcel.writeInt(this.size);
        parcel.writeTypedList(this.libraryPackageInfoList);
        parcel.writeInt(this.isLastPage ? 1 : 0);
        C08520qb.A10(parcel, iA03);
    }
}
