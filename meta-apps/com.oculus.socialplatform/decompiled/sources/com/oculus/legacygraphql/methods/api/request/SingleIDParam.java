package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Ge;

@Immutable
/* loaded from: classes2.dex */
public class SingleIDParam {
    public final String mId;

    public String toString() {
        return C1Ge.A0j(ImmutableMap.A03("id", this.mId));
    }

    public SingleIDParam(String str) {
        this.mId = str;
    }
}
