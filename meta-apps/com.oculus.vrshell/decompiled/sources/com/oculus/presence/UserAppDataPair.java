package com.oculus.presence;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class UserAppDataPair implements Parcelable {
    public static final Parcelable.Creator<UserAppDataPair> CREATOR = new Parcelable.Creator<UserAppDataPair>() { // from class: com.oculus.presence.UserAppDataPair.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserAppDataPair createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static UserAppDataPair createFromParcel2(Parcel parcel) {
            UserAppDataPair userAppDataPair = new UserAppDataPair();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        userAppDataPair.userId = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            userAppDataPair.appData = parcel.readString();
                            if (iDataPosition > Integer.MAX_VALUE - i) {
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
            return userAppDataPair;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserAppDataPair[] newArray(int i) {
            return new UserAppDataPair[i];
        }
    };
    public String appData;
    public long userId = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.userId);
        parcel.writeString(this.appData);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }
}
