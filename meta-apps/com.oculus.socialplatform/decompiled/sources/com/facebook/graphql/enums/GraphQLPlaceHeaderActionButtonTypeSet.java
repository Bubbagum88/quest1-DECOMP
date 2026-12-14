package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPlaceHeaderActionButtonTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"SUGGEST_EDITS", "WRONG_PIN", JoinableVideoChatsVisibilityMode.NONE, "NOT_A_PLACE", "CHANGE_PIN_LOCATION", "REPORT_QUESTION", "VIEW_PAGE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
