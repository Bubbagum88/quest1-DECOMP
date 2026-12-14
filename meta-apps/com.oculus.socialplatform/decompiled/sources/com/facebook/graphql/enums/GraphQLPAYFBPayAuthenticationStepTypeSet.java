package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPAYFBPayAuthenticationStepTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CREATE_PIN", "CONFIRM_PIN", "VERIFY_PIN", "RECOVER_PIN", "CREATE_BIO", "VERIFY_BIO", "PIN_CREATED", "CONFIRMATION_DIALOG", "VERIFY_CVV", "VERIFY_PAYPAL", "FLOW_COMPLETED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
