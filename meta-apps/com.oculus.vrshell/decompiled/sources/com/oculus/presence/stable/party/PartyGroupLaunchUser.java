package com.oculus.presence.stable.party;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;

/* loaded from: classes.dex */
public final class PartyGroupLaunchUser implements Parcelable {
    public static final Parcelable.Creator<PartyGroupLaunchUser> CREATOR = new Parcelable.Creator<PartyGroupLaunchUser>() { // from class: com.oculus.presence.stable.party.PartyGroupLaunchUser.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PartyGroupLaunchUser createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static PartyGroupLaunchUser createFromParcel2(Parcel parcel) {
            PartyGroupLaunchUser partyGroupLaunchUser = new PartyGroupLaunchUser();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        partyGroupLaunchUser.groupLaunchProposalResponse = parcel.readInt();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            if (parcel.readInt() != 0) {
                                partyGroupLaunchUser.user = User.CREATOR.createFromParcel(parcel);
                            } else {
                                partyGroupLaunchUser.user = null;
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
            return partyGroupLaunchUser;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PartyGroupLaunchUser[] newArray(int i) {
            return new PartyGroupLaunchUser[i];
        }
    };
    public int groupLaunchProposalResponse;
    public User user;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.groupLaunchProposalResponse);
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
