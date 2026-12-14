package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLReactionStoryAttachmentActionStyleSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"SEND_MESSAGE", "OPEN_URL", "VIEW_PROFILE", "WRITE_ON_TIMELINE", "VIEW_IN_APP_STORE", "LIKE_STORY", "RESPOND_TO_EVENT", "LAUNCH_PLACETIP", "PAGE_OPEN_STORE", "PAGE_OPEN_COLLECTION", "LIKE_PAGE_IN_ATTACHMENT", "ADMIN_PAGE", "LIKED_PAGE_OPTIONS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
