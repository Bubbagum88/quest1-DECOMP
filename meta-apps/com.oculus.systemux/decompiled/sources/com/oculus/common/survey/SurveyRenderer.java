package com.oculus.common.survey;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.survey.SurveyQueryResponse;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResultHandler;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SurveyRenderer.kt */
@Metadata
/* loaded from: classes.dex */
public final class SurveyRenderer {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String SURVEY_DIALOG_ID = "SURVEY_DIALOG";
    private static final int SURVEY_DIALOG_LIST_HEIGHT = 300;

    @Nullable
    private final SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions configuredQuestion;

    @NotNull
    private final Context context;

    public SurveyRenderer(@NotNull Context context, @Nullable SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions configuredQuestions) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
        this.configuredQuestion = configuredQuestions;
    }

    /* compiled from: SurveyRenderer.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    public final void renderDialog(@NotNull DialogManager dialogManager, @NotNull DialogResultHandler surveyResultHandler) {
        Intrinsics.checkNotNullParameter(dialogManager, "dialogManager");
        Intrinsics.checkNotNullParameter(surveyResultHandler, "surveyResultHandler");
        dialogManager.showDialog(constructDialog(surveyResultHandler));
    }

    @VisibleForTesting
    @Nullable
    public final DialogDefinitionCustom constructDialog(@NotNull DialogResultHandler surveyResultHandler) {
        ImmutableList<? extends SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.ResponseOptions> responseOptions;
        SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.Body body;
        String text;
        Intrinsics.checkNotNullParameter(surveyResultHandler, "surveyResultHandler");
        SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions configuredQuestions = this.configuredQuestion;
        DialogDefinitionCustom inlineButtons = (configuredQuestions == null || (body = configuredQuestions.getBody()) == null || (text = body.getText()) == null) ? null : new DialogDefinitionCustom(SURVEY_DIALOG_ID, this.context.getResources().getString(R.string.survey_title), text).setPrimaryButton(new DialogButtonText("continue", this.context.getResources().getString(R.string.survey_submit_button)).setDisabledIfNoListItemSelected()).setSecondaryButton(new DialogButtonText("close", this.context.getResources().getString(R.string.survey_close_button))).setControllerBackButton(new DialogButton("close")).setInlineButtons(true);
        DialogList dialogList = new DialogList(DialogListType.RADIO, 300);
        SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions configuredQuestions2 = this.configuredQuestion;
        if (configuredQuestions2 != null && (responseOptions = configuredQuestions2.getResponseOptions()) != null) {
            for (SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey.SurveyFlow.StructuredSurveyFlowPages.Buckets.ConfiguredQuestions.ResponseOptions responseOptions2 : responseOptions) {
                DialogListItem dialogListItem = new DialogListItem(responseOptions2.getOptionValue(), responseOptions2.getOptionValue(), null, null, null);
                dialogListItem.setShowCheckOnSelect(true);
                dialogList.addListItem(dialogListItem);
            }
        }
        if (inlineButtons != null) {
            inlineButtons.setList(dialogList);
        }
        if (inlineButtons != null) {
            inlineButtons.setDialogResultHandler(surveyResultHandler);
        }
        return inlineButtons;
    }
}
