package com.oculus.mediaupload.api;

import com.facebook.common.stringformat.StringFormatUtil;

/* loaded from: classes2.dex */
public class UploaderException extends Exception {
    public UploaderException(Throwable th, Object... objArr) {
        super(StringFormatUtil.formatStrLocaleSafe("Ran out of retries", objArr), th);
    }

    public UploaderException() {
        super("Ran out of retries");
    }
}
