package com.facebook.common.errorreporting;

import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public interface FbErrorReporter {
    void softReport(SoftError softError);
}
