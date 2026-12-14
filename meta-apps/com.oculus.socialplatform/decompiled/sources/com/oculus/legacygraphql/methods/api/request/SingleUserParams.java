package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Ge;

@Immutable
/* loaded from: classes2.dex */
public class SingleUserParams {
    public final String userId;

    public String toString() {
        return C1Ge.A0j(ImmutableMap.A03("user_id", this.userId));
    }

    public SingleUserParams(String str) {
        this.userId = str;
    }
}
