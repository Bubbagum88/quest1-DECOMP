package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLARAdsExperimentalFeaturesSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"LOADING_SCREEN_WITH_PROGRESS_INDICATOR", "CAMERA_BUTTON_AS_SECONDARY_BUTTON", "CAMERA_BUTTON_AS_PRIMARY_BUTTON", "THREE_D_MODE", "CLOSE_CAMERA_ON_CTA_CLICK"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
