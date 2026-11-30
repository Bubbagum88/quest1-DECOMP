package com.facebook.video.heroplayer.service.errorcallback;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ErrorCallbackHolder {
    public static final ErrorCallbackHolder INSTANCE = new ErrorCallbackHolder();
    public ErrorCallback errorCallback;
    public ErrorCallback errorCallbackForMME;
}
