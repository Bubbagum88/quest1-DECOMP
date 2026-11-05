package com.oculus.mediaupload.model;

import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class NotificationRequest {
    public final int progress;
    public final Type type;

    public enum Type {
        FACEBOOK_VIDEO_UPLOAD_STARTED,
        FACEBOOK_VIDEO_UPLOAD_PROGRESS,
        FACEBOOK_VIDEO_UPLOAD_SUCCESS,
        FACEBOOK_VIDEO_UPLOAD_FAILURE,
        FACEBOOK_SCREENSHOT_UPLOAD_STARTED,
        FACEBOOK_SCREENSHOT_UPLOAD_SUCCESS,
        FACEBOOK_SCREENSHOT_UPLOAD_FAILURE,
        MESSENGER_VIDEO_UPLOAD_FAILURE,
        MESSENGER_SCREENSHOT_UPLOAD_FAILURE,
        OCULUS_VIDEO_UPLOAD_STARTED,
        OCULUS_VIDEO_UPLOAD_PROGRESS,
        OCULUS_VIDEO_UPLOAD_SUCCESS,
        OCULUS_VIDEO_UPLOAD_FAILURE,
        OCULUS_SCREENSHOT_UPLOAD_SUCCESS,
        OCULUS_SCREENSHOT_UPLOAD_FAILURE,
        REQUEST_FACEBOOK_GAMING_LOGIN
    }

    public final String toString() {
        Locale locale = Locale.US;
        Object[] objArrA1a = C08540qd.A1a();
        objArrA1a[0] = "NotificationRequest";
        objArrA1a[1] = this.type.name();
        C08540qd.A1S(objArrA1a, this.progress);
        return String.format(locale, "%s[%s, progress = %s]", objArrA1a);
    }

    public NotificationRequest(Type type, @Nullable int i) {
        this.type = type;
        this.progress = i;
    }
}
