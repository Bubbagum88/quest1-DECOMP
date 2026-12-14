package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstagramMediaTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNKNOWN", "IMAGE", OCLivingRoomSupportedTypesEnum.VIDEO, "ALBUM", "WEBVIEW", "BUNDLE", "MONTHLY_ACTIVE_CARD", "BROADCAST", "CAROUSEL_V2", "COLLECTION", "AUDIO", "SHOWREEL", "GUIDE_FACADE", "HIGHLIGHT_POST_FACADE", "SCHEDULED_BROADCAST", "HSCROLL_ADS", "HEADMOJI_STICKER", "REPOST_FACADE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
