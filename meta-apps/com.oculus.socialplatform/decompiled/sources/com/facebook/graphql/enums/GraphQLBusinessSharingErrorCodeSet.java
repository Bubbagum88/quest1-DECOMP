package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLBusinessSharingErrorCodeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNABLE_TO_POST", "EMPTY_CHANNELS", "FB_POST_CREATION_FAILURE", "IG_POST_CREATION_FAILURE", "NO_FB_POST_PERMISSION", "NO_IG_POST_PERMISSION", "IG_POST_WITHOUT_MEDIA", "POST_CREATION_FAILURE", "UNSUPPORTED_IG_ATTACHMENT_TYPE", "UNABLE_TO_EDIT_POST", "UNABLE_TO_DELETE_POST", "EDIT_FAILED", "DELETE_FAILED", "BOOST_POST_EDIT_FAILURE", "NO_IG_DELETE_PERMISSION", "NO_IG_EDIT_PERMISSION", "UNABLE_TO_CANCEL_SCHEDULE_POST", "GROUP_POST_CREATION_FAILURE", "FB_REEL_CREATION_FAILURE", "IG_REEL_CREATION_FAILURE", "IG_REEL_INPUT_EMPTY_MEDIA_SOURCE", "NO_ENT_VIDEO_FOR_IG_REEL"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
