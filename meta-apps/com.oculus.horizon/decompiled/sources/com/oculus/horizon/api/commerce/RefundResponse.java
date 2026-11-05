package com.oculus.horizon.api.commerce;

import com.oculus.horizon.api.common.Entitlement;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class RefundResponse implements ValidatableApiResponse {
    public Entitlement entitlement;

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        if (this.entitlement == null) {
            throw AnonymousClass000.A0K("ItemRequestForRefundResponsePayload had no entitlement");
        }
    }
}
