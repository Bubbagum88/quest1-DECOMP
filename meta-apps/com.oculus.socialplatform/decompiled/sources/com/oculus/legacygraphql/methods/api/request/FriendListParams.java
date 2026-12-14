package com.oculus.legacygraphql.methods.api.request;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class FriendListParams {
    public static final String PARAM_FIRST = "first";
    public static final String PARAM_ORDER_BY = "orderby";

    @Nullable
    public final Integer mFirst;
    public final String[] mOrderby;

    public FriendListParams(String[] strArr, @Nullable Integer num) {
        this.mOrderby = strArr;
        this.mFirst = num;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("orderby", this.mOrderby);
        Integer num = this.mFirst;
        if (num != null) {
            A0O.put("first", num);
        }
        return C1Ge.A0j(A0O.build());
    }
}
