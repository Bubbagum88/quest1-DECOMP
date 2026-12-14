package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class MicrophoneData implements Parcelable {
    private byte[] data;
    private int size;
    private static final String TAG = MicrophoneData.class.getSimpleName();
    public static final Parcelable.Creator<MicrophoneData> CREATOR = new Parcelable.Creator<MicrophoneData>() { // from class: oculus.internal.MicrophoneData.1
        @Override // android.os.Parcelable.Creator
        public MicrophoneData createFromParcel(Parcel parcel) {
            return new MicrophoneData(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public MicrophoneData[] newArray(int i) {
            return new MicrophoneData[i];
        }
    };

    public MicrophoneData() {
        this.data = null;
    }

    private MicrophoneData(Parcel parcel) {
        this.data = null;
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeIntArray(ByteBuffer.wrap(this.data).asIntBuffer().array());
    }

    public void readFromParcel(Parcel parcel) {
        this.size = parcel.readInt();
        int i = this.size;
        if (i == 0) {
            return;
        }
        int[] iArr = new int[i];
        parcel.readIntArray(iArr);
        ByteBuffer allocate = ByteBuffer.allocate(this.size * 4);
        allocate.asIntBuffer().put(iArr);
        this.data = allocate.array();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public int getSize() {
        return this.size;
    }

    public byte[] getData() {
        return this.data;
    }
}
