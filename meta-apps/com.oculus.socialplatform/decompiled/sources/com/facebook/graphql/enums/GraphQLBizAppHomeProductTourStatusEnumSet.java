package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLBizAppHomeProductTourStatusEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NOT_STARTED", "HOME", FriendingOrigin.WELCOME_PAGE, "COMPOSER", "INBOX_TAB", "POSTS_TAB", "PAGE_TIMELINE", "UPDATES_CARD", "PRESENCE_SWITCHER", "MORE_TOOLS", "THANK_YOU_DISPLAYED", "COMPLETED", "CALENDAR_POST_TAB", "CALENDAR_TAB_HEADER_CREATE_BUTTON", "CALENDAR_TAB_MOMENTS_VIEW"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
