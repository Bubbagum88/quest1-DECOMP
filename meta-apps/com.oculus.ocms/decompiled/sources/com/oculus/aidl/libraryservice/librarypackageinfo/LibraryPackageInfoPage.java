package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class LibraryPackageInfoPage implements Parcelable {
    public static final Parcelable.Creator<LibraryPackageInfoPage> CREATOR = new Parcelable.Creator<LibraryPackageInfoPage>() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryPackageInfoPage createFromParcel(Parcel parcel) {
            LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            try {
                if (i < 4) {
                    throw new BadParcelableException("Parcelable too small");
                }
                if (C04790l0.A00(parcel, iDataPosition) < i) {
                    libraryPackageInfoPage.lastIndex = parcel.readInt();
                    if (C04790l0.A00(parcel, iDataPosition) < i) {
                        libraryPackageInfoPage.size = parcel.readInt();
                        if (C04790l0.A00(parcel, iDataPosition) < i) {
                            libraryPackageInfoPage.libraryPackageInfoList = parcel.createTypedArrayList(LibraryPackageInfo.CREATOR);
                            if (C04790l0.A00(parcel, iDataPosition) < i) {
                                libraryPackageInfoPage.isLastPage = AnonymousClass000.A1A(parcel.readInt());
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                }
                            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw new BadParcelableException("Overflow in the size of parcelable");
                            }
                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw new BadParcelableException("Overflow in the size of parcelable");
                        }
                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
                parcel.setDataPosition(iDataPosition + i);
                return libraryPackageInfoPage;
            } catch (Throwable th) {
                if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
                parcel.setDataPosition(iDataPosition + i);
                throw th;
            }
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
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.lastIndex);
        parcel.writeInt(this.size);
        parcel.writeTypedList(this.libraryPackageInfoList);
        parcel.writeInt(this.isLastPage ? 1 : 0);
        C04790l0.A17(parcel, iDataPosition);
    }
}
