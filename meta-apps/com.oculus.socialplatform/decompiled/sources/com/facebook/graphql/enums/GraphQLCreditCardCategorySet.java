package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLCreditCardCategorySet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CREDIT_CARD_CATEGORY_DEBIT", "CREDIT_CARD_CATEGORY_CREDIT", "CREDIT_CARD_CATEGORY_CHARGE", "CREDIT_CARD_CATEGORY_PREPAID", "CREDIT_CARD_CATEGORY_DEFERRED_DEBIT", "CREDIT_CARD_CATEGORY_PREPAID_AND_DEBIT", "CREDIT_CARD_CATEGORY_COMBO", "CREDIT_CARD_CATEGORY_UNKNOWN"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
