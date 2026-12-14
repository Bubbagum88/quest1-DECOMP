package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;
import java.util.List;

/* loaded from: classes2.dex */
public final class StructuredSurveySubmitResponsesData extends AbstractC03320Rl {
    public StructuredSurveySubmitResponsesData setAnswers(List list) {
        put("answers", list);
        return this;
    }

    public StructuredSurveySubmitResponsesData setContext(List list) {
        put("context", list);
        return this;
    }

    public StructuredSurveySubmitResponsesData setPages(List list) {
        put("pages", list);
        return this;
    }

    public StructuredSurveySubmitResponsesData setSessionBlob(String str) {
        put("session_blob", str);
        return this;
    }

    public StructuredSurveySubmitResponsesData setSessionId(String str) {
        put("session_id", str);
        return this;
    }

    public StructuredSurveySubmitResponsesData setSurveyId(String str) {
        put("survey_id", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public StructuredSurveySubmitResponsesData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public StructuredSurveySubmitResponsesData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
