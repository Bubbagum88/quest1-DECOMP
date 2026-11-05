package com.oculus.legacygraphql.methods.api.request;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class NuxFlagForUserMutationParams {
    public static final String ARGUMENT_NUX_FLAG = "nux_flag";
    public static final String ARGUMENT_NUX_VALUE = "nux_value";
    public final String nuxFlag;
    public final String nuxValue;
}
