package com.oculus.common.survey;

import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.RainbowEventData;
import com.oculus.graphql.oculus.calls.RainbowPageAnswersData;
import com.oculus.graphql.oculus.calls.RainbowPageQuestions;
import com.oculus.graphql.oculus.calls.RainbowPageSingleAnswerParam;
import com.oculus.graphql.oculus.calls.RainbowPageSingleQuestionAnswersParam;
import com.oculus.graphql.oculus.calls.TessaSurveyDeliveryChannelType;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import com.oculus.graphql.oculus.calls.TessaUXModeType;
import com.oculus.graphql.oculus.calls.TessaUXPhaseType;
import com.oculus.graphql.oculus.survey.SubmitSurveyMutation;
import com.oculus.graphql.oculus.survey.SubmitSurveyMutationResponse;
import com.oculus.graphql.oculus.survey.SubmitTessaEventMutation;
import com.oculus.graphql.oculus.survey.SubmitTessaEventMutationResponse;
import com.oculus.graphql.oculus.survey.SurveyQuery;
import com.oculus.graphql.oculus.survey.SurveyQueryResponse;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SurveyGraphQL.kt */
@Metadata
/* loaded from: classes.dex */
public final class SurveyGraphQL {

    @NotNull
    public static final SurveyGraphQL INSTANCE = new SurveyGraphQL();

    @NotNull
    private static final String SUBMIT_SURVEY_MUTATION_NAME = "SubmitSurveyMutation";

    @NotNull
    private static final String SUBMIT_TESSA_EVENT_MUTATION_NAME = "SubmitTessaEventMutation";

    @NotNull
    private static final String SURVEY_QUERY_NAME = "SurveyQuery";

    /* compiled from: SurveyGraphQL.kt */
    @Metadata
    public interface MutationCallback {
        void onFailure(@NotNull String str);

        void onSuccess();
    }

    /* compiled from: SurveyGraphQL.kt */
    @Metadata
    public interface QuerySurveySessionCallback {
        void onFailure(@NotNull String str);

        void onSuccess(@Nullable SurveyQueryResponse.SurveyIntegrationPoint.SurveySession surveySession);
    }

    private SurveyGraphQL() {
    }

