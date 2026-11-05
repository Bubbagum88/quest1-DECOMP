package com.oculus.aidl;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class BooleanConfigParam implements Parcelable {
    public static final Parcelable.Creator<BooleanConfigParam> CREATOR = new Parcelable.Creator<BooleanConfigParam>() { // from class: com.oculus.aidl.BooleanConfigParam.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public BooleanConfigParam createFromParcel(Parcel parcel) {
            BooleanConfigParam booleanConfigParam = new BooleanConfigParam();
            booleanConfigParam.readFromParcel(parcel);
            return booleanConfigParam;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public BooleanConfigParam[] newArray(int i) {
            return new BooleanConfigParam[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ BooleanConfigParam createFromParcel(Parcel parcel) {
            BooleanConfigParam booleanConfigParam = new BooleanConfigParam();
            booleanConfigParam.readFromParcel(parcel);
            return booleanConfigParam;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ BooleanConfigParam[] newArray(int i) {
            return new BooleanConfigParam[i];
        }
    };
    public String configName;
    public boolean configValue = false;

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
                this.configValue = AnonymousClass000.A1M(parcel.readInt());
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
        parcel.writeInt(this.configValue ? 1 : 0);
        C08520qb.A10(parcel, iA03);
    }
}
