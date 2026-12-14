package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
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
    };
    public List<LibraryPackageInfo> libraryPackageInfoList;
    public int lastIndex = 0;
    public int size = 0;
    public boolean isLastPage = false;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.lastIndex);
        parcel.writeInt(this.size);
        parcel.writeTypedList(this.libraryPackageInfoList);
        parcel.writeInt(this.isLastPage ? 1 : 0);
        int dataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(dataPosition);
        parcel.writeInt(dataPosition2 - dataPosition);
        parcel.setDataPosition(dataPosition2);
    }

    public final void readFromParcel(Parcel parcel) {
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        try {
            if (readInt < 4) {
                throw new BadParcelableException("Parcelable too small");
            }
            if (parcel.dataPosition() - dataPosition < readInt) {
                this.lastIndex = parcel.readInt();
                if (parcel.dataPosition() - dataPosition < readInt) {
                    this.size = parcel.readInt();
                    if (parcel.dataPosition() - dataPosition < readInt) {
                        this.libraryPackageInfoList = parcel.createTypedArrayList(LibraryPackageInfo.CREATOR);
                        if (parcel.dataPosition() - dataPosition < readInt) {
                            this.isLastPage = parcel.readInt() != 0;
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
    public int describeContents() {
        return describeContents(this.libraryPackageInfoList) | 0;
    }

    private int describeContents(Object obj) {
        int i = 0;
        if (obj == null) {
            return 0;
        }
        if (obj instanceof Collection) {
            Iterator it = ((Collection) obj).iterator();
            while (it.hasNext()) {
                i |= describeContents(it.next());
            }
            return i;
        }
        if (obj instanceof Parcelable) {
            return ((Parcelable) obj).describeContents();
        }
        return 0;
    }

    static class _Parcel {
        _Parcel() {
        }

        private static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            if (parcel.readInt() != 0) {
                return creator.createFromParcel(parcel);
            }
            return null;
        }

        private static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            if (t != null) {
                parcel.writeInt(1);
                t.writeToParcel(parcel, i);
            } else {
                parcel.writeInt(0);
            }
        }
    }
}
