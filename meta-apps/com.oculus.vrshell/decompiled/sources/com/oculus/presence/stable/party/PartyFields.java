package com.oculus.presence.stable.party;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.home.AnchoredHome;

/* loaded from: classes.dex */
public final class PartyFields implements Parcelable {
    public static final Parcelable.Creator<PartyFields> CREATOR = new Parcelable.Creator<PartyFields>() { // from class: com.oculus.presence.stable.party.PartyFields.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PartyFields createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static PartyFields createFromParcel2(Parcel parcel) {
            PartyFields partyFields = new PartyFields();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        partyFields.id = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            partyFields.doorId = parcel.readString();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                if (parcel.readInt() != 0) {
                                    partyFields.anchoredHome = AnchoredHome.CREATOR.createFromParcel(parcel);
                                } else {
                                    partyFields.anchoredHome = null;
                                }
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    boolean z = true;
                                    partyFields.onlyQuestUsers = parcel.readInt() != 0;
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        partyFields.joinPolicy = parcel.readInt();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            partyFields.partyType = parcel.readInt();
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                if (parcel.readInt() == 0) {
                                                    z = false;
                                                }
                                                partyFields.hasActiveLinkSharing = z;
                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                    partyFields.maxSize = parcel.readInt();
                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                        if (parcel.readInt() != 0) {
                                                            partyFields.partyLeader = User.CREATOR.createFromParcel(parcel);
                                                        } else {
                                                            partyFields.partyLeader = null;
                                                        }
                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                            partyFields.invitedUsers = (UserInvite[]) parcel.createTypedArray(UserInvite.CREATOR);
                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                partyFields.partyUsers = (PartyUser[]) parcel.createTypedArray(PartyUser.CREATOR);
                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                    partyFields.partyBlockedUsers = (User[]) parcel.createTypedArray(User.CREATOR);
                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                        partyFields.partyBlockedInvitedUsers = (User[]) parcel.createTypedArray(User.CREATOR);
                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                            if (parcel.readInt() != 0) {
                                                                                partyFields.partyActivity = PartyActivity.CREATOR.createFromParcel(parcel);
                                                                            } else {
                                                                                partyFields.partyActivity = null;
                                                                            }
                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                partyFields.micState = parcel.readInt();
                                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                                    partyFields.volume = parcel.readFloat();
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
            return partyFields;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PartyFields[] newArray(int i) {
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

    @Override // android.os.Parcelable
    public final int describeContents() {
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
