package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class LibraryPackageInfoPage implements Parcelable {
    public static final Parcelable.Creator<LibraryPackageInfoPage> CREATOR = new Parcelable.Creator<LibraryPackageInfoPage>() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryPackageInfoPage createFromParcel(Parcel parcel) {
            LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
            libraryPackageInfoPage.readFromParcel(parcel);
            return libraryPackageInfoPage;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryPackageInfoPage[] newArray(int i) {
            return new LibraryPackageInfoPage[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LibraryPackageInfoPage createFromParcel(Parcel parcel) {
            LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
            libraryPackageInfoPage.readFromParcel(parcel);
            return libraryPackageInfoPage;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LibraryPackageInfoPage[] newArray(int i) {
            return new LibraryPackageInfoPage[i];
        }
    };
    public List<LibraryPackageInfo> libraryPackageInfoList;
    public int lastIndex = 0;
    public int size = 0;
    public boolean isLastPage = false;

    private int describeContents(Object obj) {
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
            i |= describeContents(it.next());
        }
        return i;
    }

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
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
            this.lastIndex = parcel.readInt();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.size = parcel.readInt();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.libraryPackageInfoList = parcel.createTypedArrayList(LibraryPackageInfo.CREATOR);
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.isLastPage = AnonymousClass001.A1O(parcel.readInt());
                    }
                }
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
        parcel.writeInt(this.lastIndex);
        parcel.writeInt(this.size);
        parcel.writeTypedList(this.libraryPackageInfoList);
        parcel.writeInt(this.isLastPage ? 1 : 0);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.libraryPackageInfoList);
    }
}
