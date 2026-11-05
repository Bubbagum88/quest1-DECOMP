package com.oculus.horizon.api.commerce;

import com.oculus.horizon.api.common.PaymentMethod;
import com.oculus.horizon.api.common.PaymentMethods;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class PaymentMethodsResponse implements ValidatableApiResponse {
    public PaymentMethods all_payment_methods;
    public PaymentMethod default_digital_payment_method;

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        String str;
        PaymentMethods paymentMethods = this.all_payment_methods;
        if (paymentMethods == null) {
            str = "UserToAllPaymentMethodsResponse had no all_payment_methods";
        } else if (paymentMethods.nodes != null) {
            return;
        } else {
            str = "all_payment_methods had no nodes";
        }
        throw AnonymousClass000.A0K(str);
    }
}
