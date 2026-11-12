package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class InstallerInfo implements Parcelable {
    public static final Parcelable.Creator<InstallerInfo> CREATOR = C52562g4.A00(35);
    public int A00;

    @Deprecated
    public PackageInfoLite[] A01;
    public PackageInstallSession[] A02;

    private int A00(Object obj) {
        if (obj != null) {
            if (obj instanceof Object[]) {
                int iA00 = 0;
                for (Object obj2 : (Object[]) obj) {
                    iA00 |= A00(obj2);
                }
                return iA00;
            }
            if (obj instanceof Parcelable) {
                return ((Parcelable) obj).describeContents();
            }
        }
        return 0;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return A00(this.A01) | A00(this.A02);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeInt(this.A00);
        parcel.writeTypedArray(this.A01, i);
        parcel.writeTypedArray(this.A02, i);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
