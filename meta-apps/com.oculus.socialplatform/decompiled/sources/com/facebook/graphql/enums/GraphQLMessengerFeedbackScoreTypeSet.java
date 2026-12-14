package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerFeedbackScoreTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NEG_POS", "HARD_EASY", "DIS_SAT", "UNLIKE_LIKE", "POOR_GREAT", JoinableVideoChatsVisibilityMode.NONE});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
