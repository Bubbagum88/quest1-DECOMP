package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.frl.calls.MAEntAccountType;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLThreadConnectivityStatusSubtitleTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ADDRESSBOOK_CONTACT", "BASED_ON_SETTINGS", "FOLLOWS_VIEWER_ON_IG", "HAS_VIEWER_CONTACT_INFO", MAEntAccountType.INSTAGRAM, "MUTUAL_FRIENDS", JoinableVideoChatsVisibilityMode.NONE, "VIEWER_FOLLOWS_ON_IG", "VIEWER_HAS_ADDRESSBOOK_CONTACT", "VIEWERS_LINKED_ACCOUNT_FOLLOWS_ON_IG", "INBOX_MESSAGE_REQUEST"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
