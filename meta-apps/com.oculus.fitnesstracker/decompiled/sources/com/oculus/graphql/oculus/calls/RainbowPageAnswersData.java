package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;
import java.util.List;

/* loaded from: classes2.dex */
public final class RainbowPageAnswersData extends AbstractC03320Rl {
    public RainbowPageAnswersData setContext(List list) {
        put("context", list);
        return this;
    }

    public RainbowPageAnswersData setPage(RainbowPageQuestions rainbowPageQuestions) {
        put("page", rainbowPageQuestions);
        return this;
    }

    public RainbowPageAnswersData setQuestionAnswers(List list) {
        put("question_answers", list);
        return this;
    }

    public RainbowPageAnswersData setResponseId(String str) {
        put("response_id", str);
        return this;
    }

    public RainbowPageAnswersData setSurveyId(String str) {
        put("survey_id", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public RainbowPageAnswersData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public RainbowPageAnswersData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
