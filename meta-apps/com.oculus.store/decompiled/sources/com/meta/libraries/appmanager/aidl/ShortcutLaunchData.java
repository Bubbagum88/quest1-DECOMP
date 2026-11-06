package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52272fa;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Map;

/* loaded from: classes.dex */
public final class ShortcutLaunchData implements Parcelable {
    public static final Parcelable.Creator<ShortcutLaunchData> CREATOR = C52562g4.A00(44);
    public String A00;
    public String A01;
    public String A02;
    public String A03;
    public Map<String, String> A04;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeString(this.A00);
        parcel.writeString(this.A03);
        parcel.writeString(this.A02);
        parcel.writeString(this.A01);
        Map<String, String> map = this.A04;
        if (map == null) {
            parcel.writeInt(-1);
        } else {
            parcel.writeInt(map.size());
            this.A04.forEach(new C52272fa(parcel, 6));
        }
        AnonymousClass003.A0r(parcel, iA05);
    }
}
