package org.webrtc;

import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class IceCandidate {
    public final String sdp;
    public final int sdpMLineIndex;
    public final String sdpMid;

    public IceCandidate(String str, int i, String str2) {
        this.sdpMid = str;
        this.sdpMLineIndex = i;
        this.sdp = str2;
    }

    public String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this.sdpMid);
        sbA0b.append(":");
        sbA0b.append(this.sdpMLineIndex);
        sbA0b.append(":");
        return AnonymousClass000.A0U(this.sdp, sbA0b);
    }
}
