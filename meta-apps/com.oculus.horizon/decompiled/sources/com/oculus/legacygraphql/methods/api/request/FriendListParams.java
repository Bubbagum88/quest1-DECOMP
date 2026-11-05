package com.oculus.legacygraphql.methods.api.request;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class FriendListParams {
    public static final String PARAM_FIRST = "first";
    public static final String PARAM_ORDER_BY = "orderby";

    @Nullable
    public final Integer mFirst;
    public final String[] mOrderby;
}
