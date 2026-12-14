package oculus.internal.remote;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.os.VrAccountManager;

/* loaded from: classes.dex */
public class ScanAndPairDeviceFilter implements Parcelable {
    public static final Parcelable.Creator<ScanAndPairDeviceFilter> CREATOR = new Parcelable.Creator<ScanAndPairDeviceFilter>() { // from class: oculus.internal.remote.ScanAndPairDeviceFilter.1
        @Override // android.os.Parcelable.Creator
        public ScanAndPairDeviceFilter createFromParcel(Parcel parcel) {
            ScanAndPairDeviceFilter scanAndPairDeviceFilter = new ScanAndPairDeviceFilter();
            scanAndPairDeviceFilter.readFromParcel(parcel);
            return scanAndPairDeviceFilter;
        }

        @Override // android.os.Parcelable.Creator
        public ScanAndPairDeviceFilter[] newArray(int i) {
            return new ScanAndPairDeviceFilter[i];
        }
    };
    public int type = -1;
    public long addr = -1;
    public String serialNumber = VrAccountManager.TOKEN_TYPE_DEFAULT;
    public int model = -1;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.type);
        parcel.writeLong(this.addr);
        parcel.writeString(this.serialNumber);
        parcel.writeInt(this.model);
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
            this.type = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.addr = parcel.readLong();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.serialNumber = parcel.readString();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.model = parcel.readInt();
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
