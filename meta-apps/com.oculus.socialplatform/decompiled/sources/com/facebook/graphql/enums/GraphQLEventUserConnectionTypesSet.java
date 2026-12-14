package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventUserConnectionTypesSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"HOST", "GOING", "MAYBED", "INTERESTED", "DECLINED", "NOT_INTERESTED", "REMOVED", "INVITED", "SAVER", "TICKET_HOLDER", "WAITLISTED", "CONNECTED_TO_PARENT_EVENT", "SHARED_BUT_NOT_CONNECTED", "POE_PURCHASED", "POE_FREE_ACCESS_ACCEPTED", "PREVIEW"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
