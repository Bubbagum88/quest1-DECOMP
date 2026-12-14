package com.oculus.presence.cowatching.legacy;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class CowatchingData implements Parcelable {
    public static final Parcelable.Creator<CowatchingData> CREATOR = new Parcelable.Creator<CowatchingData>() { // from class: com.oculus.presence.cowatching.legacy.CowatchingData.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CowatchingData createFromParcel(Parcel parcel) {
            CowatchingData cowatchingData = new CowatchingData();
            cowatchingData.readFromParcel(parcel);
            return cowatchingData;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CowatchingData[] newArray(int i) {
            return new CowatchingData[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ CowatchingData createFromParcel(Parcel parcel) {
            CowatchingData cowatchingData = new CowatchingData();
            cowatchingData.readFromParcel(parcel);
            return cowatchingData;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ CowatchingData[] newArray(int i) {
            return new CowatchingData[i];
        }
    };
    public String highFrequencyData;
    public String lowFrequencyData;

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
            this.lowFrequencyData = parcel.readString();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.highFrequencyData = parcel.readString();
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
        parcel.writeString(this.lowFrequencyData);
        parcel.writeString(this.highFrequencyData);
        C1Gc.A1G(parcel, A03);
    }
}
