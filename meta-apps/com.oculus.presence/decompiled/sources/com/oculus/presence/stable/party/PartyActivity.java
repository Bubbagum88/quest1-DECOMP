package com.oculus.presence.stable.party;

import X.AnonymousClass000;
import X.C02000zV;
import X.C02010zW;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class PartyActivity implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.party.PartyActivity.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            PartyActivity partyActivity = new PartyActivity();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        partyActivity.onlyQuestUsers = AnonymousClass000.A1S(parcel.readInt());
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            if (parcel.readInt() != 0) {
                                partyActivity.creator = C02010zW.A06(parcel);
                            } else {
                                partyActivity.creator = null;
                            }
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                partyActivity.roomId = parcel.readLong();
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    partyActivity.groupLaunchState = parcel.readInt();
                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                        partyActivity.partyGroupLaunchUsers = (PartyGroupLaunchUser[]) parcel.createTypedArray(PartyGroupLaunchUser.CREATOR);
                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                            if (parcel.readInt() != 0) {
                                                partyActivity.vrDeeplinkTarget = (DeeplinkTarget) DeeplinkTarget.CREATOR.createFromParcel(parcel);
                                            } else {
                                                partyActivity.vrDeeplinkTarget = null;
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
                return partyActivity;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new PartyActivity[i];
        }
    };
    public User creator;
    public int groupLaunchState;
    public DeeplinkTarget vrDeeplinkTarget;
    public boolean onlyQuestUsers = false;
    public long roomId = 0;
    public PartyGroupLaunchUser[] partyGroupLaunchUsers = new PartyGroupLaunchUser[0];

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
        return A00(this.creator) | A00(this.partyGroupLaunchUsers) | A00(this.vrDeeplinkTarget);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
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
        C02000zV.A11(parcel, dataPosition);
    }
}
