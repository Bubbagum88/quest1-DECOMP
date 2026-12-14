package android.support.v4.media.session;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.IDxCreatorShape8S0000000;

/* loaded from: classes.dex */
public class ParcelableVolumeInfo implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(7);
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel dest, int flags) {
        dest.writeInt(this.A04);
        dest.writeInt(this.A01);
        dest.writeInt(this.A03);
        dest.writeInt(this.A02);
        dest.writeInt(this.A00);
    }

    public ParcelableVolumeInfo(Parcel from) {
        this.A04 = from.readInt();
        this.A01 = from.readInt();
        this.A03 = from.readInt();
        this.A02 = from.readInt();
        this.A00 = from.readInt();
    }
}
