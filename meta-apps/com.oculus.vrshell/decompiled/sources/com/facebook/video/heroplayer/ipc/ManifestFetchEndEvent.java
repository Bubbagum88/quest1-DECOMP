package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ManifestFetchEndEvent extends ServiceEvent {
    public final int invalidResponseCode;
    public final boolean isSucceeded;
    public final String loapStreamId;
    public final int loapStreamType;
    public final String videoId;

    public ManifestFetchEndEvent(String str, boolean z, int i) {
        this(str, false, i, null, -1);
    }

    public ManifestFetchEndEvent(String str, boolean z, int i, String str2, int i2) {
        super(ServiceEvent.EventType.MANIFEST_FETCH_END);
        this.videoId = str;
        this.isSucceeded = z;
        this.invalidResponseCode = i;
        this.loapStreamId = z ? str2 : null;
        this.loapStreamType = z ? i2 : -1;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("videoId=" + this.videoId);
        sb.append(", isSucceeded=" + this.isSucceeded);
        sb.append(", invalidResponseCode=" + this.invalidResponseCode);
        if (this.loapStreamId != null) {
            sb.append(", loapStreamId=" + this.loapStreamId);
            sb.append(", loapStreamType=" + this.loapStreamType);
        }
        return sb.toString();
    }
}
