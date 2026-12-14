package com.oculus.presence.stable.presencestate;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.party.VrApplication;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class MostRecentPresence implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.presencestate.MostRecentPresence.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            MostRecentPresence mostRecentPresence = new MostRecentPresence();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        mostRecentPresence.id = parcel.readLong();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            mostRecentPresence.destinationApiName = parcel.readString();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                mostRecentPresence.scopedUserId = parcel.readString();
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    mostRecentPresence.deeplinkMessageForDeeplinkTarget = parcel.readString();
                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                        mostRecentPresence.lastActiveDescription = parcel.readString();
                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                            mostRecentPresence.launchParamsAsJsonString = parcel.readString();
                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                mostRecentPresence.vrAppsForDeeplinkTarget = (VrApplication[]) parcel.createTypedArray(VrApplication.CREATOR);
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
                return mostRecentPresence;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new MostRecentPresence[i];
        }
    };
    public String deeplinkMessageForDeeplinkTarget;
    public String destinationApiName;
    public String lastActiveDescription;
    public String launchParamsAsJsonString;
    public String scopedUserId;
    public long id = 0;
    public VrApplication[] vrAppsForDeeplinkTarget = new VrApplication[0];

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
        return A00(this.vrAppsForDeeplinkTarget);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.id);
        parcel.writeString(this.destinationApiName);
        parcel.writeString(this.scopedUserId);
        parcel.writeString(this.deeplinkMessageForDeeplinkTarget);
        parcel.writeString(this.lastActiveDescription);
        parcel.writeString(this.launchParamsAsJsonString);
        parcel.writeTypedArray(this.vrAppsForDeeplinkTarget, 0);
        C02000zV.A11(parcel, dataPosition);
    }
}
