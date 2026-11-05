package com.oculus.horizon.abuse_prevention;

import com.facebook.common.stringformat.StringFormatUtil;

/* loaded from: classes2.dex */
public class VideoUploaderException extends Exception {
    public VideoUploaderException(String str, Object... objArr) {
        super(StringFormatUtil.formatStrLocaleSafe(str, objArr));
    }

    public VideoUploaderException(String str, Throwable th, Object... objArr) {
        super(StringFormatUtil.formatStrLocaleSafe(str, objArr), th);
    }

    public VideoUploaderException(String str) {
        super(str);
    }

    public VideoUploaderException(Throwable th) {
        super(th);
    }
}
