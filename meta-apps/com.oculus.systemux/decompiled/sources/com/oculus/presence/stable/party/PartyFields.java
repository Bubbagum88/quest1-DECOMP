package com.oculus.presence.stable.party;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.home.AnchoredHome;

/* loaded from: classes.dex */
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

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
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
                    this.id = parcel.readLong();
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.doorId = parcel.readString();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            if (parcel.readInt() != 0) {
                                this.anchoredHome = AnchoredHome.CREATOR.createFromParcel(parcel);
                            } else {
                                this.anchoredHome = null;
                            }
                            if (parcel.dataPosition() - iDataPosition < i) {
                                boolean z = true;
                                this.onlyQuestUsers = parcel.readInt() != 0;
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    this.joinPolicy = parcel.readInt();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        this.partyType = parcel.readInt();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            if (parcel.readInt() == 0) {
                                                z = false;
                                            }
                                            this.hasActiveLinkSharing = z;
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                this.maxSize = parcel.readInt();
                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                    if (parcel.readInt() != 0) {
                                                        this.partyLeader = User.CREATOR.createFromParcel(parcel);
                                                    } else {
                                                        this.partyLeader = null;
                                                    }
                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                        this.invitedUsers = (UserInvite[]) parcel.createTypedArray(UserInvite.CREATOR);
                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                            this.partyUsers = (PartyUser[]) parcel.createTypedArray(PartyUser.CREATOR);
                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                this.partyBlockedUsers = (User[]) parcel.createTypedArray(User.CREATOR);
                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                    this.partyBlockedInvitedUsers = (User[]) parcel.createTypedArray(User.CREATOR);
                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                        if (parcel.readInt() != 0) {
                                                                            this.partyActivity = PartyActivity.CREATOR.createFromParcel(parcel);
                                                                        } else {
                                                                            this.partyActivity = null;
                                                                        }
                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                            this.micState = parcel.readInt();
                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                this.volume = parcel.readFloat();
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
                                                                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                                        throw new BadParcelableException("Overflow in the size of parcelable");
                                                                    }
                                                                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                                                }
                                                            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                                throw new BadParcelableException("Overflow in the size of parcelable");
                                                            }
                                                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                            throw new BadParcelableException("Overflow in the size of parcelable");
                                                        }
                                                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                        throw new BadParcelableException("Overflow in the size of parcelable");
                                                    }
                                                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                                }
                                            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                throw new BadParcelableException("Overflow in the size of parcelable");
                                            }
                                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                            throw new BadParcelableException("Overflow in the size of parcelable");
                                        }
                                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                        throw new BadParcelableException("Overflow in the size of parcelable");
                                    }
                                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                }
                            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw new BadParcelableException("Overflow in the size of parcelable");
                            }
                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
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
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.anchoredHome) | 0 | describeContents(this.partyLeader) | describeContents(this.invitedUsers) | describeContents(this.partyUsers) | describeContents(this.partyBlockedUsers) | describeContents(this.partyBlockedInvitedUsers) | describeContents(this.partyActivity);
    }

    private int describeContents(Object obj) {
        if (obj == null) {
            return 0;
        }
        Class<?> cls = obj.getClass();
        if (cls.isArray() && cls.getComponentType() == Object.class) {
            int iDescribeContents = 0;
            for (Object obj2 : (Object[]) obj) {
                iDescribeContents |= describeContents(obj2);
            }
            return iDescribeContents;
        }
        if (obj instanceof Parcelable) {
            return ((Parcelable) obj).describeContents();
        }
        return 0;
    }
}
