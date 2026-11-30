package com.oculus.presence.stable.party;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;

/* loaded from: classes.dex */
public final class PartyActivity implements Parcelable {
    public static final Parcelable.Creator<PartyActivity> CREATOR = new Parcelable.Creator<PartyActivity>() { // from class: com.oculus.presence.stable.party.PartyActivity.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PartyActivity createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static PartyActivity createFromParcel2(Parcel parcel) {
            PartyActivity partyActivity = new PartyActivity();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        partyActivity.onlyQuestUsers = parcel.readInt() != 0;
                        if (parcel.dataPosition() - iDataPosition < i) {
                            if (parcel.readInt() != 0) {
                                partyActivity.creator = User.CREATOR.createFromParcel(parcel);
                            } else {
                                partyActivity.creator = null;
                            }
                            if (parcel.dataPosition() - iDataPosition < i) {
                                partyActivity.roomId = parcel.readLong();
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    partyActivity.groupLaunchState = parcel.readInt();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        partyActivity.partyGroupLaunchUsers = (PartyGroupLaunchUser[]) parcel.createTypedArray(PartyGroupLaunchUser.CREATOR);
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            if (parcel.readInt() != 0) {
                                                partyActivity.vrDeeplinkTarget = DeeplinkTarget.CREATOR.createFromParcel(parcel);
                                            } else {
                                                partyActivity.vrDeeplinkTarget = null;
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
            return partyActivity;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PartyActivity[] newArray(int i) {
            return new PartyActivity[i];
        }
    };
    public User creator;
    public int groupLaunchState;
    public DeeplinkTarget vrDeeplinkTarget;
    public boolean onlyQuestUsers = false;
    public long roomId = 0;
    public PartyGroupLaunchUser[] partyGroupLaunchUsers = new PartyGroupLaunchUser[0];

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.onlyQuestUsers ? 1 : 0);
        if (this.creator != null) {
            parcel.writeInt(1);
            this.creator.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeLong(this.roomId);
        parcel.writeInt(this.groupLaunchState);
        parcel.writeTypedArray(this.partyGroupLaunchUsers, 0);
        if (this.vrDeeplinkTarget != null) {
            parcel.writeInt(1);
            this.vrDeeplinkTarget.writeToParcel(parcel, 0);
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
        return describeContents(this.creator) | 0 | describeContents(this.partyGroupLaunchUsers) | describeContents(this.vrDeeplinkTarget);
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
