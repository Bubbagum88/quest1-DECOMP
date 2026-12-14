package oculus.internal;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class ImageFormat implements Parcelable {
    public static final Parcelable.Creator<ImageFormat> CREATOR = new Parcelable.Creator<ImageFormat>() { // from class: oculus.internal.ImageFormat.1
        @Override // android.os.Parcelable.Creator
        public ImageFormat createFromParcel(Parcel parcel) {
            return new ImageFormat(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public ImageFormat[] newArray(int i) {
            return new ImageFormat[i];
        }
    };
    public PixelFormat format;
    public int height;
    public int stride;
    public int width;

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.width);
        parcel.writeInt(this.height);
        parcel.writeInt(this.stride);
        parcel.writeInt(this.format.ordinal());
    }

    public void readFromParcel(Parcel parcel) {
        this.width = parcel.readInt();
        this.height = parcel.readInt();
        this.stride = parcel.readInt();
        this.format = PixelFormat.fromInt(parcel.readInt());
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    private ImageFormat(Parcel parcel) {
        readFromParcel(parcel);
    }
}
