package com.facebook.exoplayer.ipc;

import android.os.Parcel;
import com.facebook.exoplayer.ipc.VideoPlayerServiceEvent;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VpsVideoCacheDatabaseFullEvent extends VideoPlayerServiceEvent {
    public final String message;

    protected VpsVideoCacheDatabaseFullEvent(Parcel parcel) {
        this.message = parcel.readString();
    }

    @Override // com.facebook.exoplayer.ipc.VideoPlayerServiceEvent, android.os.Parcelable
    public final int describeContents() {
        return VideoPlayerServiceEvent.EventType.DATABASE_FULL.mValue;
    }

    @Override // com.facebook.exoplayer.ipc.VideoPlayerServiceEvent, android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        super.writeToParcel(parcel, i);
        parcel.writeString(this.message);
    }
}
