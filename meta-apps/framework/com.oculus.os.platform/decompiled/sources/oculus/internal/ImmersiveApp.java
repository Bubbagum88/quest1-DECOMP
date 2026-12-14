package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class ImmersiveApp implements Parcelable {
    public static final Parcelable.Creator<ImmersiveApp> CREATOR = new Parcelable.Creator<ImmersiveApp>() { // from class: oculus.internal.ImmersiveApp.1
        @Override // android.os.Parcelable.Creator
        public ImmersiveApp createFromParcel(Parcel parcel) {
            ImmersiveApp immersiveApp = new ImmersiveApp();
            immersiveApp.readFromParcel(parcel);
            return immersiveApp;
        }

        @Override // android.os.Parcelable.Creator
        public ImmersiveApp[] newArray(int i) {
            return new ImmersiveApp[i];
        }
    };
    public boolean isTopActivity;
    public String packageName;
    public int pid;
    public int uid;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.packageName);
        parcel.writeInt(this.pid);
        parcel.writeInt(this.uid);
        parcel.writeInt(this.isTopActivity ? 1 : 0);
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
            this.packageName = parcel.readString();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.pid = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.uid = parcel.readInt();
            if (parcel.dataPosition() - dataPosition >= readInt) {
                return;
            }
            this.isTopActivity = parcel.readInt() != 0;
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
