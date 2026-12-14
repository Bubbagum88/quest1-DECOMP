package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGroupsSubTabSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CATEGORIES", "CREATE", "DISCOVER_MAIN", "ENGAGE_MAIN", "SETTINGS", "UNKNOWN", "YOUR_GROUPS", "COMPOSER", "CROSS_GROUP_INBOX", "CROSS_GROUP_INBOX_JVC_ONLY", "CROSS_GROUP_INBOX_CHATS_ONLY", "INVITES", "ACTIVITY_LOG", "FOR_YOU", "LOCAL", "JOINED", "YOUR_GROUP_JOINS", OCPymkPurpose.EVENTS, "QUESTIONS", "MANAGE_GROUPS", "VIDEOS", "RISING", "THANKS", "GROUP_SET", "GROUP_DIGEST", "ME"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
