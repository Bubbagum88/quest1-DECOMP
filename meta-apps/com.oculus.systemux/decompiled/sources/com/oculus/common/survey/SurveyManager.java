package com.oculus.common.survey;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.graphics.drawable.Icon;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.common.survey.SurveyGraphQL;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.TessaEventType;
import com.oculus.graphql.oculus.survey.SurveyQueryResponse;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SurveyManager.kt */
@Metadata
/* loaded from: classes.dex */
public final class SurveyManager {

    @NotNull
    private static final String INTEGRATION_POINT_ID = "438507094773612";

    @NotNull
    private static final String LIBRARY_OPEN_COUNT_PREF = "LIBRARY_OPEN_COUNT";
    private static final int LIBRARY_OPEN_THRESHOLD = 2;

    @NotNull
    private static final String SHOW_DIALOG_INTENT = "show_dialog";

    @NotNull
    private final Context context;

    @NotNull
    private final GraphQLExecutor graphQLExecutor;

    @NotNull
    private final PanelAppBase panelApp;

    @Nullable
    private String sessionId;

    @NotNull
    private final SharedPreferences sharedPreferences;

    @Nullable
    private String surveyId;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SurveyManager.class);

    public SurveyManager(@NotNull Context context, @NotNull GraphQLExecutor graphQLExecutor, @NotNull SharedPreferences sharedPreferences, @NotNull PanelAppBase panelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(graphQLExecutor, "graphQLExecutor");
        Intrinsics.checkNotNullParameter(sharedPreferences, "sharedPreferences");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.graphQLExecutor = graphQLExecutor;
        this.sharedPreferences = sharedPreferences;
        this.panelApp = panelApp;
    }

    /* compiled from: SurveyManager.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    public final void onLibraryShow() {
        if (shouldShowSurvey(SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_SURVEY)) {
            querySurveySession();
        }
    }

    private final boolean shouldShowSurvey(SystemUXDeviceConfig systemUXDeviceConfig) {
        boolean z;
        if (getLibraryCount() < 1) {
            setLibraryOpenCount(getLibraryCount() + 1);
            z = false;
        } else {
            setLibraryOpenCount(0);
            z = true;
        }
        return z && DeviceConfigHelper.getBoolean(this.context, systemUXDeviceConfig);
    }

    private final void querySurveySession() {
        SurveyGraphQL.INSTANCE.querySurveySession(this.graphQLExecutor, INTEGRATION_POINT_ID, new SurveyGraphQL.QuerySurveySessionCallback() { // from class: com.oculus.common.survey.SurveyManager.querySurveySession.1
            @Override // com.oculus.common.survey.SurveyGraphQL.QuerySurveySessionCallback
            public void onSuccess(@Nullable SurveyQueryResponse.SurveyIntegrationPoint.SurveySession surveySession) {
                if (surveySession != null) {
                    SurveyManager.this.sessionId = surveySession.getResponseId();
                    SurveyManager surveyManager = SurveyManager.this;
                    SurveyQueryResponse.SurveyIntegrationPoint.SurveySession.Survey survey = surveySession.getSurvey();
                    surveyManager.surveyId = survey != null ? survey.getId() : null;
                    SurveyManager.this.renderToastOrSurveyDialog();
                    return;
                }
                Log.d(SurveyManager.TAG, "User not eligible");
            }

            @Override // com.oculus.common.survey.SurveyGraphQL.QuerySurveySessionCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(SurveyManager.TAG, error);
            }
        });
    }

    @VisibleForTesting
    public final void renderToastOrSurveyDialog() {
        Intent intent = new Intent(SHOW_DIALOG_INTENT);
        if (DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_SURVEY_TOAST)) {
            new VrNotifBuilder(this.context).withTitle(this.context.getResources().getString(R.string.survey_title)).withMessage(this.context.getResources().getString(R.string.survey_toast_description)).withToast().withAppIcon(Icon.createWithResource(this.context, R.drawable.star_half)).withBodyClickAction(PendingIntent.getBroadcast(this.context, 0, intent, 67108864)).show();
            logRainbowEventData(TessaEventType.INVITATION_IMPRESSION, "IMPRESSION");
        } else {
            this.context.sendBroadcast(intent);
            logRainbowEventData("IMPRESSION", "IMPRESSION");
        }
    }

    @VisibleForTesting
    public final void logRainbowEventData(@NotNull String tessaEventType, @NotNull String tessaCoreEventType) {
        Intrinsics.checkNotNullParameter(tessaEventType, "tessaEventType");
        Intrinsics.checkNotNullParameter(tessaCoreEventType, "tessaCoreEventType");
        String str = this.surveyId;
        String str2 = this.sessionId;
        if (str == null || str2 == null) {
            return;
        }
        SurveyGraphQL.INSTANCE.submitTessaEvent(this.graphQLExecutor, SurveyGraphQL.INSTANCE.createRainbowEventData(str, str2, tessaEventType, tessaCoreEventType), new SurveyGraphQL.MutationCallback() { // from class: com.oculus.common.survey.SurveyManager.logRainbowEventData.1
            @Override // com.oculus.common.survey.SurveyGraphQL.MutationCallback
            public void onSuccess() {
                Log.d(SurveyManager.TAG, "submitTessaEvent success");
            }

            @Override // com.oculus.common.survey.SurveyGraphQL.MutationCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(SurveyManager.TAG, error);
            }
        });
    }

    private final int getLibraryCount() {
        return this.sharedPreferences.getInt(LIBRARY_OPEN_COUNT_PREF, 0);
    }

    private final void setLibraryOpenCount(int i) {
        SharedPreferences.Editor editorPutInt;
        SharedPreferences.Editor editorEdit = this.sharedPreferences.edit();
        if (editorEdit == null || (editorPutInt = editorEdit.putInt(LIBRARY_OPEN_COUNT_PREF, i)) == null) {
            return;
        }
        editorPutInt.apply();
    }
}
