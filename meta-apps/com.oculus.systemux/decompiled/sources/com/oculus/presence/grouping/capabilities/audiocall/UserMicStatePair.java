package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class UserMicStatePair implements Parcelable {
    public static final Parcelable.Creator<UserMicStatePair> CREATOR = new Parcelable.Creator<UserMicStatePair>() { // from class: com.oculus.presence.grouping.capabilities.audiocall.UserMicStatePair.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UserMicStatePair createFromParcel(Parcel parcel) {
            UserMicStatePair userMicStatePair = new UserMicStatePair();
            userMicStatePair.readFromParcel(parcel);
            return userMicStatePair;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UserMicStatePair[] newArray(int i) {
            return new UserMicStatePair[i];
        }
    };
    public int micState;
    public long userId = 0;

    @Override // android.os.Parcelable
    public int describeContents() {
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

    public final void readFromParcel(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        if (i >= 0) {
            try {
                if (parcel.dataPosition() - iDataPosition < i) {
                    this.userId = parcel.readLong();
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.micState = parcel.readInt();
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw new BadParcelableException("Overflow in the size of parcelable");
                        }
                        parcel.setDataPosition(iDataPosition + i);
                        return;
                    }
                    if (iDataPosition > Integer.MAX_VALUE - i) {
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
    }
}
