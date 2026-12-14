package com.oculus.presence.stable.presencestate;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PresenceState createFromParcel(Parcel parcel) {
            PresenceState presenceState = new PresenceState();
            presenceState.readFromParcel(parcel);
            return presenceState;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PresenceState[] newArray(int i) {
            return new PresenceState[i];
        }
    };
    public boolean isPresenceDeeplinkJoinable = false;
    public MostRecentPresence mostRecentPresence;
    public String presence;
    public int presenceStatus;

    private int describeContents(Object obj) {
        if (obj == null || !(obj instanceof Parcelable)) {
            return 0;
        }
        return ((Parcelable) obj).describeContents();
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
            this.presence = parcel.readString();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.presenceStatus = parcel.readInt();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.isPresenceDeeplinkJoinable = AnonymousClass001.A1O(parcel.readInt());
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.mostRecentPresence = (MostRecentPresence) C1Gc.A0n(parcel, MostRecentPresence.CREATOR);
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
        parcel.writeString(this.presence);
        parcel.writeInt(this.presenceStatus);
        parcel.writeInt(this.isPresenceDeeplinkJoinable ? 1 : 0);
        C1Gc.A1H(parcel, this.mostRecentPresence, i);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.mostRecentPresence);
    }
}
