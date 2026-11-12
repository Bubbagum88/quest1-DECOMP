package com.oculus.errorreporting.interfaces;

import com.facebook.inject.RequiresBinding;

@RequiresBinding
/* loaded from: classes.dex */
public interface IErrorReporter {
    void softError(String str, String str2);

    void softError(String str, String str2, Throwable th);

    void softErrorWithCrash(String str, String str2);
}
