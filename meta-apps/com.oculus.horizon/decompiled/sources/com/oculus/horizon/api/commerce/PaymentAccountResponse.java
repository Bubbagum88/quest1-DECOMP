package com.oculus.horizon.api.commerce;

import com.oculus.horizon.api.common.PaymentAccount;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class PaymentAccountResponse implements ValidatableApiResponse {
    public PaymentAccount payment_account;

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        if (this.payment_account == null) {
            throw AnonymousClass000.A0K("UserToPaymentAccountResponse had no payment_account");
        }
    }
}
