package com.oculus.library.model;

import android.util.Log;
import kotlin.AnonymousClass008;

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
        Log.e(TAG, AnonymousClass008.A06("Cannot livestreaming status: ", str));
        return null;
    }
}
