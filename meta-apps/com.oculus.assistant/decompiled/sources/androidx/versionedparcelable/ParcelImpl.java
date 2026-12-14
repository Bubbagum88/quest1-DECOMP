package androidx.versionedparcelable;

import X.C02540Px;
import X.C0DZ;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.IDxCreatorShape4S0000000;

/* loaded from: classes.dex */
public class ParcelImpl implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(17);
    public final C0DZ A00;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        new C02540Px(parcel).A08(this.A00);
    }

    public ParcelImpl(Parcel parcel) {
        this.A00 = new C02540Px(parcel).A04();
    }
}
