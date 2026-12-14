package com.oculus.presence.stable.home;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class AnchoredHome implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.home.AnchoredHome.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            AnchoredHome anchoredHome = new AnchoredHome();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        anchoredHome.id = parcel.readLong();
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return anchoredHome;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new AnchoredHome[i];
        }
    };
    public long id = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A05 = C02000zV.A05(parcel);
        parcel.writeLong(this.id);
        C02000zV.A11(parcel, A05);
    }
}
