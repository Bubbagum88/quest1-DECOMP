package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAssistantContactExplanationTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BIRTHDAY", "STARTED_A_NEW_JOB", "GRADUATED", "STARTED_A_NEW_SCHOOL", "PROMOTED", "MARRIED", "ENGAGED", "CHILD", "MOVED", "RECENT", "NEW_ON_PORTAL", "NEW_PET", "RETIRED", "MISC"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
