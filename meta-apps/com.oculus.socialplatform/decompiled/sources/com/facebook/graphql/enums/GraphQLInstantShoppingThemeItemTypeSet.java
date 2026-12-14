package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantShoppingThemeItemTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BACKGROUND_COLOR", "PRIMARY_TEXT_COLOR", "PRIMARY_ICON_COLOR", "BUTTON_COLOR", "OVERLAY_BUTTON_COLOR", "PRODUCT_GRID_TITLE_COLOR", "PRODUCT_GRID_SUBTITLE_COLOR", "BUTTON_TEXT_COLOR", "OVERLAY_BUTTON_TEXT_COLOR", "DIVIDER_COLOR", "TRANSPARENT", "PRODUCT_GRID_BORDER_COLOR", "LINK_ACCENT_COLOR"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
