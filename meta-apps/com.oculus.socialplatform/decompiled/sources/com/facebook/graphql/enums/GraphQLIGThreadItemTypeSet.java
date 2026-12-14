package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLIGThreadItemTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[59];
        System.arraycopy(new String[]{"TEXT", "MEDIA", "ACTION_LOG", "PLACEHOLDER", "MEDIA_SHARE", "STORY_SHARE", "REEL_SHARE", "LIKE", "RAVEN_MEDIA", "PROFILE", "FELIX_SHARE", "UNSUPPORTED", "LINK", "ANIMATED_MEDIA", "VOICE_MEDIA", "VIDEO_CALL_EVENT", "LIVE_VIDEO_SHARE", "PRODUCT_SHARE", "HSCROLL_SHARE", "LIVE_VIEWER_INVITE", "AR_EFFECT", "LOCATION", "STATIC_STICKER", "HASHTAG", "SELFIE_STICKER", "STATUS_REPLY", "GENERIC_FALLBACK"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"REACTION_LOG", "XMA", "INTEROP_PERMANENT_MEDIA", "INTEROP_PERMANENT_MEDIA_LIST", "GUIDE_SHARE", "CLIP", "INSTANT_REPLY", "REELS_AUDIO_SHARE", "SHOPS_COLLECTION_SHARE", "SHOP_SHARE", "APPOINTMENT_BOOKING", "COLLABORATOR_INVITE", "INFO_CENTER", "P2P_PAYMENT", "GENERIC_TEMPLATE", "DIRECT_GROUP_POLL_V1", "FBPAY_REFERRAL", "IG_ROOMS_XMA", "INFO_CENTER_FACT", "COLLAB_POST_INVITE_COAUTHOR", "COLLAB_POST_COAUTHOR_ACCEPT", "MUSIC", "DIRECT_HEADMOJI", "P2B_ORDER", "BOOK_NOW_LINK_SHARE", "AVATAR_STICKER", "FUNDRAISER"}, 0, strArr, 27, 27);
        System.arraycopy(new String[]{"LOCATION_SHARE_XMA", "DESTINATION", "GENERIC_XMA", "INTEROP_RAVEN_MEDIA", "XMA_REEL_SHARE"}, 0, strArr, 54, 5);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
