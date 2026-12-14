package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.TessaCoreEventType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPageAdminSuggestedActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"COMPLETE_PROFILE", "INVITE_FRIENDS", "MAKE_POST", TessaCoreEventType.DISMISS});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
