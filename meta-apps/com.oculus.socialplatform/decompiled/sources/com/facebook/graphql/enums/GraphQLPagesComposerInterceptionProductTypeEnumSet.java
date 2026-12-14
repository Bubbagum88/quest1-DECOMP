package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.BlockSource;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPagesComposerInterceptionProductTypeEnumSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[29];
        System.arraycopy(new String[]{BlockSource.VOLUNTEERING, "WHATSAPP_PAGE"}, C1Gc.A1a(new String[]{"BRANDAWARENESS", "BRANDTAGGING", "CALL_NOW", "EVENT", "FOODDRINK", "FUNDRAISER_DONATE_BUTTON", "INSIGHTS_PHOTO_UPSELL", "JOB", "JOB_GENERIC_LINK", "JOB_PARTNER_LINK", "LDP", "MARKETPLACE_MOTORS", "MARKETPLACE_REAL_ESTATE", "MESSAGE_BUTTON", "MESSAGEPAGE", "MOVIE", JoinableVideoChatsVisibilityMode.NONE, "OFFER", "PAGES_INTEGRITY_FAKE_NEWS", "PAGES_INTEGRITY_UNPUBLISHED_CONTENT", "PRODUCT_TAGGING_NUX", "QPC", "SALESPROMO", "SCHEDULE_POST_TIME", "SELL", "SELL_MESSAGE", "SERVICE"}, strArr) ? 1 : 0, strArr, 27, 2);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
