package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.BlockSource;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLBusinessContentTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[44];
        System.arraycopy(new String[]{"COVER_PHOTO", "ALBUM_PHOTO", "GET_MESSAGE", "VIDEO_CLIP", "ALBUM", "WEBVIEW", "BUNDLE", "MONTHLY_ACTIVE_CARD", "COLLECTION", "AUDIO", "LIVE_STORY", "PHOTO_STORY", "VIDEO_STORY", "SATP_STORY", "WAS_LIVE_STORY", "MESSAGE_MARKETING_CAMPAIGN", "UNKNOWN"}, C1Gc.A1a(new String[]{"SINGLE_IMAGE", "MULTI_IMAGE", "SINGLE_VIDEO", "MULTI_VIDEO", "MULTI_MEDIA", BlockSource.LIVE_VIDEO, "FB_SHORTS_VIDEO", "TEXT", "SATP", "SINGLE_SHARE", "OFFER", "PRODUCT_ITEM", "DOC", "QUESTION", "PHOTO_SET", "FILE", "LEARNING_MODULE", "NOTE", "JOB_OPENING", "CANVAS_POST", "LEARNING_QUIZ", "LIFE_EVENT", "MULTI_SHARES", "LINK", "EVENT", "WATCH_PARTY", "PROFILE_PHOTO"}, strArr) ? 1 : 0, strArr, 27, 17);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
