package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.WpsIndexType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLNotificationSeenFilterSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{WpsIndexType.ALL, "SEEN_ONLY", "UNSEEN_ONLY", "READ_ONLY", "UNREAD_ONLY", "SEEN_BUT_UNREAD_ONLY"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
