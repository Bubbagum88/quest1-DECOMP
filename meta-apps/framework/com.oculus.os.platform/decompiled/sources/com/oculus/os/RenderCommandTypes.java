package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public enum RenderCommandTypes implements Parcelable {
    APP_ERROR(RenderCommandInteractions.APP_INFO, RenderCommandInteractions.FORCE_QUIT, RenderCommandInteractions.FORCE_QUIT_AND_REPORT, RenderCommandInteractions.MUTE, RenderCommandInteractions.RESTART, RenderCommandInteractions.TIMEOUT),
    APP_NOT_RESPONDING(RenderCommandInteractions.FORCE_QUIT, RenderCommandInteractions.WAIT, RenderCommandInteractions.WAIT_AND_REPORT),
    RESTART_SHUTDOWN(RenderCommandInteractions.RESTART, RenderCommandInteractions.SHUTDOWN),
    RESTART_SHUTDOWN_IN_PROGRESS(new RenderCommandInteractions[0]),
    REQUEST_PERMISSION(RenderCommandInteractions.DENY, RenderCommandInteractions.DENY_PERMANENTLY, RenderCommandInteractions.GRANT);

    public static final Parcelable.Creator<RenderCommandTypes> CREATOR = new Parcelable.Creator<RenderCommandTypes>() { // from class: com.oculus.os.RenderCommandTypes.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandTypes createFromParcel(Parcel parcel) {
            return RenderCommandTypes.valueOf(parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandTypes[] newArray(int i) {
            return new RenderCommandTypes[i];
        }
    };
    public RenderCommandInteractions[] interactions;

    RenderCommandTypes(RenderCommandInteractions... renderCommandInteractionsArr) {
        this.interactions = renderCommandInteractionsArr;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(name());
    }
}
