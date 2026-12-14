package com.facebook.common.errorreporting;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface FbCustomReportDataSupplier {
    String getCustomData(@Nullable Throwable th);

    String getFieldName();
}
