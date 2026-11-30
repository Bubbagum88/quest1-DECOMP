package com.oculus.presence.stable.party;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class VrApplication implements Parcelable {
    public static final Parcelable.Creator<VrApplication> CREATOR = new Parcelable.Creator<VrApplication>() { // from class: com.oculus.presence.stable.party.VrApplication.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VrApplication createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static VrApplication createFromParcel2(Parcel parcel) {
            VrApplication vrApplication = new VrApplication();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        vrApplication.id = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            vrApplication.displayName = parcel.readString();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                vrApplication.packageName = parcel.readString();
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    vrApplication.iconImageUri = parcel.readString();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        vrApplication.isViewerEntitled = parcel.readInt() != 0;
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            vrApplication.vrPlatform = parcel.readInt();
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
            return vrApplication;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VrApplication[] newArray(int i) {
            return new VrApplication[i];
        }
    };
    public String displayName;
    public String iconImageUri;
    public long id = 0;
    public boolean isViewerEntitled = false;
    public String packageName;
    public int vrPlatform;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.id);
        parcel.writeString(this.displayName);
        parcel.writeString(this.packageName);
        parcel.writeString(this.iconImageUri);
        parcel.writeInt(this.isViewerEntitled ? 1 : 0);
        parcel.writeInt(this.vrPlatform);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }
}
