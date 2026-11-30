package com.facebook.exoplayer.ipc;

import android.os.Parcel;
import com.facebook.exoplayer.ipc.VideoPlayerServiceEvent;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VpsManifestParseErrorEvent extends VideoPlayerServiceEvent {
    public Exception mException;
    public String mManifest;

    protected VpsManifestParseErrorEvent(Parcel parcel) {
        this.mManifest = parcel.readString();
        this.mException = (Exception) parcel.readSerializable();
    }

    @Override // com.facebook.exoplayer.ipc.VideoPlayerServiceEvent, android.os.Parcelable
    public final int describeContents() {
        return VideoPlayerServiceEvent.EventType.MANIFEST_PARSE_ERROR.mValue;
    }

    @Override // com.facebook.exoplayer.ipc.VideoPlayerServiceEvent, android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        super.writeToParcel(parcel, i);
        parcel.writeString(this.mManifest);
        parcel.writeSerializable(this.mException);
    }
}
