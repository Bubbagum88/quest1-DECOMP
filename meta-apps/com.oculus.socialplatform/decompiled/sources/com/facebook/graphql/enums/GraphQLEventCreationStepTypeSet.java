package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventCreationStepTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"EVENT_TEMPLATE", "EVENT_DETAILS", "ONLINE_FORMAT", "LOCATION", "PREVIEW", "DESCRIPTION", "ADMISSION", "CHAT_CREATION", "LIVE_SHOPPING_PLAYLIST", "CLASS_ADDITIONAL_DETAILS", "COURSE_ADD_CLASSES", "CREATE_CHAT", "WORK_EVENT_DETAILS", "WORK_LOCATION", "WORK_SETTINGS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
