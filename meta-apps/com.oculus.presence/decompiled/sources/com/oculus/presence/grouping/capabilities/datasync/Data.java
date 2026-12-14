package com.oculus.presence.grouping.capabilities.datasync;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class Data implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.grouping.capabilities.datasync.Data.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            Data data = new Data();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        data.key = parcel.readInt();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            data.value = parcel.readString();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                data.timestamp = parcel.readLong();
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
                return data;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new Data[i];
        }
    };
    public int key = 0;
    public long timestamp = 0;
    public String value;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A05 = C02000zV.A05(parcel);
        parcel.writeInt(this.key);
        parcel.writeString(this.value);
        parcel.writeLong(this.timestamp);
        C02000zV.A11(parcel, A05);
    }
}
