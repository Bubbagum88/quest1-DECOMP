package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerFeedbackScoreOptionSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ONE_TO_FIVE", "FIVE_STARS", "FIVE_EMOJIS", "ZERO_TO_TEN", "ONE_TO_SEVEN", "YES_NO", "TWO_THUMBS", JoinableVideoChatsVisibilityMode.NONE});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
