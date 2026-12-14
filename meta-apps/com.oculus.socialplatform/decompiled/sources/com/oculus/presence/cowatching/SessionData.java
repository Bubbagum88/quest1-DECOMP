package com.oculus.presence.cowatching;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class SessionData implements Parcelable {
    public static final Parcelable.Creator<SessionData> CREATOR = new Parcelable.Creator<SessionData>() { // from class: com.oculus.presence.cowatching.SessionData.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public SessionData createFromParcel(Parcel parcel) {
            SessionData sessionData = new SessionData();
            sessionData.readFromParcel(parcel);
            return sessionData;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public SessionData[] newArray(int i) {
            return new SessionData[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ SessionData createFromParcel(Parcel parcel) {
            SessionData sessionData = new SessionData();
            sessionData.readFromParcel(parcel);
            return sessionData;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ SessionData[] newArray(int i) {
            return new SessionData[i];
        }
    };
    public String packageName;
    public long presenterId = 0;
    public String sessionId;

    @Override // android.os.Parcelable
    public int describeContents() {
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
            this.packageName = parcel.readString();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.presenterId = parcel.readLong();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.sessionId = parcel.readString();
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
        parcel.writeString(this.packageName);
        parcel.writeLong(this.presenterId);
        parcel.writeString(this.sessionId);
        C1Gc.A1G(parcel, A03);
    }
}
