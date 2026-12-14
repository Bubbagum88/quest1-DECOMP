package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLContactpointPurposeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNKNOWN_PURPOSE", "OMNI_PURPOSE", "MESSAGING_SMS_PURPOSE", "USER_CONTACTS_INTERNAL_TOOL_PURPOSE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
