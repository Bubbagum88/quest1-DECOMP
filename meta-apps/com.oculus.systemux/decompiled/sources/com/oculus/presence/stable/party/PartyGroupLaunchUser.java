package com.oculus.presence.stable.party;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;

/* loaded from: classes.dex */
public class PartyGroupLaunchUser implements Parcelable {
    public static final Parcelable.Creator<PartyGroupLaunchUser> CREATOR = new Parcelable.Creator<PartyGroupLaunchUser>() { // from class: com.oculus.presence.stable.party.PartyGroupLaunchUser.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PartyGroupLaunchUser createFromParcel(Parcel parcel) {
            PartyGroupLaunchUser partyGroupLaunchUser = new PartyGroupLaunchUser();
            partyGroupLaunchUser.readFromParcel(parcel);
            return partyGroupLaunchUser;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PartyGroupLaunchUser[] newArray(int i) {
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

    public final void readFromParcel(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        if (i >= 0) {
            try {
                if (parcel.dataPosition() - iDataPosition < i) {
                    this.groupLaunchProposalResponse = parcel.readInt();
                    if (parcel.dataPosition() - iDataPosition < i) {
                        if (parcel.readInt() != 0) {
                            this.user = User.CREATOR.createFromParcel(parcel);
                        } else {
                            this.user = null;
                        }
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

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.user) | 0;
    }

    private int describeContents(Object obj) {
        if (obj != null && (obj instanceof Parcelable)) {
            return ((Parcelable) obj).describeContents();
        }
        return 0;
    }
}
