package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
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
        _Parcel.writeTypedObject(parcel, this.image, i);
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
                this.id = parcel.readString();
                if (parcel.dataPosition() - dataPosition < readInt) {
                    this.packageName = parcel.readString();
                    if (parcel.dataPosition() - dataPosition < readInt) {
                        this.displayName = parcel.readString();
                        if (parcel.dataPosition() - dataPosition < readInt) {
                            this.status = parcel.readInt();
                            if (parcel.dataPosition() - dataPosition < readInt) {
                                this.downloadSizeBytes = parcel.readLong();
                                if (parcel.dataPosition() - dataPosition < readInt) {
                                    this.installedVersionCode = parcel.readLong();
                                    if (parcel.dataPosition() - dataPosition < readInt) {
                                        this.latestVersionCode = parcel.readLong();
                                        if (parcel.dataPosition() - dataPosition < readInt) {
                                            this.recentActivityMs = parcel.readLong();
                                            if (parcel.dataPosition() - dataPosition < readInt) {
                                                this.totalActivitySecs = parcel.readLong();
                                                if (parcel.dataPosition() - dataPosition < readInt) {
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
    public int describeContents() {
        return describeContents(this.image) | 0;
    }

    private int describeContents(Object obj) {
        if (obj != null && (obj instanceof Parcelable)) {
            return ((Parcelable) obj).describeContents();
        }
        return 0;
    }

    static class _Parcel {
        _Parcel() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            if (parcel.readInt() != 0) {
                return creator.createFromParcel(parcel);
            }
            return null;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            if (t != null) {
                parcel.writeInt(1);
                t.writeToParcel(parcel, i);
            } else {
                parcel.writeInt(0);
            }
        }
    }
}
