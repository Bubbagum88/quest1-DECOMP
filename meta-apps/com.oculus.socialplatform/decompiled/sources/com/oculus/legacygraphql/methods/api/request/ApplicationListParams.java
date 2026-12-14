package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Ge;

@Immutable
/* loaded from: classes2.dex */
public class ApplicationListParams {
    public static final String PARAM_APPLICATION_IDS = "application_ids";
    public final String[] mAppIds;

    public String toString() {
        return C1Ge.A0j(ImmutableMap.A03("application_ids", this.mAppIds));
    }

    public ApplicationListParams(String[] strArr) {
        this.mAppIds = strArr;
    }
}
