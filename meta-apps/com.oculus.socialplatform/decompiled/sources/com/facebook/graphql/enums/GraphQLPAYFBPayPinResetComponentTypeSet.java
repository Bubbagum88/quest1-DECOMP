package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPAYFBPayPinResetComponentTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"HEADER", "VERIFY_FIELD", "RESET_BUTTON", "NO_SECURITY_CODE", "CREDENTIAL_DISABLED_DIALOG"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
