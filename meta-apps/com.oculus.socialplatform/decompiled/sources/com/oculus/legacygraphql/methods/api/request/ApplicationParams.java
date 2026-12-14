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
public class ApplicationParams {
    public static final String PARAM_AFTER = "after";
    public static final String PARAM_APPLICATION_ID = "application_id";
    public static final String PARAM_FIRST = "first";

    @Nullable
    public final String mAfter;
    public final String mAppId;

    @Nullable
    public final Integer mFirst;

    public ApplicationParams(String str, @Nullable String str2, @Nullable Integer num) {
        this.mAppId = str;
        this.mAfter = str2;
        this.mFirst = num;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("application_id", this.mAppId);
        String str = this.mAfter;
        if (str != null) {
            A0O.put("after", str);
        }
        Integer num = this.mFirst;
        if (num != null) {
            A0O.put("first", num);
        }
        return C1Ge.A0j(A0O.build());
    }

    public ApplicationParams(String str) {
        this.mAppId = str;
        this.mAfter = null;
        this.mFirst = null;
    }
}
