package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLBizAppUpdateItemNameSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{FriendingOrigin.COMMENT, FriendingOrigin.MESSAGE, "ACTIVITY", "APPOINTMENT", "DRAFT_POST", "TASK"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
