package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstagramMediaProductTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[32];
        System.arraycopy(new String[]{"CLIPS_PREVIEW", "REPOST_MEDIA_FACADE", "STORY_INTERACTION_RESPONSE", "MESSAGING_PAYMENTS", "MEDIA_KIT"}, C1Gc.A1a(new String[]{"DEFAULT_DO_NOT_USE", "LIVE", "FEED", "STORY", "DIRECT", "IGTV", "NAMETAG", "DIRECT_AUDIO", "CAROUSEL_ITEM", "CAROUSEL_CONTAINER", "PROFILE_PIC", "AD", "AR_EFFECT_PREVIEW", "DIRECT_PERMANENT", "SELFIE_STICKER", "COWATCH_LOCAL", "CLIPS", "VIDEO_REACTION", "GUIDE_MEDIA_FACADE", "FUNDRAISER_COVER", "LIVE_ARCHIVE", "HIGHLIGHT_POST_FACADE", "DIRECT_THREAD", "SCHEDULED_LIVE", "RATINGS_AND_REVIEWS", "DIRECT_HEADMOJI", "DIRECT_AVATAR_STICKER"}, strArr) ? 1 : 0, strArr, 27, 5);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
