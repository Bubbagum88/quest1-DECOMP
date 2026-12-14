package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class XOCOCJourneyEducationTipFilter extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "is_assitant_completed")
    public XOCOCJourneyEducationTipFilter setIsAssitantCompleted(@Nullable Boolean bool) {
        put("is_assitant_completed", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_guide_installed")
    public XOCOCJourneyEducationTipFilter setIsGuideInstalled(@Nullable Boolean bool) {
        put("is_guide_installed", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_hands_seen")
    public XOCOCJourneyEducationTipFilter setIsHandsSeen(@Nullable Boolean bool) {
        put("is_hands_seen", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_move_on")
    public XOCOCJourneyEducationTipFilter setIsMoveOn(@Nullable Boolean bool) {
        put("is_move_on", bool);
        return this;
    }
}
