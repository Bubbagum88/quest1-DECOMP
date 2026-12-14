package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class VrAccount implements Parcelable {
    public static final Parcelable.Creator<VrAccount> CREATOR = new Parcelable.Creator<VrAccount>() { // from class: oculus.internal.VrAccount.1
        @Override // android.os.Parcelable.Creator
        public VrAccount createFromParcel(Parcel parcel) {
            VrAccount vrAccount = new VrAccount();
            vrAccount.readFromParcel(parcel);
            return vrAccount;
        }

        @Override // android.os.Parcelable.Creator
        public VrAccount[] newArray(int i) {
            return new VrAccount[i];
        }
    };
    public String name;
    public String type;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.name);
        parcel.writeString(this.type);
        int dataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(dataPosition);
        parcel.writeInt(dataPosition2 - dataPosition);
        parcel.setDataPosition(dataPosition2);
    }

    public final void readFromParcel(Parcel parcel) {
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        if (readInt < 0) {
            return;
        }
        try {
            this.name = parcel.readString();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.type = parcel.readString();
            if (parcel.dataPosition() - dataPosition >= readInt) {
            }
        } finally {
            parcel.setDataPosition(dataPosition + readInt);
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }
}
