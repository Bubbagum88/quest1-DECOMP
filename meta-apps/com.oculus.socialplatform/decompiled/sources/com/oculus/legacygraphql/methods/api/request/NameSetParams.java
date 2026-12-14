package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class NameSetParams {
    public String mHandle;
    public String mUserId;

    public NameSetParams(String str, String str2) {
        this.mUserId = str;
        this.mHandle = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("user_id", this.mUserId);
        return C1Gc.A0u(A0O, "handle", this.mHandle);
    }
}
