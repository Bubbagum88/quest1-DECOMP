package com.oculus.aidl;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class StringConfigParam implements Parcelable {
    public static final Parcelable.Creator<StringConfigParam> CREATOR = new Parcelable.Creator<StringConfigParam>() { // from class: com.oculus.aidl.StringConfigParam.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public StringConfigParam createFromParcel(Parcel parcel) {
            StringConfigParam stringConfigParam = new StringConfigParam();
            stringConfigParam.readFromParcel(parcel);
            return stringConfigParam;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public StringConfigParam[] newArray(int i) {
            return new StringConfigParam[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ StringConfigParam createFromParcel(Parcel parcel) {
            StringConfigParam stringConfigParam = new StringConfigParam();
            stringConfigParam.readFromParcel(parcel);
            return stringConfigParam;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ StringConfigParam[] newArray(int i) {
            return new StringConfigParam[i];
        }
    };
    public String configName;
    public String configValue;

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
                this.configValue = parcel.readString();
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
        parcel.writeString(this.configValue);
        C08520qb.A10(parcel, iA03);
    }
}
