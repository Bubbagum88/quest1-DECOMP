package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class VrsRewindImageConfig implements Parcelable {
    public static final Parcelable.Creator<VrsRewindImageConfig> CREATOR = new Parcelable.Creator<VrsRewindImageConfig>() { // from class: oculus.internal.VrsRewindImageConfig.1
        @Override // android.os.Parcelable.Creator
        public VrsRewindImageConfig createFromParcel(Parcel parcel) {
            return new VrsRewindImageConfig(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public VrsRewindImageConfig[] newArray(int i) {
            return new VrsRewindImageConfig[i];
        }
    };
    private int fps;
    private int height;
    private int width;

    public VrsRewindImageConfig() {
    }

    private VrsRewindImageConfig(Parcel parcel) {
        readFromParcel(parcel);
    }

    public int getHeight() {
        return this.height;
    }

    public int getWidth() {
        return this.width;
    }

    public int getFps() {
        return this.fps;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.height);
        parcel.writeInt(this.width);
        parcel.writeInt(this.fps);
    }

    public void readFromParcel(Parcel parcel) {
        this.height = parcel.readInt();
        this.width = parcel.readInt();
        this.fps = parcel.readInt();
    }
}
