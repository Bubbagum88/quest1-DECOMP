package com.oculus.aidl;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class DoubleConfigParam implements Parcelable {
    public static final Parcelable.Creator<DoubleConfigParam> CREATOR = new Parcelable.Creator<DoubleConfigParam>() { // from class: com.oculus.aidl.DoubleConfigParam.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public DoubleConfigParam createFromParcel(Parcel parcel) {
            DoubleConfigParam doubleConfigParam = new DoubleConfigParam();
            doubleConfigParam.readFromParcel(parcel);
            return doubleConfigParam;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public DoubleConfigParam[] newArray(int i) {
            return new DoubleConfigParam[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ DoubleConfigParam createFromParcel(Parcel parcel) {
            DoubleConfigParam doubleConfigParam = new DoubleConfigParam();
            doubleConfigParam.readFromParcel(parcel);
            return doubleConfigParam;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ DoubleConfigParam[] newArray(int i) {
            return new DoubleConfigParam[i];
        }
    };
    public String configName;
    public double configValue = OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;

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
                this.configValue = parcel.readDouble();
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
        parcel.writeDouble(this.configValue);
        C08520qb.A10(parcel, iA03);
    }
}
