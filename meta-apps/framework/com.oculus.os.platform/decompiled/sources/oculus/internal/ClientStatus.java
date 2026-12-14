package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class ClientStatus implements Parcelable {
    public static final Parcelable.Creator<ClientStatus> CREATOR = new Parcelable.Creator<ClientStatus>() { // from class: oculus.internal.ClientStatus.1
        @Override // android.os.Parcelable.Creator
        public ClientStatus createFromParcel(Parcel parcel) {
            ClientStatus clientStatus = new ClientStatus();
            clientStatus.readFromParcel(parcel);
            return clientStatus;
        }

        @Override // android.os.Parcelable.Creator
        public ClientStatus[] newArray(int i) {
            return new ClientStatus[i];
        }
    };
    public boolean hasFocus;
    public int pid;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.pid);
        parcel.writeInt(this.hasFocus ? 1 : 0);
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
            this.pid = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.hasFocus = parcel.readInt() != 0;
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
