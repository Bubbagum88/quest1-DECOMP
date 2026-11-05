package com.oculus.horizon.api.commerce;

import com.oculus.horizon.api.common.ExternalCreditCards;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class ExternalCreditCardsResponse implements ValidatableApiResponse {
    public ExternalCreditCards payment_methods;

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public void validate() throws RuntimeException {
        String str;
        ExternalCreditCards externalCreditCards = this.payment_methods;
        if (externalCreditCards == null) {
            str = "ExternalCreditCardsResponse had no payment_methods";
        } else if (externalCreditCards.nodes != null) {
            return;
        } else {
            str = "payment_methods had no nodes";
        }
        throw AnonymousClass000.A0K(str);
    }
}
