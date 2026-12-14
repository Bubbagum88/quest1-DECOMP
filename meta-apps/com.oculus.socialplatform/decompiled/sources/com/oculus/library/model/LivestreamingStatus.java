package com.oculus.library.model;

import kotlin.C1Gc;

/* loaded from: classes2.dex */
public enum LivestreamingStatus {
    UNKNOWN,
    ACCEPTED,
    REJECTED;

    public static final String TAG = LivestreamingStatus.class.getCanonicalName();

    public static LivestreamingStatus fromString(String str) {
        for (LivestreamingStatus livestreamingStatus : values()) {
            if (livestreamingStatus.name().equals(str)) {
                return livestreamingStatus;
            }
        }
        C1Gc.A1T("Cannot livestreaming status: ", str, TAG);
        return null;
    }
}
