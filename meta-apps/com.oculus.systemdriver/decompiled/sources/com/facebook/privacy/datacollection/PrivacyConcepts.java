package com.facebook.privacy.datacollection;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PrivacyConcepts {
    private final boolean mApproved;
    private final boolean mBackground;
    private final SemanticType mSemanticType;

    public PrivacyConcepts(boolean approved, SemanticType semanticType, boolean background) {
        this.mApproved = approved;
        this.mSemanticType = semanticType;
        this.mBackground = background;
    }

    public boolean isCollectionApproved() {
        return this.mApproved;
    }

    public SemanticType getSemanticType() {
        return this.mSemanticType;
    }

    public boolean isBackgroundAllowed() {
        return this.mBackground;
    }

    public PrivacyDecisionMatchResult matches(PrivacyConcepts requestParams) {
        boolean isMatched = true;
        List<String> errorMessages = new ArrayList<>();
        if (this.mApproved != requestParams.isCollectionApproved()) {
            isMatched = false;
            errorMessages.add("Error: Data collection approvement doesn't match!");
        }
        if (this.mSemanticType != requestParams.getSemanticType()) {
            isMatched = false;
            errorMessages.add("Error: Semantic type doesn't match!");
        }
        if (this.mBackground != requestParams.isBackgroundAllowed()) {
            isMatched = false;
            errorMessages.add("Error: Background allowance doesn't match!");
        }
        return new PrivacyDecisionMatchResult(isMatched, String.join("\n", errorMessages));
    }
}
