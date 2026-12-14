package com.oculus.presence.stable.party;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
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

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PartyGroupLaunchUser createFromParcel(Parcel parcel) {
            PartyGroupLaunchUser partyGroupLaunchUser = new PartyGroupLaunchUser();
            partyGroupLaunchUser.readFromParcel(parcel);
            return partyGroupLaunchUser;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PartyGroupLaunchUser[] newArray(int i) {
            return new PartyGroupLaunchUser[i];
        }
    };
    public int groupLaunchProposalResponse;
    public User user;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }

    private int describeContents(Object obj) {
        return C17194Xx.A03(obj);
    }

    public final void readFromParcel(Parcel parcel) {
        int i;
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        try {
        } finally {
            if (dataPosition <= i) {
            }
            throw C1Gd.A0H("Overflow in the size of parcelable");
        }
        if (readInt < 4) {
            throw C1Gd.A0H("Parcelable too small");
        }
        if (C1Gc.A04(parcel, dataPosition) < readInt) {
            this.groupLaunchProposalResponse = parcel.readInt();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.user = (User) C1Gc.A0n(parcel, User.CREATOR);
            }
        }
        if (dataPosition <= Integer.MAX_VALUE - readInt) {
            parcel.setDataPosition(dataPosition + readInt);
            return;
        }
        throw C1Gd.A0H("Overflow in the size of parcelable");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A03 = C1Gd.A03(parcel);
        parcel.writeInt(this.groupLaunchProposalResponse);
        C1Gc.A1H(parcel, this.user, i);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return C17194Xx.A03(this.user);
    }
}
