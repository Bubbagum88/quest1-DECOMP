package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SpatialAudioFocusParams implements Parcelable {
    public static final Parcelable.Creator<SpatialAudioFocusParams> CREATOR = new Parcelable.Creator<SpatialAudioFocusParams>() { // from class: com.facebook.video.heroplayer.ipc.SpatialAudioFocusParams.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SpatialAudioFocusParams[] newArray(int i) {
            return new SpatialAudioFocusParams[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SpatialAudioFocusParams createFromParcel(Parcel parcel) {
            return new SpatialAudioFocusParams(parcel, (byte) 0);
        }
    };
    public final boolean focusEnabled;
    public final double focusWidthDegrees;
    public final double offFocusLeveldB;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* synthetic */ SpatialAudioFocusParams(Parcel parcel, byte b) {
        this(parcel);
    }

    private SpatialAudioFocusParams(Parcel parcel) {
        this.focusEnabled = parcel.readByte() == 1;
        this.offFocusLeveldB = parcel.readDouble();
        this.focusWidthDegrees = parcel.readDouble();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeByte(this.focusEnabled ? (byte) 1 : (byte) 0);
        parcel.writeDouble(this.offFocusLeveldB);
        parcel.writeDouble(this.focusWidthDegrees);
    }
}
