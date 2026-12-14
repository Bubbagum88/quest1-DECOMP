package com.oculus.aidl.libraryservice.librarypackageinfo;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class LibraryPackageInfo implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            LibraryPackageInfo libraryPackageInfo = new LibraryPackageInfo();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        libraryPackageInfo.id = parcel.readString();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            libraryPackageInfo.packageName = parcel.readString();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                libraryPackageInfo.displayName = parcel.readString();
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    if (parcel.readInt() != 0) {
                                        libraryPackageInfo.status = (LibraryPackageStatus) LibraryPackageStatus.CREATOR.createFromParcel(parcel);
                                    } else {
                                        libraryPackageInfo.status = null;
                                    }
                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                        libraryPackageInfo.downloadedSizeBytes = parcel.readLong();
                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                            libraryPackageInfo.totalSizeBytes = parcel.readLong();
                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                libraryPackageInfo.installedVersionCode = parcel.readLong();
                                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                    libraryPackageInfo.latestVersionCode = parcel.readLong();
                                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                        libraryPackageInfo.recentActivityMs = parcel.readLong();
                                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                            libraryPackageInfo.totalActivitySecs = parcel.readLong();
                                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                if (parcel.readInt() != 0) {
                                                                    libraryPackageInfo.image = (LibraryPackageImage) LibraryPackageImage.CREATOR.createFromParcel(parcel);
                                                                } else {
                                                                    libraryPackageInfo.image = null;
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
                        }
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return libraryPackageInfo;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new LibraryPackageInfo[i];
        }
    };
    public String displayName;
    public String id;
    public LibraryPackageImage image;
    public String packageName;
    public LibraryPackageStatus status;
    public long downloadedSizeBytes = 0;
    public long totalSizeBytes = 0;
    public long installedVersionCode = 0;
    public long latestVersionCode = 0;
    public long recentActivityMs = 0;
    public long totalActivitySecs = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return C02000zV.A07(this.status) | C02000zV.A07(this.image);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.id);
        parcel.writeString(this.packageName);
        parcel.writeString(this.displayName);
        if (this.status != null) {
            parcel.writeInt(1);
            this.status.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeLong(this.downloadedSizeBytes);
        parcel.writeLong(this.totalSizeBytes);
        parcel.writeLong(this.installedVersionCode);
        parcel.writeLong(this.latestVersionCode);
        parcel.writeLong(this.recentActivityMs);
        parcel.writeLong(this.totalActivitySecs);
        if (this.image != null) {
            parcel.writeInt(1);
            this.image.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        C02000zV.A11(parcel, dataPosition);
    }
}
