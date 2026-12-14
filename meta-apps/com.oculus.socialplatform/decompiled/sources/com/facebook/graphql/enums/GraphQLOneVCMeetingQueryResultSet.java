package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLOneVCMeetingQueryResultSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"OK", "INVALID_MEETING_ID", "INVALID_COMPLETE_URL", "MEETING_NOT_FOUND", "ACCESS_BLOCKED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
