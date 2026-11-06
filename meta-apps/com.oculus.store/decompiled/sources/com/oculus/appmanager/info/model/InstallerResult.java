package com.oculus.appmanager.info.model;

import X.AbstractC10410d4;
import X.AbstractC232116m;
import X.C1VU;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.Log;

/* loaded from: classes.dex */
public final class InstallerResult implements Parcelable {
    public static final Parcelable.Creator<InstallerResult> CREATOR = C52562g4.A00(48);
    public final long A00;
    public final Integer A01;
    public final String A02;
    public final String A03;

    public InstallerResult(Parcel parcel) {
        Integer num;
        this.A02 = parcel.readString();
        this.A03 = parcel.readString();
        this.A00 = parcel.readLong();
        int i = parcel.readInt();
        if (i != 0) {
            Integer[] numArrA00 = C1VU.A00(36);
            int length = numArrA00.length;
            int i2 = 0;
            while (true) {
                if (i2 >= length) {
                    Log.w("InstallerResultError", AbstractC10410d4.A0C("Unable to parse error from code: ", i));
                    num = C1VU.A00;
                    break;
                } else {
                    num = numArrA00[i2];
                    if (AbstractC232116m.A00(num) == i) {
                        break;
                    } else {
                        i2++;
                    }
                }
            }
        } else {
            num = null;
        }
        this.A01 = num;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A02);
        parcel.writeString(this.A03);
        parcel.writeLong(this.A00);
        Integer num = this.A01;
        parcel.writeInt(num != null ? AbstractC232116m.A00(num) : 0);
    }

    public InstallerResult(Integer num, String str, long j) {
        this.A02 = str;
        this.A03 = "";
        this.A00 = j;
        this.A01 = num;
    }
}
