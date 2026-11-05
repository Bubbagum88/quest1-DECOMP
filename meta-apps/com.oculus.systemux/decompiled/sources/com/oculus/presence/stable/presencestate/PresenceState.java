package com.oculus.presence.stable.presencestate;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class PresenceState implements Parcelable {
    public static final Parcelable.Creator<PresenceState> CREATOR = new Parcelable.Creator<PresenceState>() { // from class: com.oculus.presence.stable.presencestate.PresenceState.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PresenceState createFromParcel(Parcel parcel) {
            PresenceState presenceState = new PresenceState();
            presenceState.readFromParcel(parcel);
            return presenceState;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PresenceState[] newArray(int i) {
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

    public final void readFromParcel(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        if (i >= 0) {
            try {
                if (parcel.dataPosition() - iDataPosition < i) {
                    this.presence = parcel.readString();
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.presenceStatus = parcel.readInt();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            this.isPresenceDeeplinkJoinable = parcel.readInt() != 0;
                            if (parcel.dataPosition() - iDataPosition < i) {
                                if (parcel.readInt() != 0) {
                                    this.mostRecentPresence = MostRecentPresence.CREATOR.createFromParcel(parcel);
                                } else {
                                    this.mostRecentPresence = null;
                                }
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
        return describeContents(this.mostRecentPresence) | 0;
    }

    private int describeContents(Object obj) {
        if (obj != null && (obj instanceof Parcelable)) {
            return ((Parcelable) obj).describeContents();
        }
        return 0;
    }
}
