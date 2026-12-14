package oculus.internal.inputsettings;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class ThumbstickADCRange implements Parcelable {
    public static final Parcelable.Creator<ThumbstickADCRange> CREATOR = new Parcelable.Creator<ThumbstickADCRange>() { // from class: oculus.internal.inputsettings.ThumbstickADCRange.1
        @Override // android.os.Parcelable.Creator
        public ThumbstickADCRange createFromParcel(Parcel parcel) {
            ThumbstickADCRange thumbstickADCRange = new ThumbstickADCRange();
            thumbstickADCRange.readFromParcel(parcel);
            return thumbstickADCRange;
        }

        @Override // android.os.Parcelable.Creator
        public ThumbstickADCRange[] newArray(int i) {
            return new ThumbstickADCRange[i];
        }
    };
    public int maxX;
    public int maxY;
    public int minX;
    public int minY;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.minX);
        parcel.writeInt(this.maxX);
        parcel.writeInt(this.minY);
        parcel.writeInt(this.maxY);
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
            this.minX = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.maxX = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.minY = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.maxY = parcel.readInt();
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
