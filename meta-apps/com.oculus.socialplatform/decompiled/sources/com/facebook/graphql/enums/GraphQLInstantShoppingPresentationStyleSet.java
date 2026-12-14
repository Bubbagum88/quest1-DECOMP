package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantShoppingPresentationStyleSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[28];
        System.arraycopy(new String[]{"BUTTON_SHARP"}, C1Gc.A1a(new String[]{"TILT_TO_PAN", "BUTTON_OUTLINE", "BUTTON_FILLED", "EXPANDABLE", "EXPANDABLE_FULLSCREEN", "OVERLAY", "CAPTION", "FIT_TO_HEIGHT", "DARK_GRADIENT", "LIGHT_GRADIENT", "SHOW_INTERACTION_HINT", "NON_ADJUSTED_FIT_TO_WIDTH", "PHOTO_GRAY_OVERLAY", "TEXT_NO_CUSTOM_MEASURE", "ADJUSTED_FIT_TO_HEIGHT", "LANDSCAPE_ENABLED", "VIDEO_PLAY_PAUSE_DISABLED", "VIDEO_UNMUTED_FORCED", "VIDEO_MUTED", "ROTATION_ENABLED", "SCRUBBABLE_GIF", "CENTER_ALIGNED", "BUTTON_COMPACT", "HIDE_PRODUCT_PRICES", "SHOW_CAROUSEL_PEEK", "BUTTON_ROUND", "BUTTON_REGULAR"}, strArr) ? 1 : 0, strArr, 27, 1);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
