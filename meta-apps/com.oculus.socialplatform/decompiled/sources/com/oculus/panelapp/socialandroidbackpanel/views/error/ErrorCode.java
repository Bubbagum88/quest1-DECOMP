package com.oculus.panelapp.socialandroidbackpanel.views.error;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ErrorCode {
    FAILED_TO_INITIALIZE("OVR10001"),
    ROSTER_PARSING_EXCEPTION("OVR10002"),
    ROSTER_FETCH_FAILURE("OVR10003"),
    NO_LONGER_IN_LOBBY("OVR10004"),
    VIEWER_APPEARS_OFFLINE("OVR10005");

    public final String mErrorCode;

    public String getErrorCode() {
        return this.mErrorCode;
    }

    ErrorCode(String str) {
        this.mErrorCode = str;
    }
}
