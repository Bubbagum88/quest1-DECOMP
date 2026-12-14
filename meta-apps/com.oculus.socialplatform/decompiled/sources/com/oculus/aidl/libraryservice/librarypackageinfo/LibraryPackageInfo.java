package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class LibraryPackageInfo implements Parcelable {
    public static final Parcelable.Creator<LibraryPackageInfo> CREATOR = new Parcelable.Creator<LibraryPackageInfo>() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryPackageInfo createFromParcel(Parcel parcel) {
            LibraryPackageInfo libraryPackageInfo = new LibraryPackageInfo();
            libraryPackageInfo.readFromParcel(parcel);
            return libraryPackageInfo;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryPackageInfo[] newArray(int i) {
            return new LibraryPackageInfo[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LibraryPackageInfo createFromParcel(Parcel parcel) {
            LibraryPackageInfo libraryPackageInfo = new LibraryPackageInfo();
            libraryPackageInfo.readFromParcel(parcel);
            return libraryPackageInfo;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LibraryPackageInfo[] newArray(int i) {
            return new LibraryPackageInfo[i];
        }
    };
    public String displayName;
    public String id;
    public LibraryPackageImage image;
    public String packageName;
    public int status;
    public long downloadSizeBytes = 0;
    public long installedVersionCode = 0;
    public long latestVersionCode = 0;
    public long recentActivityMs = 0;
    public long totalActivitySecs = 0;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }

    private int describeContents(Object obj) {
        return C17194Xx.A03(obj);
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
            this.id = parcel.readString();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.packageName = parcel.readString();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.displayName = parcel.readString();
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.status = parcel.readInt();
                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                            this.downloadSizeBytes = parcel.readLong();
                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                this.installedVersionCode = parcel.readLong();
                                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                    this.latestVersionCode = parcel.readLong();
                                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                        this.recentActivityMs = parcel.readLong();
                                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                            this.totalActivitySecs = parcel.readLong();
                                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                this.image = (LibraryPackageImage) C1Gc.A0n(parcel, LibraryPackageImage.CREATOR);
                                            }
                                        }
                                    }
                                }
                            }
                        }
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
        parcel.writeString(this.id);
        parcel.writeString(this.packageName);
        parcel.writeString(this.displayName);
        parcel.writeInt(this.status);
        parcel.writeLong(this.downloadSizeBytes);
        parcel.writeLong(this.installedVersionCode);
        parcel.writeLong(this.latestVersionCode);
        parcel.writeLong(this.recentActivityMs);
        parcel.writeLong(this.totalActivitySecs);
        C1Gc.A1H(parcel, this.image, i);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return C17194Xx.A03(this.image);
    }
}
