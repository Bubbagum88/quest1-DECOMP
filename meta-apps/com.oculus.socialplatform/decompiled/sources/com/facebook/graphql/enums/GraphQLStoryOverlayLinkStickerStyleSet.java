package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLStoryOverlayLinkStickerStyleSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"URL_ONLY", "TEXT", "TEXT_WITH_IMAGE", "NF_RESHARE_TEXT_WITH_IMAGE", "IG_FEED_URL", "IG_PROFILE_URL", "HASHTAG", "DEEPLINK", "IG_LINK_STICKER_CROSSPOST", "IG_ADD_TO_YOURS_STICKER_CROSSPOST"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
