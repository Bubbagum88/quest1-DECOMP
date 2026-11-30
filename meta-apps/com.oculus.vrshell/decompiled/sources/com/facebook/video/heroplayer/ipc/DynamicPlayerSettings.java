package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DynamicPlayerSettings implements Parcelable {
    public static final Parcelable.Creator<DynamicPlayerSettings> CREATOR = new Parcelable.Creator<DynamicPlayerSettings>() { // from class: com.facebook.video.heroplayer.ipc.DynamicPlayerSettings.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DynamicPlayerSettings[] newArray(int i) {
            return new DynamicPlayerSettings[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DynamicPlayerSettings createFromParcel(Parcel parcel) {
            return new DynamicPlayerSettings(parcel);
        }
    };
    public final boolean isDebugHeadersEnabled;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public DynamicPlayerSettings() {
        this.isDebugHeadersEnabled = false;
    }

    public DynamicPlayerSettings(boolean z) {
        this.isDebugHeadersEnabled = false;
    }

    public DynamicPlayerSettings(Parcel parcel) {
        this.isDebugHeadersEnabled = parcel.readInt() == 1;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.isDebugHeadersEnabled ? 1 : 0);
    }

    public final String toString() {
        return ", isDebugHeadersEnabled" + this.isDebugHeadersEnabled;
    }
}
