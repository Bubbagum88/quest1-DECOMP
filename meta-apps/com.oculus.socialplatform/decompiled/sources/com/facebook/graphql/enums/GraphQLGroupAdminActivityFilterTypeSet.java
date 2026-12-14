package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGroupAdminActivityFilterTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{JoinableVideoChatsVisibilityMode.NONE, "ACTIVITY_ACTOR", "ACTIVITY_SUBJECT", "ACTIVITY_SUBJECT_FORMER_MEMBER", "ACTIVITY_TYPE_CATEGORY", "ACTIVITY_TYPE", "ADMIN_ASSIST_CRITERIA", "AUTOMATIC_ACTION", "COMMENT_ACTOR", "DATE_RANGE", "WITH_NOTE", "LAST_AND_ACTOR_IS_NOT_VIEWER", "SUBGROUP", "MODERATION_ACTION"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
