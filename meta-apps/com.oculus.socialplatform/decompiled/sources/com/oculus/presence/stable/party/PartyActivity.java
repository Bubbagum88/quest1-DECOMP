package com.oculus.presence.stable.party;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class PartyActivity implements Parcelable {
    public static final Parcelable.Creator<PartyActivity> CREATOR = new Parcelable.Creator<PartyActivity>() { // from class: com.oculus.presence.stable.party.PartyActivity.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PartyActivity createFromParcel(Parcel parcel) {
            PartyActivity partyActivity = new PartyActivity();
            partyActivity.readFromParcel(parcel);
            return partyActivity;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PartyActivity[] newArray(int i) {
            return new PartyActivity[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PartyActivity createFromParcel(Parcel parcel) {
            PartyActivity partyActivity = new PartyActivity();
            partyActivity.readFromParcel(parcel);
            return partyActivity;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PartyActivity[] newArray(int i) {
            return new PartyActivity[i];
        }
    };
    public User creator;
    public int groupLaunchState;
    public DeeplinkTarget vrDeeplinkTarget;
    public boolean onlyQuestUsers = false;
    public long roomId = 0;
    public PartyGroupLaunchUser[] partyGroupLaunchUsers = new PartyGroupLaunchUser[0];

    private int describeContents(Object obj) {
        if (obj != null) {
            if (obj instanceof Object[]) {
                int i = 0;
                for (Object obj2 : (Object[]) obj) {
                    i |= describeContents(obj2);
                }
                return i;
            }
            if (obj instanceof Parcelable) {
                return ((Parcelable) obj).describeContents();
            }
        }
        return 0;
    }

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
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
            this.onlyQuestUsers = AnonymousClass001.A1O(parcel.readInt());
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.creator = (User) C1Gc.A0n(parcel, User.CREATOR);
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.roomId = parcel.readLong();
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.groupLaunchState = parcel.readInt();
                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                            this.partyGroupLaunchUsers = (PartyGroupLaunchUser[]) parcel.createTypedArray(PartyGroupLaunchUser.CREATOR);
                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                this.vrDeeplinkTarget = (DeeplinkTarget) C1Gc.A0n(parcel, DeeplinkTarget.CREATOR);
                            }
                        }
                    }
                }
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
        parcel.writeInt(this.onlyQuestUsers ? 1 : 0);
        C1Gc.A1H(parcel, this.creator, i);
        parcel.writeLong(this.roomId);
        parcel.writeInt(this.groupLaunchState);
        parcel.writeTypedArray(this.partyGroupLaunchUsers, i);
        C1Gc.A1H(parcel, this.vrDeeplinkTarget, i);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.creator) | describeContents(this.partyGroupLaunchUsers) | describeContents(this.vrDeeplinkTarget);
    }
}
