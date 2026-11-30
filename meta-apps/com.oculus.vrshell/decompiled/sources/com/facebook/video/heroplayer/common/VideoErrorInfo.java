package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoErrorInfo {
    public final VideoErrorCode errorCode;
    public final VideoErrorDomain errorDomain;
    public final String message;
    public final String proxyStatus;

    public VideoErrorInfo() {
        this.errorDomain = VideoErrorDomain.UNKNOWN;
        this.errorCode = VideoErrorCode.UNKNOWN;
        this.message = "";
        this.proxyStatus = "";
    }

    public VideoErrorInfo(VideoErrorDomain videoErrorDomain, VideoErrorCode videoErrorCode, String str) {
        this.errorDomain = videoErrorDomain;
        this.errorCode = videoErrorCode;
        this.message = str;
        this.proxyStatus = "";
    }

    public VideoErrorInfo(VideoErrorDomain videoErrorDomain, VideoErrorCode videoErrorCode, String str, String str2) {
        this.errorDomain = videoErrorDomain;
        this.errorCode = videoErrorCode;
        this.message = str;
        this.proxyStatus = str2;
    }
}
