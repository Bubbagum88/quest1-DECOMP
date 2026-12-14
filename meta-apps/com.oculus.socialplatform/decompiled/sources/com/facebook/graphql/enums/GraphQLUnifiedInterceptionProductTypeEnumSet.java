package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.BlockSource;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLUnifiedInterceptionProductTypeEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BRANDAWARENESS", "BRANDTAGGING", "CALENDAR_HOTSPOTS", "CALL_NOW", "EVENT", "FUNDRAISER_DONATE_BUTTON", "HASHTAG", "JOB", "LDP", "MARKETPLACE_VERTICALS", "MESSAGE_BUTTON", "MESSAGEPAGE", "MOVIE", "OFFER", "PAGES_INTEGRITY_FAKE_NEWS", "PAGES_INTEGRITY_UNPUBLISHED_CONTENT", "PRODUCT_TAGGING_NUX", "QPC", "SCHEDULE_POST_TIME", "SELL_MESSAGE", "SERVICE", "UNKNOWN", BlockSource.VOLUNTEERING, "WHATSAPP_PAGE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
