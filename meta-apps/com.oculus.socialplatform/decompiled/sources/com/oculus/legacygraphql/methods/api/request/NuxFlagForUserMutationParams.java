package com.oculus.legacygraphql.methods.api.request;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class NuxFlagForUserMutationParams {
    public static final String ARGUMENT_NUX_FLAG = "nux_flag";
    public static final String ARGUMENT_NUX_VALUE = "nux_value";
    public final String nuxFlag;
    public final String nuxValue;

    public NuxFlagForUserMutationParams(String str, String str2) {
        this.nuxFlag = str;
        this.nuxValue = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("nux_flag", this.nuxFlag);
        return C1Gc.A0u(A0O, "nux_value", this.nuxValue);
    }
}
