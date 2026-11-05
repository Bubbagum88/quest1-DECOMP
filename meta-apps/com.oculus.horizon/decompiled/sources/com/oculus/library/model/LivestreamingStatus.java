package com.oculus.library.model;

import kotlin.C08540qd;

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
        C08540qd.A1N("Cannot livestreaming status: ", str, TAG);
        return null;
    }
}
