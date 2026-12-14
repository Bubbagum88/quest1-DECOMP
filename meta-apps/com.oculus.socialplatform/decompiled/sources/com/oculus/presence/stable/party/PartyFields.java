package com.oculus.presence.stable.party;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.home.AnchoredHome;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class PartyFields implements Parcelable {
    public static final Parcelable.Creator<PartyFields> CREATOR = new Parcelable.Creator<PartyFields>() { // from class: com.oculus.presence.stable.party.PartyFields.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PartyFields createFromParcel(Parcel parcel) {
            PartyFields partyFields = new PartyFields();
            partyFields.readFromParcel(parcel);
            return partyFields;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PartyFields[] newArray(int i) {
            return new PartyFields[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PartyFields createFromParcel(Parcel parcel) {
            PartyFields partyFields = new PartyFields();
            partyFields.readFromParcel(parcel);
            return partyFields;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PartyFields[] newArray(int i) {
            return new PartyFields[i];
        }
    };
    public AnchoredHome anchoredHome;
    public String doorId;
    public int joinPolicy;
    public PartyActivity partyActivity;
    public User partyLeader;
    public int partyType;
    public long id = 0;
    public boolean onlyQuestUsers = false;
    public boolean hasActiveLinkSharing = false;
    public int maxSize = 0;
    public UserInvite[] invitedUsers = new UserInvite[0];
    public PartyUser[] partyUsers = new PartyUser[0];
    public User[] partyBlockedUsers = new User[0];
    public User[] partyBlockedInvitedUsers = new User[0];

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
            this.id = parcel.readLong();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.doorId = parcel.readString();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.anchoredHome = (AnchoredHome) C1Gc.A0n(parcel, AnchoredHome.CREATOR);
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.onlyQuestUsers = AnonymousClass001.A1O(parcel.readInt());
                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                            this.joinPolicy = parcel.readInt();
                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                this.partyType = parcel.readInt();
                                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                    this.hasActiveLinkSharing = parcel.readInt() != 0;
                                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                        this.maxSize = parcel.readInt();
                                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                            Parcelable.Creator<User> creator = User.CREATOR;
                                            this.partyLeader = (User) C1Gc.A0n(parcel, creator);
                                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                this.invitedUsers = (UserInvite[]) parcel.createTypedArray(UserInvite.CREATOR);
                                                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                    this.partyUsers = (PartyUser[]) parcel.createTypedArray(PartyUser.CREATOR);
                                                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                        this.partyBlockedUsers = (User[]) parcel.createTypedArray(creator);
                                                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                            this.partyBlockedInvitedUsers = (User[]) parcel.createTypedArray(creator);
                                                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                                this.partyActivity = (PartyActivity) C1Gc.A0n(parcel, PartyActivity.CREATOR);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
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
        parcel.writeLong(this.id);
        parcel.writeString(this.doorId);
        C1Gc.A1H(parcel, this.anchoredHome, i);
        parcel.writeInt(this.onlyQuestUsers ? 1 : 0);
        parcel.writeInt(this.joinPolicy);
        parcel.writeInt(this.partyType);
        parcel.writeInt(this.hasActiveLinkSharing ? 1 : 0);
        parcel.writeInt(this.maxSize);
        C1Gc.A1H(parcel, this.partyLeader, i);
        parcel.writeTypedArray(this.invitedUsers, i);
        parcel.writeTypedArray(this.partyUsers, i);
        parcel.writeTypedArray(this.partyBlockedUsers, i);
        parcel.writeTypedArray(this.partyBlockedInvitedUsers, i);
        C1Gc.A1H(parcel, this.partyActivity, i);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.anchoredHome) | describeContents(this.partyLeader) | describeContents(this.invitedUsers) | describeContents(this.partyUsers) | describeContents(this.partyBlockedUsers) | describeContents(this.partyBlockedInvitedUsers) | describeContents(this.partyActivity);
    }
}
