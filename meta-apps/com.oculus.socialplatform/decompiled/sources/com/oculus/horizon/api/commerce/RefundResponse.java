package com.oculus.horizon.api.commerce;

import com.oculus.horizon.api.common.Entitlement;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass001;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class RefundResponse implements ValidatableApiResponse {
    public Entitlement entitlement;

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        if (this.entitlement == null) {
            throw AnonymousClass001.A0O("ItemRequestForRefundResponsePayload had no entitlement");
        }
    }
}
