package com.oculus.presence.stable.party;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;

/* loaded from: classes.dex */
public final class UserInvite implements Parcelable {
    public static final Parcelable.Creator<UserInvite> CREATOR = new Parcelable.Creator<UserInvite>() { // from class: com.oculus.presence.stable.party.UserInvite.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserInvite createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static UserInvite createFromParcel2(Parcel parcel) {
            UserInvite userInvite = new UserInvite();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        userInvite.sender = parcel.readString();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            if (parcel.readInt() != 0) {
                                userInvite.user = User.CREATOR.createFromParcel(parcel);
                            } else {
                                userInvite.user = null;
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
            return userInvite;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserInvite[] newArray(int i) {
            return new UserInvite[i];
        }
    };
    public String sender;
    public User user;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.sender);
        if (this.user != null) {
            parcel.writeInt(1);
            this.user.writeToParcel(parcel, 0);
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
        User user = this.user;
        return ((user == null || !(user instanceof Parcelable)) ? 0 : user.describeContents()) | 0;
    }
}
