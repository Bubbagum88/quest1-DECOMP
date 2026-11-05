package com.oculus.legacygraphql.methods.api.request;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class ApplicationParams {
    public static final String PARAM_AFTER = "after";
    public static final String PARAM_APPLICATION_ID = "application_id";
    public static final String PARAM_FIRST = "first";

    @Nullable
    public final String mAfter;
    public final String mAppId;

    @Nullable
    public final Integer mFirst;
}
