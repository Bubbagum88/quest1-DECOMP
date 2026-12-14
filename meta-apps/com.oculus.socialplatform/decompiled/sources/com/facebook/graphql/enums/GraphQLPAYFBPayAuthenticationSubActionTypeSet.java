package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPAYFBPayAuthenticationSubActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"FORGOT_PIN", "PIN_LOCKED", "USE_PIN_INSTEAD_OF_BIO", "CANCEL_OUT_OF_FLOW", "DISMISS_SCREEN", "FORGOT_FACEBOOK_PASSWORD"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
