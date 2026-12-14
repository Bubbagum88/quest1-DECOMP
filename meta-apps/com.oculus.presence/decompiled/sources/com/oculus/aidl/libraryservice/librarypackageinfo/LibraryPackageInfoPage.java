package com.oculus.aidl.libraryservice.librarypackageinfo;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class LibraryPackageInfoPage implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        libraryPackageInfoPage.lastIndex = parcel.readInt();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            libraryPackageInfoPage.size = parcel.readInt();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                libraryPackageInfoPage.libraryPackageInfoList = parcel.createTypedArrayList(LibraryPackageInfo.CREATOR);
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    libraryPackageInfoPage.isLastPage = AnonymousClass000.A1S(parcel.readInt());
                                }
                            }
                        }
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return libraryPackageInfoPage;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new LibraryPackageInfoPage[i];
        }
    };
    public List libraryPackageInfoList;
    public int lastIndex = 0;
    public int size = 0;
    public boolean isLastPage = false;

    private int A00(Object obj) {
        int i = 0;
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
            i |= A00(it.next());
        }
        return i;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return A00(this.libraryPackageInfoList);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A05 = C02000zV.A05(parcel);
        parcel.writeInt(this.lastIndex);
        parcel.writeInt(this.size);
        parcel.writeTypedList(this.libraryPackageInfoList);
        parcel.writeInt(this.isLastPage ? 1 : 0);
        C02000zV.A11(parcel, A05);
    }
}
