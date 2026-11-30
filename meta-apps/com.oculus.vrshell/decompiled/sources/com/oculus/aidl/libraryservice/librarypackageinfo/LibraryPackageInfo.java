package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class LibraryPackageInfo implements Parcelable {
    public static final Parcelable.Creator<LibraryPackageInfo> CREATOR = new Parcelable.Creator<LibraryPackageInfo>() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryPackageInfo createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static LibraryPackageInfo createFromParcel2(Parcel parcel) {
            LibraryPackageInfo libraryPackageInfo = new LibraryPackageInfo();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        libraryPackageInfo.id = parcel.readString();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            libraryPackageInfo.packageName = parcel.readString();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                libraryPackageInfo.displayName = parcel.readString();
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    if (parcel.readInt() != 0) {
                                        libraryPackageInfo.status = LibraryPackageStatus.CREATOR.createFromParcel(parcel);
                                    } else {
                                        libraryPackageInfo.status = null;
                                    }
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        libraryPackageInfo.downloadedSizeBytes = parcel.readLong();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            libraryPackageInfo.totalSizeBytes = parcel.readLong();
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                libraryPackageInfo.installedVersionCode = parcel.readLong();
                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                    libraryPackageInfo.latestVersionCode = parcel.readLong();
                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                        libraryPackageInfo.recentActivityMs = parcel.readLong();
                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                            libraryPackageInfo.totalActivitySecs = parcel.readLong();
                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                if (parcel.readInt() != 0) {
                                                                    libraryPackageInfo.image = LibraryPackageImage.CREATOR.createFromParcel(parcel);
                                                                } else {
                                                                    libraryPackageInfo.image = null;
                                                                }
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
                } catch (Throwable th) {
                    if (iDataPosition > Integer.MAX_VALUE - i) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                throw new BadParcelableException("Overflow in the size of parcelable");
            }
            parcel.setDataPosition(iDataPosition + i);
            return libraryPackageInfo;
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

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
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
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return describeContents(this.status) | 0 | describeContents(this.image);
    }

    private static int describeContents(Object obj) {
        if (obj != null && (obj instanceof Parcelable)) {
            return ((Parcelable) obj).describeContents();
        }
        return 0;
    }
}
