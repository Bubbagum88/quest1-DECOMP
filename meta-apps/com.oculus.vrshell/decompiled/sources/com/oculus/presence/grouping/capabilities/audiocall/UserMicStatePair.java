package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class UserMicStatePair implements Parcelable {
    public static final Parcelable.Creator<UserMicStatePair> CREATOR = new Parcelable.Creator<UserMicStatePair>() { // from class: com.oculus.presence.grouping.capabilities.audiocall.UserMicStatePair.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserMicStatePair createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static UserMicStatePair createFromParcel2(Parcel parcel) {
            UserMicStatePair userMicStatePair = new UserMicStatePair();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        userMicStatePair.userId = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            userMicStatePair.micState = parcel.readInt();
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
            return userMicStatePair;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserMicStatePair[] newArray(int i) {
            return new UserMicStatePair[i];
        }
    };
    public int micState;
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
        parcel.writeInt(this.micState);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }
}
