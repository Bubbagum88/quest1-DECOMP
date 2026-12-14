package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLCowatchCatalogSectionItemActionSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"APPLY_GROUP_EFFECT", "DEEP_LINK", MqttClientTypes.DEFAULT_CLIENT_TYPE, "NAVIGATE_TO_AR_TRAY", "NAVIGATE_TO_PAGE", "NAVIGATE_TO_TAB", "PLAY_GAME", "PLAY_RANDOM_REEL", "PLAY_VIDEO", "START_SCREEN_SHARE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
