package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class FidelitySetting implements Parcelable {
    public static final Parcelable.Creator<FidelitySetting> CREATOR = new Parcelable.Creator<FidelitySetting>() { // from class: oculus.internal.FidelitySetting.1
        @Override // android.os.Parcelable.Creator
        public FidelitySetting createFromParcel(Parcel parcel) {
            FidelitySetting fidelitySetting = new FidelitySetting();
            fidelitySetting.readFromParcel(parcel);
            return fidelitySetting;
        }

        @Override // android.os.Parcelable.Creator
        public FidelitySetting[] newArray(int i) {
            return new FidelitySetting[i];
        }
    };
    public int feature;
    public int fidelity;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.feature);
        parcel.writeInt(this.fidelity);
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
            this.feature = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.fidelity = parcel.readInt();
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
