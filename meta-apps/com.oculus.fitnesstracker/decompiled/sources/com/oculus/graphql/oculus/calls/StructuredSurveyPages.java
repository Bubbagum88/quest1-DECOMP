package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class StructuredSurveyPages extends GraphQlCallInput {
    public StructuredSurveyPages setQuestionIds(List list) {
        put("question_ids", list);
        return this;
    }
}
