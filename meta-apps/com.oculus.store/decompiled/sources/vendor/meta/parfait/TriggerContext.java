package vendor.meta.parfait;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C2g5;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class TriggerContext implements Parcelable {
    public static final Parcelable.Creator<TriggerContext> CREATOR = new C2g5(6);
    public long A00 = 0;
    public String A01;
    public String A02;
    public String[] A03;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeString(this.A01);
        parcel.writeString(this.A02);
        parcel.writeLong(this.A00);
        parcel.writeStringArray(this.A03);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
