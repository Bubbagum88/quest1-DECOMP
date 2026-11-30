package com.oculus.presence.stable.presencestate;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class PresenceState implements Parcelable {
    public static final Parcelable.Creator<PresenceState> CREATOR = new Parcelable.Creator<PresenceState>() { // from class: com.oculus.presence.stable.presencestate.PresenceState.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PresenceState createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static PresenceState createFromParcel2(Parcel parcel) {
            PresenceState presenceState = new PresenceState();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        presenceState.presence = parcel.readString();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            presenceState.presenceStatus = parcel.readInt();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                presenceState.isPresenceDeeplinkJoinable = parcel.readInt() != 0;
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    if (parcel.readInt() != 0) {
                                        presenceState.mostRecentPresence = MostRecentPresence.CREATOR.createFromParcel(parcel);
                                    } else {
                                        presenceState.mostRecentPresence = null;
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
            return presenceState;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PresenceState[] newArray(int i) {
            return new PresenceState[i];
        }
    };
    public boolean isPresenceDeeplinkJoinable = false;
    public MostRecentPresence mostRecentPresence;
    public String presence;
    public int presenceStatus;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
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
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        MostRecentPresence mostRecentPresence = this.mostRecentPresence;
        return ((mostRecentPresence == null || !(mostRecentPresence instanceof Parcelable)) ? 0 : mostRecentPresence.describeContents()) | 0;
    }
}
