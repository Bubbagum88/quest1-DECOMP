package com.oculus.presence.stable.presencestate;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class PresenceState implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.presencestate.PresenceState.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            PresenceState presenceState = new PresenceState();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        presenceState.presence = parcel.readString();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            presenceState.presenceStatus = parcel.readInt();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                presenceState.isPresenceDeeplinkJoinable = AnonymousClass000.A1S(parcel.readInt());
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    presenceState.mostRecentPresence = parcel.readInt() != 0 ? (MostRecentPresence) MostRecentPresence.CREATOR.createFromParcel(parcel) : null;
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
                return presenceState;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new PresenceState[i];
        }
    };
    public boolean isPresenceDeeplinkJoinable = false;
    public MostRecentPresence mostRecentPresence;
    public String presence;
    public int presenceStatus;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return C02000zV.A07(this.mostRecentPresence);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.presence);
        parcel.writeInt(this.presenceStatus);
        parcel.writeInt(this.isPresenceDeeplinkJoinable ? 1 : 0);
        if (this.mostRecentPresence != null) {
            parcel.writeInt(1);
            this.mostRecentPresence.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        C02000zV.A11(parcel, dataPosition);
    }
}
