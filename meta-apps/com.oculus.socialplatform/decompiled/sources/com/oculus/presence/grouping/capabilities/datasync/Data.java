package com.oculus.presence.grouping.capabilities.datasync;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class Data implements Parcelable {
    public static final Parcelable.Creator<Data> CREATOR = new Parcelable.Creator<Data>() { // from class: com.oculus.presence.grouping.capabilities.datasync.Data.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public Data createFromParcel(Parcel parcel) {
            Data data = new Data();
            data.readFromParcel(parcel);
            return data;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public Data[] newArray(int i) {
            return new Data[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Data createFromParcel(Parcel parcel) {
            Data data = new Data();
            data.readFromParcel(parcel);
            return data;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Data[] newArray(int i) {
            return new Data[i];
        }
    };
    public int key = 0;
    public long timestamp = 0;
    public String value;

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
            this.key = parcel.readInt();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.value = parcel.readString();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.timestamp = parcel.readLong();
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
        parcel.writeInt(this.key);
        parcel.writeString(this.value);
        parcel.writeLong(this.timestamp);
        C1Gc.A1G(parcel, A03);
    }
}
