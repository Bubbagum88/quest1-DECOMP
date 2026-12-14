package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class XOCOCJourneyEducationTipFilter extends GraphQlCallInput {
    public XOCOCJourneyEducationTipFilter setIsAssitantCompleted(Boolean bool) {
        put("is_assitant_completed", bool);
        return this;
    }

    public XOCOCJourneyEducationTipFilter setIsGuideInstalled(Boolean bool) {
        put("is_guide_installed", bool);
        return this;
    }

    public XOCOCJourneyEducationTipFilter setIsHandsSeen(Boolean bool) {
        put("is_hands_seen", bool);
        return this;
    }

    public XOCOCJourneyEducationTipFilter setIsMoveOn(Boolean bool) {
        put("is_move_on", bool);
        return this;
    }
}
