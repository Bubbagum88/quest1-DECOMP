package com.oculus.aidl.libraryservice.librarypackageinfo;

import X.C06910gm;
import X.C06920gn;
import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes2.dex */
public class LibraryPackageInfo implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo.1
        @Override // android.os.Parcelable.Creator
        public LibraryPackageInfo createFromParcel(Parcel parcel) {
            LibraryPackageInfo libraryPackageInfo = new LibraryPackageInfo();
            libraryPackageInfo.readFromParcel(parcel);
            return libraryPackageInfo;
        }

        @Override // android.os.Parcelable.Creator
        public LibraryPackageInfo[] newArray(int i) {
            return new LibraryPackageInfo[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            LibraryPackageInfo libraryPackageInfo = new LibraryPackageInfo();
            libraryPackageInfo.readFromParcel(parcel);
            return libraryPackageInfo;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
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

    private int describeContents(Object obj) {
        if (obj == null || !(obj instanceof Parcelable)) {
            return 0;
        }
        return ((Parcelable) obj).describeContents();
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
                this.id = parcel.readString();
                if (C06920gn.A06(parcel, dataPosition) < readInt) {
                    this.packageName = parcel.readString();
                    if (C06920gn.A06(parcel, dataPosition) < readInt) {
                        this.displayName = parcel.readString();
                        if (C06920gn.A06(parcel, dataPosition) < readInt) {
                            this.status = parcel.readInt();
                            if (C06920gn.A06(parcel, dataPosition) < readInt) {
                                this.downloadSizeBytes = parcel.readLong();
                                if (C06920gn.A06(parcel, dataPosition) < readInt) {
                                    this.installedVersionCode = parcel.readLong();
                                    if (C06920gn.A06(parcel, dataPosition) < readInt) {
                                        this.latestVersionCode = parcel.readLong();
                                        if (C06920gn.A06(parcel, dataPosition) < readInt) {
                                            this.recentActivityMs = parcel.readLong();
                                            if (C06920gn.A06(parcel, dataPosition) < readInt) {
                                                this.totalActivitySecs = parcel.readLong();
                                                if (C06920gn.A06(parcel, dataPosition) < readInt) {
                                                    this.image = (LibraryPackageImage) _Parcel.readTypedObject(parcel, LibraryPackageImage.CREATOR);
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
        parcel.writeString(this.id);
        parcel.writeString(this.packageName);
        parcel.writeString(this.displayName);
        parcel.writeInt(this.status);
        parcel.writeLong(this.downloadSizeBytes);
        parcel.writeLong(this.installedVersionCode);
        parcel.writeLong(this.latestVersionCode);
        parcel.writeLong(this.recentActivityMs);
        parcel.writeLong(this.totalActivitySecs);
        C06910gm.A14(parcel, this.image, i);
        C06910gm.A13(parcel, dataPosition);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.image);
    }
}
