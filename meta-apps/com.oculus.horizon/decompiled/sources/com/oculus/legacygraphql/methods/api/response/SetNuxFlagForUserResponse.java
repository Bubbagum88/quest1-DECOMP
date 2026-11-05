package com.oculus.legacygraphql.methods.api.response;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SetNuxFlagForUserResponse {
    public boolean nux_value;
}
