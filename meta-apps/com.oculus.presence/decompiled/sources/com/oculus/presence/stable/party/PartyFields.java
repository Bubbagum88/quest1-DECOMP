package com.oculus.presence.stable.party;

import X.AnonymousClass000;
import X.C02000zV;
import X.C02010zW;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.home.AnchoredHome;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class PartyFields implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.party.PartyFields.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            PartyFields partyFields = new PartyFields();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        partyFields.id = parcel.readLong();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            partyFields.doorId = parcel.readString();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                if (parcel.readInt() != 0) {
                                    partyFields.anchoredHome = (AnchoredHome) AnchoredHome.CREATOR.createFromParcel(parcel);
                                } else {
                                    partyFields.anchoredHome = null;
                                }
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    partyFields.onlyQuestUsers = AnonymousClass000.A1S(parcel.readInt());
                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                        partyFields.joinPolicy = parcel.readInt();
                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                            partyFields.partyType = parcel.readInt();
                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                partyFields.hasActiveLinkSharing = parcel.readInt() != 0;
                                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                    partyFields.maxSize = parcel.readInt();
                                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                        if (parcel.readInt() != 0) {
                                                            partyFields.partyLeader = C02010zW.A06(parcel);
                                                        } else {
                                                            partyFields.partyLeader = null;
                                                        }
                                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                            partyFields.invitedUsers = (UserInvite[]) parcel.createTypedArray(UserInvite.CREATOR);
                                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                partyFields.partyUsers = (PartyUser[]) parcel.createTypedArray(PartyUser.CREATOR);
                                                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                    Parcelable.Creator creator = User.CREATOR;
                                                                    partyFields.partyBlockedUsers = (User[]) parcel.createTypedArray(creator);
                                                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                        partyFields.partyBlockedInvitedUsers = (User[]) parcel.createTypedArray(creator);
                                                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                            if (parcel.readInt() != 0) {
                                                                                partyFields.partyActivity = (PartyActivity) PartyActivity.CREATOR.createFromParcel(parcel);
                                                                            } else {
                                                                                partyFields.partyActivity = null;
                                                                            }
                                                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                                partyFields.micState = parcel.readInt();
                                                                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                                    partyFields.volume = parcel.readFloat();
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
                        }
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return partyFields;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new PartyFields[i];
        }
    };
    public AnchoredHome anchoredHome;
    public String doorId;
    public int joinPolicy;
    public int micState;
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
    public float volume = 0.0f;

    private int A00(Object obj) {
        if (obj != null) {
            Class<?> cls = obj.getClass();
            if (cls.isArray() && cls.getComponentType() == Object.class) {
                int i = 0;
                for (Object obj2 : (Object[]) obj) {
                    i |= A00(obj2);
                }
                return i;
            }
            if (obj instanceof Parcelable) {
                return ((Parcelable) obj).describeContents();
            }
        }
        return 0;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return A00(this.anchoredHome) | A00(this.partyLeader) | A00(this.invitedUsers) | A00(this.partyUsers) | A00(this.partyBlockedUsers) | A00(this.partyBlockedInvitedUsers) | A00(this.partyActivity);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.id);
        parcel.writeString(this.doorId);
        if (this.anchoredHome != null) {
            parcel.writeInt(1);
            this.anchoredHome.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeInt(this.onlyQuestUsers ? 1 : 0);
        parcel.writeInt(this.joinPolicy);
        parcel.writeInt(this.partyType);
        parcel.writeInt(this.hasActiveLinkSharing ? 1 : 0);
        parcel.writeInt(this.maxSize);
        if (this.partyLeader != null) {
            parcel.writeInt(1);
            this.partyLeader.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeTypedArray(this.invitedUsers, 0);
        parcel.writeTypedArray(this.partyUsers, 0);
        parcel.writeTypedArray(this.partyBlockedUsers, 0);
        parcel.writeTypedArray(this.partyBlockedInvitedUsers, 0);
        if (this.partyActivity != null) {
            parcel.writeInt(1);
            this.partyActivity.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeInt(this.micState);
        parcel.writeFloat(this.volume);
        C02000zV.A11(parcel, dataPosition);
    }
}