    public final void querySurveySession(@NotNull GraphQLExecutor graphQLExecutor, @NotNull String integrationPointId, @NotNull final QuerySurveySessionCallback callback) {
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        Intrinsics.checkNotNullParameter(integrationPointId, "integrationPointId");
        Intrinsics.checkNotNullParameter(callback, "callback");
        graphQLExecutor.fetchOculusResponse("SurveyQuery", SurveyQuery.create().setIntegrationPointId(integrationPointId).build(), new FutureCallback<IGraphQLResult<SurveyQueryResponse>>() { // from class: com.oculus.common.survey.SurveyGraphQL.querySurveySession.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<SurveyQueryResponse> iGraphQLResult) {
                SurveyQueryResponse result;
                SurveyQueryResponse.SurveyIntegrationPoint surveyIntegrationPoint;
                callback.onSuccess((iGraphQLResult == null || (result = iGraphQLResult.getResult()) == null || (surveyIntegrationPoint = result.getSurveyIntegrationPoint()) == null) ? null : surveyIntegrationPoint.getSurveySession());
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@NotNull Throwable t) {
                Intrinsics.checkNotNullParameter(t, "t");
                callback.onFailure(t.toString());
            }
        });
    }

    public final void submitTessaEvent(@NotNull GraphQLExecutor graphQLExecutor, @NotNull RainbowEventData rainbowEventData, @NotNull final MutationCallback callback) {
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        Intrinsics.checkNotNullParameter(rainbowEventData, "rainbowEventData");
        Intrinsics.checkNotNullParameter(callback, "callback");
        IMutationRequest<SubmitTessaEventMutationResponse> iMutationRequestBuild = SubmitTessaEventMutation.create().setEventData(rainbowEventData).build();
        Intrinsics.checkNotNullExpressionValue(iMutationRequestBuild, "create().setEventData(rainbowEventData).build()");
        graphQLExecutor.fetchOculusResponse("SubmitTessaEventMutation", iMutationRequestBuild, new FutureCallback<IGraphQLResult<SubmitTessaEventMutationResponse>>() { // from class: com.oculus.common.survey.SurveyGraphQL.submitTessaEvent.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<SubmitTessaEventMutationResponse> iGraphQLResult) {
                callback.onSuccess();
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@NotNull Throwable t) {
                Intrinsics.checkNotNullParameter(t, "t");
                callback.onFailure(t.toString());
            }
        });
    }

    public final void submitRainbowSurvey(@NotNull GraphQLExecutor graphQLExecutor, @NotNull RainbowPageAnswersData answersData, @NotNull final MutationCallback callback) {
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        Intrinsics.checkNotNullParameter(answersData, "answersData");
        Intrinsics.checkNotNullParameter(callback, "callback");
        IMutationRequest<SubmitSurveyMutationResponse> iMutationRequestBuild = SubmitSurveyMutation.create().setAnswersData(answersData).build();
        Intrinsics.checkNotNullExpressionValue(iMutationRequestBuild, "create().setAnswersData(answersData).build()");
        graphQLExecutor.fetchOculusResponse("SubmitSurveyMutation", iMutationRequestBuild, new FutureCallback<IGraphQLResult<SubmitSurveyMutationResponse>>() { // from class: com.oculus.common.survey.SurveyGraphQL.submitRainbowSurvey.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<SubmitSurveyMutationResponse> iGraphQLResult) {
                callback.onSuccess();
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@NotNull Throwable t) {
                Intrinsics.checkNotNullParameter(t, "t");
                callback.onFailure(t.toString());
            }
        });
    }

    @NotNull
    public final RainbowEventData createRainbowEventData(@NotNull String surveyId, @NotNull String sessionId, @NotNull String tessaEventType, @NotNull String tessaCoreEventType) {
        Intrinsics.checkNotNullParameter(surveyId, "surveyId");
        Intrinsics.checkNotNullParameter(sessionId, "sessionId");
        Intrinsics.checkNotNullParameter(tessaEventType, "tessaEventType");
        Intrinsics.checkNotNullParameter(tessaCoreEventType, "tessaCoreEventType");
        RainbowEventData responseId = new RainbowEventData().setClientMutationId("").setActorId("").setImpressionEvent(tessaEventType).setCoreEvent(tessaCoreEventType).setSurveyId(surveyId).setContext(new ArrayList()).setDeviceTime(Integer.valueOf((int) (System.currentTimeMillis() / 1000))).setUxPhase(TessaUXPhaseType.SURVEY_BODY).setUxMode(TessaUXModeType.MODAL_WINDOW).setSurveyRenderingEngine(TessaSurveyRenderingEngineType.CUSTOM).setSurveyDeliveryChannel(TessaSurveyDeliveryChannelType.TESSA).setResponseId(sessionId);
        Intrinsics.checkNotNullExpressionValue(responseId, "RainbowEventData()\n     ….setResponseId(sessionId)");
        return responseId;
    }

    @NotNull
    public final RainbowPageAnswersData createAnswersData(@NotNull String surveyId, @NotNull String sessionId, @NotNull String questionId, @NotNull String resp) {
        Intrinsics.checkNotNullParameter(surveyId, "surveyId");
        Intrinsics.checkNotNullParameter(sessionId, "sessionId");
        Intrinsics.checkNotNullParameter(questionId, "questionId");
        Intrinsics.checkNotNullParameter(resp, "resp");
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        RainbowPageSingleAnswerParam question = new RainbowPageSingleAnswerParam().setAnswerString(resp).setAnswerValue(1);
        Intrinsics.checkNotNullExpressionValue(question, "question");
        arrayList2.add(question);
        RainbowPageSingleQuestionAnswersParam questionAnswersParam = new RainbowPageSingleQuestionAnswersParam().setQuestionId(questionId).setAnswers(arrayList2);
        Intrinsics.checkNotNullExpressionValue(questionAnswersParam, "questionAnswersParam");
        arrayList.add(questionAnswersParam);
        RainbowPageQuestions rainbowPageQuestions = new RainbowPageQuestions();
        ArrayList arrayList3 = new ArrayList();
        arrayList3.add(questionId);
        rainbowPageQuestions.setQuestions(arrayList3);
        RainbowPageAnswersData context = new RainbowPageAnswersData().setClientMutationId("").setActorId("").setSurveyId(surveyId).setResponseId(sessionId).setQuestionAnswers(arrayList).setPage(rainbowPageQuestions).setContext(new ArrayList());
        Intrinsics.checkNotNullExpressionValue(context, "RainbowPageAnswersData()… .setContext(ArrayList())");
        return context;
    }
}
