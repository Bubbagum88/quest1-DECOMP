package com.oculus.horizon.api.commerce;

import com.oculus.horizon.api.common.PaymentAccount;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass001;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class PaymentAccountResponse implements ValidatableApiResponse {
    public PaymentAccount payment_account;

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        if (this.payment_account == null) {
            throw AnonymousClass001.A0O("UserToPaymentAccountResponse had no payment_account");
        }
    }
}
