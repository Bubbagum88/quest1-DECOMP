package com.facebook.acra;

import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public interface CustomReportDataSupplier {
    @Nullable
    String getCustomData(Throwable th);
}
