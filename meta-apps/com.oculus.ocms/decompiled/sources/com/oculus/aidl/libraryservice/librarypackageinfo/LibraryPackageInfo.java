package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class LibraryPackageInfo implements Parcelable {
    public static final Parcelable.Creator<LibraryPackageInfo> CREATOR = new Parcelable.Creator<LibraryPackageInfo>() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryPackageInfo createFromParcel(Parcel parcel) {
            LibraryPackageInfo libraryPackageInfo = new LibraryPackageInfo();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            try {
                if (i < 4) {
                    throw new BadParcelableException("Parcelable too small");
                }
                if (C04790l0.A00(parcel, iDataPosition) < i) {
                    libraryPackageInfo.id = parcel.readString();
                    if (C04790l0.A00(parcel, iDataPosition) < i) {
                        libraryPackageInfo.packageName = parcel.readString();
                        if (C04790l0.A00(parcel, iDataPosition) < i) {
                            libraryPackageInfo.displayName = parcel.readString();
                            if (C04790l0.A00(parcel, iDataPosition) < i) {
                                libraryPackageInfo.status = parcel.readInt() != 0 ? LibraryPackageStatus.CREATOR.createFromParcel(parcel) : null;
                                if (C04790l0.A00(parcel, iDataPosition) < i) {
                                    libraryPackageInfo.downloadedSizeBytes = parcel.readLong();
                                    if (C04790l0.A00(parcel, iDataPosition) < i) {
                                        libraryPackageInfo.totalSizeBytes = parcel.readLong();
                                        if (C04790l0.A00(parcel, iDataPosition) < i) {
                                            libraryPackageInfo.installedVersionCode = parcel.readLong();
                                            if (C04790l0.A00(parcel, iDataPosition) < i) {
                                                libraryPackageInfo.latestVersionCode = parcel.readLong();
                                                if (C04790l0.A00(parcel, iDataPosition) < i) {
                                                    libraryPackageInfo.recentActivityMs = parcel.readLong();
                                                    if (C04790l0.A00(parcel, iDataPosition) < i) {
                                                        libraryPackageInfo.totalActivitySecs = parcel.readLong();
                                                        if (C04790l0.A00(parcel, iDataPosition) < i) {
                                                            libraryPackageInfo.image = parcel.readInt() != 0 ? LibraryPackageImage.CREATOR.createFromParcel(parcel) : null;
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
                return libraryPackageInfo;
            } catch (Throwable th) {
                if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
                parcel.setDataPosition(iDataPosition + i);
                throw th;
            }
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryPackageInfo[] newArray(int i) {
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

    public static class _Parcel {
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        LibraryPackageStatus libraryPackageStatus = this.status;
        int iDescribeContents = 0;
        if (libraryPackageStatus != null && (libraryPackageStatus instanceof Parcelable)) {
            iDescribeContents = libraryPackageStatus.describeContents();
        }
        LibraryPackageImage libraryPackageImage = this.image;
        int iDescribeContents2 = 0;
        if (libraryPackageImage != null && (libraryPackageImage instanceof Parcelable)) {
            iDescribeContents2 = libraryPackageImage.describeContents();
        }
        return iDescribeContents | iDescribeContents2;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.id);
        parcel.writeString(this.packageName);
        parcel.writeString(this.displayName);
        LibraryPackageStatus libraryPackageStatus = this.status;
        if (libraryPackageStatus != null) {
            parcel.writeInt(1);
            libraryPackageStatus.writeToParcel(parcel, i);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeLong(this.downloadedSizeBytes);
        parcel.writeLong(this.totalSizeBytes);
        parcel.writeLong(this.installedVersionCode);
        parcel.writeLong(this.latestVersionCode);
        parcel.writeLong(this.recentActivityMs);
        parcel.writeLong(this.totalActivitySecs);
        LibraryPackageImage libraryPackageImage = this.image;
        if (libraryPackageImage != null) {
            parcel.writeInt(1);
            libraryPackageImage.writeToParcel(parcel, i);
        } else {
            parcel.writeInt(0);
        }
        C04790l0.A17(parcel, iDataPosition);
    }
}
