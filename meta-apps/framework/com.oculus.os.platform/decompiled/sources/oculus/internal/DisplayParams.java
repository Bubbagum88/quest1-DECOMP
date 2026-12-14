package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class DisplayParams implements Parcelable {
    public static final Parcelable.Creator<DisplayParams> CREATOR = new Parcelable.Creator<DisplayParams>() { // from class: oculus.internal.DisplayParams.1
        @Override // android.os.Parcelable.Creator
        public DisplayParams createFromParcel(Parcel parcel) {
            DisplayParams displayParams = new DisplayParams();
            displayParams.readFromParcel(parcel);
            return displayParams;
        }

        @Override // android.os.Parcelable.Creator
        public DisplayParams[] newArray(int i) {
            return new DisplayParams[i];
        }
    };
    public int colorTemperatureDefault;
    public int colorTemperatureMax;
    public int colorTemperatureMin;
    public boolean nightDisplayAvailable;
    public int scanoutDirection;
    public int shutterType;
    public float[] swapTimingFrontBuffer;
    public float[] swapTimingSwappedBuffer;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.scanoutDirection);
        parcel.writeInt(this.shutterType);
        parcel.writeFloatArray(this.swapTimingFrontBuffer);
        parcel.writeFloatArray(this.swapTimingSwappedBuffer);
        parcel.writeInt(this.nightDisplayAvailable ? 1 : 0);
        parcel.writeInt(this.colorTemperatureMin);
        parcel.writeInt(this.colorTemperatureDefault);
        parcel.writeInt(this.colorTemperatureMax);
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
            this.scanoutDirection = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.shutterType = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.swapTimingFrontBuffer = parcel.createFloatArray();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.swapTimingSwappedBuffer = parcel.createFloatArray();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.nightDisplayAvailable = parcel.readInt() != 0;
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.colorTemperatureMin = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.colorTemperatureDefault = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.colorTemperatureMax = parcel.readInt();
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
