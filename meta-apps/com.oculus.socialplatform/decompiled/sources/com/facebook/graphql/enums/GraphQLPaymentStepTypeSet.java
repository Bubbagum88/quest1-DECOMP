package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPaymentStepTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NUX_INTRO", "IDV", "CREATE_PIN", "ENTER_AMOUNT", "ADD_PAYMENT_METHOD", "AUTH", "SETUP_COMPLETE", "RECEIPT", "FORM", "IDV_PENDING", "DECISION", "PSD_AGREEMENT", "PICKER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
