package com.oculus.common.survey;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.survey.SurveyGraphQL;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.TessaCoreEventType;
import com.oculus.graphql.oculus.calls.TessaEventType;
import com.oculus.graphql.oculus.enums.GraphQLStructuredSurveyQuestionType;
import com.oculus.graphql.oculus.survey.SurveyQueryResponse;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SurveyHandler.kt */
@Metadata
/* loaded from: classes.dex */
public final class SurveyHandler {

    @NotNull
    private static final String SHOW_DIALOG_INTENT = "show_dialog";
    private BroadcastReceiver broadcastReceiver;

    @Nullable
    private SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions configuredQuestion;

    @NotNull
    private final Context context;

    @NotNull
    private final DialogManager dialogManager;

    @NotNull
    private final GraphQLExecutor graphQLExecutor;

    @NotNull
    private final String integrationPointID;

    @Nullable
    private GraphQLStructuredSurveyQuestionType questionClass;

    @Nullable
    private String questionId;

    @Nullable
    private String sessionId;

    @Nullable
    private String surveyId;

    @Nullable
    private SurveyRenderer surveyRenderer;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SurveyHandler.class);

    /* compiled from: SurveyHandler.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[GraphQLStructuredSurveyQuestionType.values().length];
            try {
                iArr[GraphQLStructuredSurveyQuestionType.RADIO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public SurveyHandler(@NotNull Context context, @NotNull GraphQLExecutor graphQLExecutor, @NotNull DialogManager dialogManager, @NotNull String integrationPointID) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        Intrinsics.checkNotNullParameter(dialogManager, "dialogManager");
        Intrinsics.checkNotNullParameter(integrationPointID, "integrationPointID");
        this.context = context;
        this.graphQLExecutor = graphQLExecutor;
        this.dialogManager = dialogManager;
        this.integrationPointID = integrationPointID;
        Log.d(TAG, "Constructing SurveyDialogHandler");
        initializeReceiver();
    }

    /* compiled from: SurveyHandler.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @NotNull
    public final DialogResultHandler getSurveyResultHandler() {
        return new DialogResultHandler() { // from class: com.oculus.common.survey.SurveyHandler$surveyResultHandler$1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult dialogResult) {
                Intrinsics.checkNotNullParameter(dialogResult, "dialogResult");
                String dialogAction = dialogResult.getDialogAction();
                if (Intrinsics.areEqual(dialogAction, "continue")) {
                    SurveyHandler surveyHandler = this.this$0;
                    String str = dialogResult.getDialogSelectedListItemIds().get(0);
                    Intrinsics.checkNotNullExpressionValue(str, "dialogResult.dialogSelectedListItemIds[0]");
                    surveyHandler.submitSurvey(str);
                    return true;
                }
                if (!Intrinsics.areEqual(dialogAction, "close")) {
                    return false;
                }
                this.this$0.dialogManager.hideDialog();
                this.this$0.logRainbowEventData(TessaEventType.SKIP, TessaCoreEventType.DISMISS);
                return true;
            }
        };
    }

    public final void setConfiguredQuestion(@NotNull SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions question) {
        Intrinsics.checkNotNullParameter(question, "question");
        this.configuredQuestion = question;
    }

    private final void initializeReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(SHOW_DIALOG_INTENT);
        this.broadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.survey.SurveyHandler.initializeReceiver.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(@NotNull Context context, @NotNull Intent intent) {
                Intrinsics.checkNotNullParameter(context, "context");
                Intrinsics.checkNotNullParameter(intent, "intent");
                if (Intrinsics.areEqual(SurveyHandler.SHOW_DIALOG_INTENT, intent.getAction())) {
                    SurveyHandler.this.fetchAndShowSurvey();
                }
            }
        };
        Context context = this.context;
        BroadcastReceiver broadcastReceiver = this.broadcastReceiver;
        if (broadcastReceiver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("broadcastReceiver");
            broadcastReceiver = null;
        }
        context.registerReceiver(broadcastReceiver, intentFilter);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void fetchAndShowSurvey() {
        SurveyGraphQL.INSTANCE.querySurveySession(this.graphQLExecutor, this.integrationPointID, new SurveyGraphQL.QuerySurveySessionCallback() { // from class: com.oculus.common.survey.SurveyHandler.fetchAndShowSurvey.1
            @Override // com.oculus.common.survey.SurveyGraphQL.QuerySurveySessionCallback
            public void onSuccess(@Nullable SurveyQueryResponse.SurveyIntegrationPoint.SurveySession surveySession) {
                if (surveySession != null) {
                    SurveyHandler.this.sessionId = surveySession.getResponseId();
                    SurveyHandler surveyHandler = SurveyHandler.this;
                    SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey survey = surveySession.getSurvey();
                    surveyHandler.surveyId = survey != null ? survey.getId() : null;
                    SurveyHandler surveyHandler2 = SurveyHandler.this;
                    surveyHandler2.questionId = surveyHandler2.getQuestionId(surveySession);
                    SurveyHandler surveyHandler3 = SurveyHandler.this;
                    SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions configuredQuestions = surveyHandler3.configuredQuestion;
                    surveyHandler3.questionClass = configuredQuestions != null ? configuredQuestions.getQuestionClass() : null;
                    SurveyHandler surveyHandler4 = SurveyHandler.this;
                    surveyHandler4.surveyRenderer = new SurveyRenderer(surveyHandler4.context, SurveyHandler.this.configuredQuestion);
                    SurveyHandler surveyHandler5 = SurveyHandler.this;
                    surveyHandler5.renderSurvey(surveyHandler5.questionClass);
                } else {
                    Log.d(SurveyHandler.TAG, "User not eligible");
                }
                Log.d(SurveyHandler.TAG, "querySurveySession success");
            }

            @Override // com.oculus.common.survey.SurveyGraphQL.QuerySurveySessionCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(SurveyHandler.TAG, error);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getQuestionId(SurveyQueryResponse.SurveyIntegrationPoint.SurveySession surveySession) {
        ImmutableList<? extends SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions> configuredQuestions;
        SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions configuredQuestions2;
        ImmutableList<? extends SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets> buckets;
        SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey survey;
        SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow surveyFlow;
        ImmutableList<? extends SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages> structuredSurveyFlowPages;
        SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages structuredSurveyFlowPages2 = (surveySession == null || (survey = surveySession.getSurvey()) == null || (surveyFlow = survey.getSurveyFlow()) == null || (structuredSurveyFlowPages = surveyFlow.getStructuredSurveyFlowPages()) == null) ? null : structuredSurveyFlowPages.get(0);
        SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets buckets2 = (structuredSurveyFlowPages2 == null || (buckets = structuredSurveyFlowPages2.getBuckets()) == null) ? null : buckets.get(0);
        if (buckets2 != null && (configuredQuestions = buckets2.getConfiguredQuestions()) != null && (configuredQuestions2 = configuredQuestions.get(0)) != null) {
            setConfiguredQuestion(configuredQuestions2);
        }
        SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions configuredQuestions3 = this.configuredQuestion;
        if (configuredQuestions3 != null) {
            return configuredQuestions3.getQuestionId();
        }
        return null;
    }

    public final void renderSurvey(@Nullable GraphQLStructuredSurveyQuestionType graphQLStructuredSurveyQuestionType) {
        if ((graphQLStructuredSurveyQuestionType == null ? -1 : WhenMappings.$EnumSwitchMapping$0[graphQLStructuredSurveyQuestionType.ordinal()]) == 1) {
            SurveyRenderer surveyRenderer = this.surveyRenderer;
            if (surveyRenderer != null) {
                surveyRenderer.renderDialog(this.dialogManager, getSurveyResultHandler());
            }
            logRainbowEventData("IMPRESSION", "IMPRESSION");
            return;
        }
        Log.d(TAG, "Survey type " + graphQLStructuredSurveyQuestionType + " not valid");
    }

    @VisibleForTesting
    public final void submitSurvey(@NotNull String resp) {
        Intrinsics.checkNotNullParameter(resp, "resp");
        String str = this.surveyId;
        String str2 = this.sessionId;
        String str3 = this.questionId;
        if (str == null || str2 == null || str3 == null) {
            return;
        }
        SurveyGraphQL.INSTANCE.submitRainbowSurvey(this.graphQLExecutor, SurveyGraphQL.INSTANCE.createAnswersData(str, str2, str3, resp), new SurveyGraphQL.MutationCallback() { // from class: com.oculus.common.survey.SurveyHandler.submitSurvey.1
            @Override // com.oculus.common.survey.SurveyGraphQL.MutationCallback
            public void onSuccess() {
                Log.d(SurveyHandler.TAG, "submitRainbowSurvey success");
            }

            @Override // com.oculus.common.survey.SurveyGraphQL.MutationCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(SurveyHandler.TAG, error);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logRainbowEventData(String str, String str2) {
        String str3 = this.surveyId;
        String str4 = this.sessionId;
        if (str3 == null || str4 == null) {
            return;
        }
        SurveyGraphQL.INSTANCE.submitTessaEvent(this.graphQLExecutor, SurveyGraphQL.INSTANCE.createRainbowEventData(str3, str4, str, str2), new SurveyGraphQL.MutationCallback() { // from class: com.oculus.common.survey.SurveyHandler.logRainbowEventData.1
            @Override // com.oculus.common.survey.SurveyGraphQL.MutationCallback
            public void onSuccess() {
                Log.d(SurveyHandler.TAG, "submitTessaEvent success");
            }

            @Override // com.oculus.common.survey.SurveyGraphQL.MutationCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(SurveyHandler.TAG, error);
            }
        });
    }

    public final void destroy() {
        Context context = this.context;
        BroadcastReceiver broadcastReceiver = this.broadcastReceiver;
        if (broadcastReceiver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("broadcastReceiver");
            broadcastReceiver = null;
        }
        context.unregisterReceiver(broadcastReceiver);
    }
}
