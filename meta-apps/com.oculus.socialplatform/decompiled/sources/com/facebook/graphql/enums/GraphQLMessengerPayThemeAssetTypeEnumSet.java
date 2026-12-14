package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerPayThemeAssetTypeEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"THUMBNAIL", "CHAT_BUBBLE_VIEW", "REQUEST_PAY_VIEW", "SEND_VIEW", "FULLSCREEN_CARD_VIEW", "FULLSCREEN_TOP", "FULLSCREEN_BOTTOM"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
