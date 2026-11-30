package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DeviceOrientationFrame implements Parcelable {
    public static final Parcelable.Creator<DeviceOrientationFrame> CREATOR = new Parcelable.Creator<DeviceOrientationFrame>() { // from class: com.facebook.video.heroplayer.ipc.DeviceOrientationFrame.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DeviceOrientationFrame[] newArray(int i) {
            return new DeviceOrientationFrame[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DeviceOrientationFrame createFromParcel(Parcel parcel) {
            return new DeviceOrientationFrame(parcel);
        }
    };
    public float pitch;
    public float roll;
    public float[] rotationMatrix;
    public float yaw;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public DeviceOrientationFrame(Parcel parcel) {
        this.pitch = parcel.readFloat();
        this.yaw = parcel.readFloat();
        this.roll = parcel.readFloat();
        this.rotationMatrix = parcel.createFloatArray();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeFloat(this.pitch);
        parcel.writeFloat(this.yaw);
        parcel.writeFloat(this.roll);
        parcel.writeFloatArray(this.rotationMatrix);
    }
}
