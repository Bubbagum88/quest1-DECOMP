package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class Q4bInfo implements Parcelable {
    public static final Parcelable.Creator<Q4bInfo> CREATOR = C52562g4.A00(42);
    public int A00;
    public String A01;
    public boolean A02 = false;

    public final void A00(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        try {
            if (i < 4) {
                throw AnonymousClass001.A0M();
            }
            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                this.A00 = parcel.readInt();
                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                    this.A01 = parcel.readString();
                    if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                        this.A02 = parcel.readBoolean();
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                        throw AnonymousClass000.A0I();
                    }
                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw AnonymousClass000.A0I();
                }
            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                throw AnonymousClass000.A0I();
            }
            parcel.setDataPosition(iDataPosition + i);
        } catch (Throwable th) {
            if (iDataPosition > Integer.MAX_VALUE - i) {
                throw AnonymousClass000.A0I();
            }
            parcel.setDataPosition(iDataPosition + i);
            throw th;
        }
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeInt(this.A00);
        parcel.writeString(this.A01);
        parcel.writeBoolean(this.A02);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
