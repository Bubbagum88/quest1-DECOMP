package com.oculus.aidl;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class LongConfigParam implements Parcelable {
    public static final Parcelable.Creator<LongConfigParam> CREATOR = new Parcelable.Creator<LongConfigParam>() { // from class: com.oculus.aidl.LongConfigParam.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LongConfigParam createFromParcel(Parcel parcel) {
            LongConfigParam longConfigParam = new LongConfigParam();
            longConfigParam.readFromParcel(parcel);
            return longConfigParam;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LongConfigParam[] newArray(int i) {
            return new LongConfigParam[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LongConfigParam createFromParcel(Parcel parcel) {
            LongConfigParam longConfigParam = new LongConfigParam();
            longConfigParam.readFromParcel(parcel);
            return longConfigParam;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ LongConfigParam[] newArray(int i) {
            return new LongConfigParam[i];
        }
    };
    public String configName;
    public long configValue = 0;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public final void readFromParcel(Parcel parcel) {
        int i;
        int iDataPosition = parcel.dataPosition();
        int i2 = parcel.readInt();
        try {
        } finally {
            if (iDataPosition <= i) {
            }
            throw C08540qd.A0F("Overflow in the size of parcelable");
        }
        if (i2 < 4) {
            throw C08540qd.A0F("Parcelable too small");
        }
        if (C08540qd.A04(parcel, iDataPosition) < i2) {
            this.configName = parcel.readString();
            if (C08540qd.A04(parcel, iDataPosition) < i2) {
                this.configValue = parcel.readLong();
            }
        }
        if (iDataPosition <= Integer.MAX_VALUE - i2) {
            parcel.setDataPosition(iDataPosition + i2);
            return;
        }
        throw C08540qd.A0F("Overflow in the size of parcelable");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA03 = C08540qd.A03(parcel);
        parcel.writeString(this.configName);
        parcel.writeLong(this.configValue);
        C08520qb.A10(parcel, iA03);
    }
}
