package com.oculus.presence.stable.party;

import X.C02000zV;
import X.C02010zW;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class PartyGroupLaunchUser implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.party.PartyGroupLaunchUser.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            PartyGroupLaunchUser partyGroupLaunchUser = new PartyGroupLaunchUser();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        partyGroupLaunchUser.groupLaunchProposalResponse = parcel.readInt();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            partyGroupLaunchUser.user = parcel.readInt() != 0 ? C02010zW.A06(parcel) : null;
                        }
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return partyGroupLaunchUser;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new PartyGroupLaunchUser[i];
        }
    };
    public int groupLaunchProposalResponse;
    public User user;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return C02000zV.A07(this.user);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.groupLaunchProposalResponse);
        if (this.user != null) {
            parcel.writeInt(1);
            this.user.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        C02000zV.A11(parcel, dataPosition);
    }
}
