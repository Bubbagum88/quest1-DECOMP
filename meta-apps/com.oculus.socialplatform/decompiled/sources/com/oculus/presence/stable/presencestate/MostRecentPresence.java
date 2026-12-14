package com.oculus.presence.stable.presencestate;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.party.VrApplication;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class MostRecentPresence implements Parcelable {
    public static final Parcelable.Creator<MostRecentPresence> CREATOR = new Parcelable.Creator<MostRecentPresence>() { // from class: com.oculus.presence.stable.presencestate.MostRecentPresence.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public MostRecentPresence createFromParcel(Parcel parcel) {
            MostRecentPresence mostRecentPresence = new MostRecentPresence();
            mostRecentPresence.readFromParcel(parcel);
            return mostRecentPresence;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public MostRecentPresence[] newArray(int i) {
            return new MostRecentPresence[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ MostRecentPresence createFromParcel(Parcel parcel) {
            MostRecentPresence mostRecentPresence = new MostRecentPresence();
            mostRecentPresence.readFromParcel(parcel);
            return mostRecentPresence;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ MostRecentPresence[] newArray(int i) {
            return new MostRecentPresence[i];
        }
    };
    public String deeplinkMessageForDeeplinkTarget;
    public String destinationApiName;
    public String lastActiveDescription;
    public String launchParamsAsJsonString;
    public String scopedUserId;
    public VrApplication[] vrAppsForDeeplinkTarget = new VrApplication[0];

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
            this.destinationApiName = parcel.readString();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.scopedUserId = parcel.readString();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.deeplinkMessageForDeeplinkTarget = parcel.readString();
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.lastActiveDescription = parcel.readString();
                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                            this.launchParamsAsJsonString = parcel.readString();
                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                this.vrAppsForDeeplinkTarget = (VrApplication[]) parcel.createTypedArray(VrApplication.CREATOR);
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
        parcel.writeString(this.destinationApiName);
        parcel.writeString(this.scopedUserId);
        parcel.writeString(this.deeplinkMessageForDeeplinkTarget);
        parcel.writeString(this.lastActiveDescription);
        parcel.writeString(this.launchParamsAsJsonString);
        parcel.writeTypedArray(this.vrAppsForDeeplinkTarget, i);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.vrAppsForDeeplinkTarget);
    }
}
