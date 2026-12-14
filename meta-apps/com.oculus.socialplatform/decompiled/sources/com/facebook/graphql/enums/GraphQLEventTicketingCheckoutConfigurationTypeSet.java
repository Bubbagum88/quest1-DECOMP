package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventTicketingCheckoutConfigurationTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"DEFAULT_CHECKOUT", "FTO_CHECKOUT", "SINGLE_STEP_CHECKOUT", "INLINE_SINGLE_STEP_CHECKOUT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
