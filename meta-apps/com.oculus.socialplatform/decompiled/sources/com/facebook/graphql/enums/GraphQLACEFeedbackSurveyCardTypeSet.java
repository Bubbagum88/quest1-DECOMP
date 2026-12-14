package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLACEFeedbackSurveyCardTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"PILL_CARD", "FOLLOW_UP_ENTRY_CARD", "END_SURVEY_CARD", "MULTI_CHOICE_QUESTION_CARD", "MULTI_CHOICE_MULTI_SELECT_QUESTION_CARD", "MULTI_QUESTION_BUTTON_CARD", "FREEFORM_FEEDBACK_CARD"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
