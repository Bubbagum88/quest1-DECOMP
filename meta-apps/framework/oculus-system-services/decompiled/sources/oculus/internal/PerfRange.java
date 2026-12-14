package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class PerfRange implements Parcelable {
    public static final Parcelable.Creator<PerfRange> CREATOR = new Parcelable.Creator<PerfRange>() { // from class: oculus.internal.PerfRange.1
        @Override // android.os.Parcelable.Creator
        public PerfRange createFromParcel(Parcel parcel) {
            PerfRange perfRange = new PerfRange();
            perfRange.readFromParcel(parcel);
            return perfRange;
        }

        @Override // android.os.Parcelable.Creator
        public PerfRange[] newArray(int i) {
            return new PerfRange[i];
        }
    };
    public int maxLevel;
    public int minLevel;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.minLevel);
        parcel.writeInt(this.maxLevel);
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
            this.minLevel = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.maxLevel = parcel.readInt();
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
