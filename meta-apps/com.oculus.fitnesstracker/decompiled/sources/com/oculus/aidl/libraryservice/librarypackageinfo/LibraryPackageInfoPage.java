package com.oculus.aidl.libraryservice.librarypackageinfo;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class LibraryPackageInfoPage implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage.1
        @Override // android.os.Parcelable.Creator
        public LibraryPackageInfoPage createFromParcel(Parcel parcel) {
            LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
            libraryPackageInfoPage.readFromParcel(parcel);
            return libraryPackageInfoPage;
        }

        @Override // android.os.Parcelable.Creator
        public LibraryPackageInfoPage[] newArray(int i) {
            return new LibraryPackageInfoPage[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            LibraryPackageInfoPage libraryPackageInfoPage = new LibraryPackageInfoPage();
            libraryPackageInfoPage.readFromParcel(parcel);
            return libraryPackageInfoPage;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new LibraryPackageInfoPage[i];
        }
    };
    public List libraryPackageInfoList;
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

    public class _Parcel {
        public static Object readTypedObject(Parcel parcel, Parcelable.Creator creator) {
            if (parcel.readInt() != 0) {
                return creator.createFromParcel(parcel);
            }
            return null;
        }

        public static void writeTypedObject(Parcel parcel, Parcelable parcelable, int i) {
            C06910gm.A14(parcel, parcelable, i);
        }
    }

    public final void readFromParcel(Parcel parcel) {
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        try {
            if (readInt < 4) {
                throw new BadParcelableException("Parcelable too small");
            }
            if (C06920gn.A06(parcel, dataPosition) < readInt) {
                this.lastIndex = parcel.readInt();
                if (C06920gn.A06(parcel, dataPosition) < readInt) {
                    this.size = parcel.readInt();
                    if (C06920gn.A06(parcel, dataPosition) < readInt) {
                        this.libraryPackageInfoList = parcel.createTypedArrayList(LibraryPackageInfo.CREATOR);
                        if (C06920gn.A06(parcel, dataPosition) < readInt) {
                            this.isLastPage = AnonymousClass000.A1P(parcel.readInt());
                            if (dataPosition > Integer.MAX_VALUE - readInt) {
                                throw new BadParcelableException("Overflow in the size of parcelable");
                            }
                        } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                            throw new BadParcelableException("Overflow in the size of parcelable");
                        }
                    } else if (dataPosition > Integer.MAX_VALUE - readInt) {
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
        parcel.writeInt(this.lastIndex);
        parcel.writeInt(this.size);
        parcel.writeTypedList(this.libraryPackageInfoList);
        parcel.writeInt(this.isLastPage ? 1 : 0);
        C06910gm.A13(parcel, dataPosition);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.libraryPackageInfoList);
    }
}
