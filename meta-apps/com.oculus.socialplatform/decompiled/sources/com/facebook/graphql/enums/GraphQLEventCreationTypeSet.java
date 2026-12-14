package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.PrivacyTagExpansionState;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventCreationTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ONLINE", "IN_PERSON", "HYBRID", "WORK_ONLINE", "WORK_IN_PERSON", PrivacyTagExpansionState.UNSPECIFIED});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
