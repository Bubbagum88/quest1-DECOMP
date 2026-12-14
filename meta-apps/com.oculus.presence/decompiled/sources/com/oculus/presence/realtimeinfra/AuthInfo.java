package com.oculus.presence.realtimeinfra;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class AuthInfo implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.realtimeinfra.AuthInfo.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            AuthInfo authInfo = new AuthInfo();
            authInfo.A00(parcel);
            return authInfo;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new AuthInfo[i];
        }
    };
    public String accessToken;
    public String userId;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final void A00(Parcel parcel) {
        int i;
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        if (readInt >= 0) {
            try {
                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                    this.userId = parcel.readString();
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        this.accessToken = parcel.readString();
                    }
                }
            } finally {
                if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                    parcel.setDataPosition(dataPosition + readInt);
                }
            }
        }
        if (dataPosition <= i) {
            return;
        }
        throw C02000zV.A0J();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A05 = C02000zV.A05(parcel);
        parcel.writeString(this.userId);
        parcel.writeString(this.accessToken);
        C02000zV.A11(parcel, A05);
    }
}
