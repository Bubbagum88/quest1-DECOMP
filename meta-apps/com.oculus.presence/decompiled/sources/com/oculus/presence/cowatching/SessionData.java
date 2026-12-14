package com.oculus.presence.cowatching;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class SessionData implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.cowatching.SessionData.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            SessionData sessionData = new SessionData();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        sessionData.packageName = parcel.readString();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            sessionData.presenterId = parcel.readLong();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                sessionData.sessionId = parcel.readString();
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
                return sessionData;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new SessionData[i];
        }
    };
    public String packageName;
    public long presenterId = 0;
    public String sessionId;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A05 = C02000zV.A05(parcel);
        parcel.writeString(this.packageName);
        parcel.writeLong(this.presenterId);
        parcel.writeString(this.sessionId);
        C02000zV.A11(parcel, A05);
    }
}
