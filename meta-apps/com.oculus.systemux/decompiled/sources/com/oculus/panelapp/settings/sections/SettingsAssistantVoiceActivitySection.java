package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.media.AudioAttributes;
import android.media.MediaPlayer;
import android.text.TextUtils;
import android.text.format.DateFormat;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsDynamicResources;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.graphql.model.GraphQLPageInfo;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.assistant.AssistantActivityLogItem;
import com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil;
import com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyGraphQLUtil;
import com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyManager;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNullState;
import com.oculus.panelapp.settings.ui.SettingsVoiceActivityLogActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import java.io.IOException;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import java.util.function.Predicate;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public final class SettingsAssistantVoiceActivitySection extends SettingsSection {
    private static final String ASR_ERROR = "ASR_ERROR";
    private static final String DELETE_ALL_VOICE_ACTIVITY_DIALOG_ID = "delete_all_voice_activity_dialog";
    private static final String FALSE_WAKE = "FALSE_WAKE";
    private static final String TAG = LoggingUtil.tag(SettingsAssistantVoiceActivitySection.class);
    private final List<AssistantActivityLogItem> mActivityHistory;
    private SimpleDateFormat mActivityLogDateFormat;
    private SimpleDateFormat mActivityLogMonthHeaderFormat;
    private final Context mContext;
    private String mCurrentActivityLogMonth;
    private GraphQLPageInfo mCurrentPageInfo;
    private SettingsVoiceActivityLogActionType mCurrentVoiceActivityAction;
    private long mEntryTime;

    @Nullable
    private MediaPlayer mMediaPlayer;
    private final OkHttpClient mOkHttpClient;
    private final SettingsPanelApp mPanelApp;
    private boolean mPendingQuery;
    private final Runnable mRefreshView;
    private final SettingsLogger mSettingsLogger;
    private final SettingsManager mSettingsManager;
    private final VoiceStorageStrategyManager mVoiceStorageStrategyManager;

    static /* synthetic */ void lambda$initializeOnScrollToBottom$4() {
    }

    public SettingsAssistantVoiceActivitySection(Context context, SettingsPanelApp settingsPanelApp, SettingsSectionNames settingsSectionNames, Runnable runnable) throws IllegalArgumentException {
        super(settingsSectionNames, context);
        this.mSettingsManager = new SettingsManager();
        this.mActivityHistory = new ArrayList();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mCurrentPageInfo = new GraphQLPageInfo.Builder().build();
        this.mSettingsLogger = settingsPanelApp.acquireAndroidSettingsViewModel().getSettingsLogger();
        this.mOkHttpClient = this.mPanelApp.getOkHttpClient();
        this.mVoiceStorageStrategyManager = new VoiceStorageStrategyManager(settingsPanelApp);
        initializeDateFormatter();
        this.mPendingQuery = true;
        if (DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.ASSISTANT_ALTERNATIVE_ID) && this.mVoiceStorageStrategyManager.getDevicePrivacyIdentifierFromPreferencesStore().isEmpty()) {
            VoiceStorageStrategyGraphQLUtil.queryAndSetDevicePrivacyIdentifierInPreferencesStore(this.mOkHttpClient, this.mPanelApp.getAccessToken(), this.mVoiceStorageStrategyManager, new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$FrbxsWNKyNxp931nv44UTkQnnIY
                @Override // java.lang.Runnable
                public final void run() throws IllegalArgumentException {
                    this.f$0.initializeSection();
                }
            });
        } else {
            initializeSection();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initializeSection() throws IllegalArgumentException {
        VoiceActivityGraphQLUtil.queryVoiceActivity(this.mOkHttpClient, this.mVoiceStorageStrategyManager.getDevicePrivacyIdentifierFromPreferencesStore(), this.mPanelApp.getAccessToken(), this.mCurrentPageInfo, this.mSettingsLogger, new VoiceActivityGraphQLUtil.OnVoiceActivityResult() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$KSQ8yR6H7TYHHHUw6X3GI0rAB8I
            @Override // com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil.OnVoiceActivityResult
            public final void onResult(List list, GraphQLPageInfo graphQLPageInfo) {
                this.f$0.initializeActivityLogItems(list, graphQLPageInfo);
            }
        }, new VoiceActivityGraphQLUtil.OnErrorResult() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$qi6PZXYMkG2IsrcB4rgCquwr7qs
            @Override // com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil.OnErrorResult
            public final void onError() {
                this.f$0.initializeErrorState();
            }
        });
        initializeOnScrollToBottom();
        initializeMediaLoader();
    }

    private void initializeMediaLoader() throws IllegalArgumentException {
        this.mMediaPlayer = new MediaPlayer();
        this.mMediaPlayer.setAudioAttributes(new AudioAttributes.Builder().setContentType(2).setUsage(1).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initializeErrorState() {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$TBsZXepUmASdETPCkW3WHsRZ7Mw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initializeErrorState$0$SettingsAssistantVoiceActivitySection();
            }
        });
    }

    public /* synthetic */ void lambda$initializeErrorState$0$SettingsAssistantVoiceActivitySection() {
        SettingsNullState.Builder builder = new SettingsNullState.Builder(this.mContext);
        builder.withTitle(R.string.settings_voice_activity_error_title);
        builder.withSubtitle(R.string.settings_voice_activity_error_subtitle);
        addSettingsItem(builder);
        this.mRefreshView.run();
        this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.ERROR_VIEW);
        this.mPendingQuery = false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initializeActivityLogItems(final List<AssistantActivityLogItem> list, final GraphQLPageInfo graphQLPageInfo) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$ovWYTVEyxkDwE7FSlUCxvRsb6Gg
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                this.f$0.lambda$initializeActivityLogItems$1$SettingsAssistantVoiceActivitySection(graphQLPageInfo, list);
            }
        });
    }

    public /* synthetic */ void lambda$initializeActivityLogItems$1$SettingsAssistantVoiceActivitySection(GraphQLPageInfo graphQLPageInfo, List list) throws Resources.NotFoundException {
        this.mCurrentPageInfo = graphQLPageInfo;
        if (list.isEmpty()) {
            addEmptyState();
        } else {
            initializeDeleteAllButton();
            addActivityLogItems(list, graphQLPageInfo);
        }
        this.mPendingQuery = false;
    }

    private void initializeOnScrollToBottom() {
        super.setOnScrollToBottom(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$oHIEUeshGQpd3vPXBiSjbZ1_g40
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initializeOnScrollToBottom$5$SettingsAssistantVoiceActivitySection();
            }
        });
    }

    public /* synthetic */ void lambda$initializeOnScrollToBottom$5$SettingsAssistantVoiceActivitySection() {
        if (!this.mCurrentPageInfo.hasPreviousPage() || this.mPendingQuery) {
            return;
        }
        this.mPendingQuery = true;
        VoiceActivityGraphQLUtil.queryVoiceActivity(this.mOkHttpClient, this.mVoiceStorageStrategyManager.getDevicePrivacyIdentifierFromPreferencesStore(), this.mPanelApp.getAccessToken(), this.mCurrentPageInfo, this.mSettingsLogger, new VoiceActivityGraphQLUtil.OnVoiceActivityResult() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$0_HJVB9sUGPyKQoBKTX51p-JfAY
            @Override // com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil.OnVoiceActivityResult
            public final void onResult(List list, GraphQLPageInfo graphQLPageInfo) {
                this.f$0.lambda$initializeOnScrollToBottom$3$SettingsAssistantVoiceActivitySection(list, graphQLPageInfo);
            }
        }, new VoiceActivityGraphQLUtil.OnErrorResult() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$XweVOLJab7W7Abq1rZj3whJ4LC4
            @Override // com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil.OnErrorResult
            public final void onError() {
                SettingsAssistantVoiceActivitySection.lambda$initializeOnScrollToBottom$4();
            }
        });
    }

    public /* synthetic */ void lambda$initializeOnScrollToBottom$3$SettingsAssistantVoiceActivitySection(final List list, final GraphQLPageInfo graphQLPageInfo) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$YvSIaYCP_FTE730Iu2fh7vnHLnI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initializeOnScrollToBottom$2$SettingsAssistantVoiceActivitySection(list, graphQLPageInfo);
            }
        });
    }

    public /* synthetic */ void lambda$initializeOnScrollToBottom$2$SettingsAssistantVoiceActivitySection(List list, GraphQLPageInfo graphQLPageInfo) {
        addActivityLogItems(list, graphQLPageInfo);
        this.mPendingQuery = false;
    }

    private void initializeDateFormatter() {
        Locale locale = this.mContext.getResources().getConfiguration().locale;
        this.mActivityLogDateFormat = new SimpleDateFormat(DateFormat.getBestDateTimePattern(locale, DateFormat.is24HourFormat(this.mContext) ? "M/d/yyyy, Hms" : "M/d/yyyy, hms"), locale);
        this.mActivityLogMonthHeaderFormat = new SimpleDateFormat("MMM yyyy", locale);
    }

    private void initializeDeleteAllButton() {
        setToolbarButton(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_voice_activity_delete_all_button).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$OqTH_crLjMo3JGdDMkGiNAfUjVo
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$initializeDeleteAllButton$8$SettingsAssistantVoiceActivitySection();
            }
        }));
    }

    public /* synthetic */ void lambda$initializeDeleteAllButton$8$SettingsAssistantVoiceActivitySection() {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DELETE_ALL_VOICE_ACTIVITY_DIALOG_ID, resources.getString(R.string.settings_voice_activity_delete_all_dialog_title), resources.getString(R.string.settings_voice_activity_delete_all_dialog_body));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_voice_activity_delete_all_dialog_cancel)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_voice_activity_delete_all_dialog_confirm)));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$vixTWFvk8lYjdrbbEgboORrZgkc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$initializeDeleteAllButton$7$SettingsAssistantVoiceActivitySection(dialogResult);
            }
        });
        this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_ALL_ATTEMPTED);
        this.mPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$initializeDeleteAllButton$7$SettingsAssistantVoiceActivitySection(DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_ALL_CONFIRMED);
            VoiceActivityGraphQLUtil.deleteAllVoiceActivity(this.mOkHttpClient, this.mVoiceStorageStrategyManager.getDevicePrivacyIdentifierFromPreferencesStore(), this.mPanelApp.getAccessToken(), this.mSettingsLogger, new VoiceActivityGraphQLUtil.OnDeleteAllResult() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$jJ5Xxws1iJDm6qCdEJkzrf_goaU
                @Override // com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil.OnDeleteAllResult
                public final void onDeleted() {
                    this.f$0.lambda$initializeDeleteAllButton$6$SettingsAssistantVoiceActivitySection();
                }
            });
            return true;
        }
        this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_ALL_CANCELLED);
        return true;
    }

    public /* synthetic */ void lambda$initializeDeleteAllButton$6$SettingsAssistantVoiceActivitySection() {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$RJ-ONTnf_JyUi8Q5tvsdERDtZ-4
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                this.f$0.onDeletedAllVoiceActivity();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onDeletedAllVoiceActivity() throws Resources.NotFoundException {
        clearSettingsItems();
        this.mCurrentPageInfo = new GraphQLPageInfo.Builder().build();
        this.mCurrentActivityLogMonth = null;
        addEmptyState();
        this.mRefreshView.run();
        super.setToolbarButton(null);
        if (this.mCurrentVoiceActivityAction != null) {
            MediaPlayer mediaPlayer = this.mMediaPlayer;
            if (mediaPlayer != null) {
                mediaPlayer.reset();
            }
            this.mCurrentVoiceActivityAction = null;
        }
    }

    private void addEmptyState() throws Resources.NotFoundException {
        String string;
        SettingsNullState.Builder builder = new SettingsNullState.Builder(this.mContext);
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE)) {
            boolean deviceVoiceTranscriptsStorageStrategy = this.mVoiceStorageStrategyManager.getDeviceVoiceTranscriptsStorageStrategy();
            boolean deviceVoiceRecordingsStorageStrategy = this.mVoiceStorageStrategyManager.getDeviceVoiceRecordingsStorageStrategy();
            builder.withTitle(R.string.settings_voice_activity_empty_storage_title);
            if (!deviceVoiceTranscriptsStorageStrategy && !deviceVoiceRecordingsStorageStrategy) {
                if (SettingsDynamicResources.isNextGenWakeWordEnabled(this.mContext)) {
                    string = this.mContext.getResources().getString(R.string.settings_voice_activity_empty_storage_off_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(this.mContext));
                } else {
                    string = this.mContext.getResources().getString(R.string.settings_voice_activity_empty_storage_off_subtitle);
                }
                builder.withSubtitle(string);
            }
        } else {
            builder.withTitle(R.string.settings_voice_activity_empty_title);
            if (this.mSettingsManager.getBoolean("voice_interaction_storage_enabled", false)) {
                builder.withSubtitle(R.string.settings_voice_activity_empty_subtitle);
            }
        }
        addSettingsItem(builder);
        this.mRefreshView.run();
        this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.EMPTY_VIEW);
    }

    private void addActivityLogItems(List<AssistantActivityLogItem> list, GraphQLPageInfo graphQLPageInfo) {
        this.mCurrentPageInfo = graphQLPageInfo;
        this.mActivityHistory.addAll(list);
        addActivityLogsToSettings(list);
    }

    private void addActivityLogsToSettings(List<AssistantActivityLogItem> list) {
        List<BaseUISettingsItem.Builder> arrayList = new ArrayList<>(2);
        for (final AssistantActivityLogItem assistantActivityLogItem : list) {
            BaseUISettingsItem.Builder monthGroupingHeader = getMonthGroupingHeader(assistantActivityLogItem);
            if (monthGroupingHeader != null) {
                arrayList.add(monthGroupingHeader);
            }
            String utterance = assistantActivityLogItem.getUtterance();
            SettingsItem.Builder builder = new SettingsItem.Builder(this.mContext);
            if (TextUtils.isEmpty(utterance) || ASR_ERROR.equals(assistantActivityLogItem.getVoiceInteractionStatus()) || FALSE_WAKE.equals(assistantActivityLogItem.getVoiceInteractionStatus())) {
                builder.withTitle(R.string.settings_voice_activity_transcript_not_available);
            } else {
                builder.withTitle("\"" + utterance + "\"");
            }
            builder.withSourceTitle(assistantActivityLogItem.getSourceTitle());
            builder.withSourceUrl(assistantActivityLogItem.getSourceUrl());
            final String logID = assistantActivityLogItem.getLogID();
            final boolean z = !assistantActivityLogItem.getUtteranceUrl().isEmpty();
            builder.withSubtitle(this.mActivityLogDateFormat.format(Double.valueOf(Double.parseDouble(assistantActivityLogItem.getTimestamp())))).withSettingsActionType(new SettingsVoiceActivityLogActionType.Builder(this.mContext).withLogId(logID).withShouldShowPlayButton(z).withPlayButtonOnClick(new SettingsVoiceActivityLogActionType.OnButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$6pCvRpEdWupzmwXbFDaE3f6tFpE
                @Override // com.oculus.panelapp.settings.ui.SettingsVoiceActivityLogActionType.OnButtonClickHandler
                public final void onClick(SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType) throws IllegalStateException {
                    this.f$0.lambda$addActivityLogsToSettings$9$SettingsAssistantVoiceActivitySection(z, assistantActivityLogItem, settingsVoiceActivityLogActionType);
                }
            }).withDeleteButtonOnClick(new SettingsVoiceActivityLogActionType.OnButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$vrFlCkr3iMC-qxh8b-PMFQfJIcs
                @Override // com.oculus.panelapp.settings.ui.SettingsVoiceActivityLogActionType.OnButtonClickHandler
                public final void onClick(SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType) {
                    this.f$0.lambda$addActivityLogsToSettings$10$SettingsAssistantVoiceActivitySection(logID, settingsVoiceActivityLogActionType);
                }
            }).withSourceLinkButtonOnClick(new SettingsVoiceActivityLogActionType.OnButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$QYP8e3SVusi_tb172W3bpy2BLlY
                @Override // com.oculus.panelapp.settings.ui.SettingsVoiceActivityLogActionType.OnButtonClickHandler
                public final void onClick(SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType) {
                    this.f$0.lambda$addActivityLogsToSettings$11$SettingsAssistantVoiceActivitySection(assistantActivityLogItem, settingsVoiceActivityLogActionType);
                }
            }));
            arrayList.add(builder);
        }
        addSettingsItems(arrayList);
        this.mRefreshView.run();
    }

    public /* synthetic */ void lambda$addActivityLogsToSettings$9$SettingsAssistantVoiceActivitySection(boolean z, AssistantActivityLogItem assistantActivityLogItem, SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType) throws IllegalStateException {
        if (z) {
            onPlayButtonClick(settingsVoiceActivityLogActionType, assistantActivityLogItem);
        }
    }

    public /* synthetic */ void lambda$addActivityLogsToSettings$10$SettingsAssistantVoiceActivitySection(String str, SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType) {
        VoiceActivityGraphQLUtil.deleteVoiceActivityById(this.mOkHttpClient, this.mVoiceStorageStrategyManager.getDevicePrivacyIdentifierFromPreferencesStore(), this.mPanelApp.getAccessToken(), str, this.mSettingsLogger, new VoiceActivityGraphQLUtil.OnDeleteByIdResult() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$vycTIy7JTmOYoQO_FM8lQKlaZwc
            @Override // com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil.OnDeleteByIdResult
            public final void onDeleted(String str2) {
                this.f$0.removeLog(str2);
            }
        });
    }

    public /* synthetic */ void lambda$addActivityLogsToSettings$11$SettingsAssistantVoiceActivitySection(AssistantActivityLogItem assistantActivityLogItem, SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType) {
        this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER.path(), assistantActivityLogItem.getSourceUrl());
    }

    private SettingsDescriptiveText.Builder getMonthGroupingHeader(AssistantActivityLogItem assistantActivityLogItem) {
        String str = this.mActivityLogMonthHeaderFormat.format(Double.valueOf(Double.parseDouble(assistantActivityLogItem.getTimestamp())));
        if (str.equals(this.mCurrentActivityLogMonth)) {
            return null;
        }
        this.mCurrentActivityLogMonth = str;
        return new SettingsDescriptiveText.Builder(this.mContext).withHeader(this.mCurrentActivityLogMonth);
    }

    private void onPlayButtonClick(final SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType, final AssistantActivityLogItem assistantActivityLogItem) throws IllegalStateException {
        if (this.mMediaPlayer != null) {
            try {
                if (settingsVoiceActivityLogActionType == this.mCurrentVoiceActivityAction) {
                    if (settingsVoiceActivityLogActionType.isPlaying()) {
                        settingsVoiceActivityLogActionType.setPlaying(false);
                        this.mMediaPlayer.pause();
                        return;
                    } else {
                        settingsVoiceActivityLogActionType.setPlaying(true);
                        this.mMediaPlayer.start();
                        return;
                    }
                }
                if (this.mCurrentVoiceActivityAction != null) {
                    this.mCurrentVoiceActivityAction.setPlaying(false);
                }
                settingsVoiceActivityLogActionType.setPlaying(true);
                this.mCurrentVoiceActivityAction = settingsVoiceActivityLogActionType;
                this.mMediaPlayer.reset();
                this.mMediaPlayer.setOnCompletionListener(new MediaPlayer.OnCompletionListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$spL77Fom7c_YLTvp8qrCohnVHtY
                    @Override // android.media.MediaPlayer.OnCompletionListener
                    public final void onCompletion(MediaPlayer mediaPlayer) {
                        this.f$0.lambda$onPlayButtonClick$13$SettingsAssistantVoiceActivitySection(mediaPlayer);
                    }
                });
                this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$jFcYrDy3ZxHnaQtKIG7jXZYucyQ
                    @Override // java.lang.Runnable
                    public final void run() throws IllegalStateException, IOException, SecurityException, IllegalArgumentException {
                        this.f$0.lambda$onPlayButtonClick$14$SettingsAssistantVoiceActivitySection(assistantActivityLogItem, settingsVoiceActivityLogActionType);
                    }
                });
            } catch (IllegalStateException e) {
                Log.e(TAG, "Error illegal state for media player", e);
                this.mMediaPlayer.reset();
                SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType2 = this.mCurrentVoiceActivityAction;
                if (settingsVoiceActivityLogActionType2 != null) {
                    settingsVoiceActivityLogActionType2.setPlaying(false);
                    settingsVoiceActivityLogActionType.setPlaying(false);
                }
            }
        }
    }

    public /* synthetic */ void lambda$onPlayButtonClick$13$SettingsAssistantVoiceActivitySection(MediaPlayer mediaPlayer) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$sIP1qZVE9nuIjwddZG5yl1uWvuM
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onPlayButtonClick$12$SettingsAssistantVoiceActivitySection();
            }
        });
    }

    public /* synthetic */ void lambda$onPlayButtonClick$12$SettingsAssistantVoiceActivitySection() {
        this.mCurrentVoiceActivityAction.setPlaying(false);
        this.mCurrentVoiceActivityAction = null;
        this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.AUDIO_END);
    }

    public /* synthetic */ void lambda$onPlayButtonClick$14$SettingsAssistantVoiceActivitySection(AssistantActivityLogItem assistantActivityLogItem, SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType) throws IllegalStateException, IOException, SecurityException, IllegalArgumentException {
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer != null) {
            try {
                mediaPlayer.setDataSource(assistantActivityLogItem.getUtteranceUrl());
                this.mMediaPlayer.prepare();
                this.mMediaPlayer.start();
                this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.AUDIO_PLAYED);
            } catch (IOException e) {
                Log.e(TAG, "Error playing audio: ", e);
            } catch (IllegalStateException e2) {
                Log.e(TAG, "Error illegal state for media player", e2);
                this.mMediaPlayer.reset();
                SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType2 = this.mCurrentVoiceActivityAction;
                if (settingsVoiceActivityLogActionType2 != null) {
                    settingsVoiceActivityLogActionType2.setPlaying(false);
                    settingsVoiceActivityLogActionType.setPlaying(false);
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void removeLog(final String str) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$ewYTokK6XgAE5WeRv9pObHLNMUM
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                this.f$0.lambda$removeLog$16$SettingsAssistantVoiceActivitySection(str);
            }
        });
    }

    public /* synthetic */ void lambda$removeLog$16$SettingsAssistantVoiceActivitySection(final String str) throws Resources.NotFoundException {
        if (this.mActivityHistory.removeIf(new Predicate() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceActivitySection$G9sKjsDAgnmbRm0pbnAwFLYVSk0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((AssistantActivityLogItem) obj).getLogID().equals(str);
            }
        })) {
            SettingsVoiceActivityLogActionType settingsVoiceActivityLogActionType = this.mCurrentVoiceActivityAction;
            if (settingsVoiceActivityLogActionType != null && settingsVoiceActivityLogActionType.getLogID().equals(str)) {
                MediaPlayer mediaPlayer = this.mMediaPlayer;
                if (mediaPlayer != null) {
                    mediaPlayer.reset();
                }
                this.mCurrentVoiceActivityAction = null;
            }
            clearSettingsItems();
            this.mCurrentActivityLogMonth = null;
            if (this.mActivityHistory.isEmpty() && !this.mCurrentPageInfo.hasPreviousPage()) {
                onDeletedAllVoiceActivity();
            } else {
                addActivityLogsToSettings(this.mActivityHistory);
            }
        }
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onShow() {
        this.mEntryTime = System.currentTimeMillis();
        this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.SETTINGS_VOICE_ACTIVITY_SECTION_ENTRY);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onHide() {
        if (this.mEntryTime > 0) {
            this.mSettingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.SETTINGS_VOICE_ACTIVITY_SECTION_EXIT, System.currentTimeMillis() - this.mEntryTime);
        }
        this.mEntryTime = -1L;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer != null) {
            mediaPlayer.release();
            this.mMediaPlayer = null;
        }
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }
}
