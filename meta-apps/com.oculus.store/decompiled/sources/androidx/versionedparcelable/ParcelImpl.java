package androidx.versionedparcelable;

import X.C2IM;
import X.C52562g4;
import X.InterfaceC48052Se;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class ParcelImpl implements Parcelable {
    public static final Parcelable.Creator<ParcelImpl> CREATOR = C52562g4.A00(12);
    public final InterfaceC48052Se A00;

    public ParcelImpl(Parcel parcel) {
        this.A00 = new C2IM(parcel).A03();
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) throws Throwable {
        new C2IM(parcel).A05(this.A00);
    }
}
