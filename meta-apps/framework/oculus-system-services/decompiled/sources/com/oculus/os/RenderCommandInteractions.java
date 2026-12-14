package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public enum RenderCommandInteractions implements Parcelable {
    CANCEL,
    ERROR,
    FORCE_QUIT,
    RESTART,
    WAIT,
    WAIT_AND_REPORT,
    APP_INFO,
    FORCE_QUIT_AND_REPORT,
    MUTE,
    TIMEOUT,
    DENY,
    DENY_PERMANENTLY,
    GRANT,
    SHUTDOWN;

    public static final Parcelable.Creator<RenderCommandInteractions> CREATOR = new Parcelable.Creator<RenderCommandInteractions>() { // from class: com.oculus.os.RenderCommandInteractions.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandInteractions createFromParcel(Parcel parcel) {
            return RenderCommandInteractions.valueOf(parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandInteractions[] newArray(int i) {
            return new RenderCommandInteractions[i];
        }
    };

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(name());
    }
}
