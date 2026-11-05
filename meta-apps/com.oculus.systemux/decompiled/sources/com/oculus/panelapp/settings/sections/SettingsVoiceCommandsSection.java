package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsDynamicResources;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.assistant.VoiceCommandResponseManager;
import com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyGraphQLUtil;
import com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyManager;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsInfoBox;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsVoiceCommandsSection extends SettingsSection {
    private static final String ASSISTANT_KEY = "assistant_wakeword_enabled";
    private static final String ASSISTANT_URI = "https://support.oculus.com/2106270456509705/";
    private static final String ASSISTANT_WAKEWORD_ROUTE = "systemux://assistant/client/wakeword?enabled=";
    private static final String AUTO_MUTE_MICROPHONE_KEY = "auto_mute_microphone";
    private static final String DESK_MODE_KEY = "desk_mode";
    private static final int DOUBLE_PRESS_ASSISTANT = 2;
    private static final String PRIVACY_URI = "https://www.meta.com/help/quest/articles/in-vr-experiences/oculus-features/privacy-protection-with-voice-commands/";
    private final Context mContext;
    private long mEntryTime;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final SettingsLogger mSettingsLogger;
    private final SettingsManager mSettingsManager;

    @Nullable
    private final SettingsProvider mSettingsProvider;
    private final VoiceCommandResponseManager mVoiceCommandResponseManager;
    private final VoiceStorageStrategyManager mVoiceStorageStrategyManager;

    static /* synthetic */ void lambda$initializeAssistantContent$1() {
    }

    public SettingsVoiceCommandsSection(Context context, SettingsPanelApp settingsPanelApp) {
        super(SettingsSectionNames.VOICE_COMMANDS, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mSettingsLogger = this.mPanelApp.acquireAndroidSettingsViewModel().getSettingsLogger();
        this.mPanelApp.releaseAndroidSettingsViewModel();
        this.mPreferencesManager = new PreferencesManager();
        this.mSettingsManager = new SettingsManager();
        this.mVoiceStorageStrategyManager = new VoiceStorageStrategyManager(this.mPanelApp);
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mVoiceCommandResponseManager = new VoiceCommandResponseManager(context);
        initializeAssistantContent(settingsPanelApp);
    }

    private void initializeAssistantContent(SettingsPanelApp settingsPanelApp) {
        int i;
        ArrayList arrayList = new ArrayList(8);
        arrayList.add(new SettingsInfoBox.Builder(this.mContext).withInfo(R.string.settings_assistant_voice_commands_header).withInfoUri(PRIVACY_URI));
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_assistant_general_title).visibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$XmEqa5l0vZQojaX7UT8DEUYr23Q
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$initializeAssistantContent$0$SettingsVoiceCommandsSection();
            }
        }));
        arrayList.add(getInAppVoiceCommandsItem());
        arrayList.add(getAutoMuteMicrophoneItem());
        arrayList.add(getDeskModeItem());
        arrayList.add(getAssistantVoiceSelection());
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_assistant_response_title).withGatekeepers(SystemUXDeviceConfig.ASSISTANT_RESPONSE_SETTING));
        arrayList.add(getAudioResponsesFromAssistant());
        arrayList.add(getAssistantOutputCaptions());
        arrayList.add(getUserTranscriptionItem());
        SettingsDescriptiveText.Builder builder = new SettingsDescriptiveText.Builder(this.mContext);
        if (SettingsDynamicResources.isNextGenWakeWordEnabled(this.mContext)) {
            i = R.string.settings_assistant_activation_title_next_gen_ww;
        } else {
            i = R.string.settings_assistant_activation_title;
        }
        arrayList.add(builder.withHeader(i).withGatekeepers(SystemUXDeviceConfig.ASSISTANT_DOUBLE_TAP_SETTING));
        arrayList.add(getAssistantWakeWordToggle(settingsPanelApp));
        arrayList.add(getDoublePressAssistantItem());
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_assistant_privacy_title));
        arrayList.add(getVoiceActivitySectionItem());
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE)) {
            arrayList.add(getVoiceStorageSectionItem());
        } else {
            arrayList.add(getVoiceInteractionStorageItem());
        }
        addSettingsItems(arrayList);
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ASSISTANT_ALTERNATIVE_ID) && this.mVoiceStorageStrategyManager.getDevicePrivacyIdentifierFromPreferencesStore().isEmpty()) {
            VoiceStorageStrategyGraphQLUtil.queryAndSetDevicePrivacyIdentifierInPreferencesStore(this.mPanelApp.getOkHttpClient(), this.mPanelApp.getAccessToken(), this.mVoiceStorageStrategyManager, new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$dRSS8-1KbD0xnLxEFkMJwePeSTQ
                @Override // java.lang.Runnable
                public final void run() {
                    SettingsVoiceCommandsSection.lambda$initializeAssistantContent$1();
                }
            });
        }
    }

    public /* synthetic */ Boolean lambda$initializeAssistantContent$0$SettingsVoiceCommandsSection() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ASSISTANT_IN_APP_VOICE_COMMANDS) || DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ASSISTANT_TTS_SELECTION));
    }

    private SettingsItem.Builder getAssistantVoiceSelection() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_VOICE_SELECTION).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_assistant_edit_tts_button).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$BdT6p17NXAMjUSJi1S898y47RU4
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getAssistantVoiceSelection$2$SettingsVoiceCommandsSection();
            }
        }));
    }

    public /* synthetic */ void lambda$getAssistantVoiceSelection$2$SettingsVoiceCommandsSection() {
        this.mPanelApp.actionNavigate(SystemUXRoute.ASSISTANT.path() + "/client/voice_selection", "");
    }

    private SettingsItem.Builder getInAppVoiceCommandsItem() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_IN_APP).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey("in_app_voice_commands_enabled_v2"));
    }

    private SettingsItem.Builder getAutoMuteMicrophoneItem() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_AUTO_MUTE_MICROPHONE).withDeviceConfigs(SystemUXDeviceConfig.ASSISTANT_AUTO_MUTE_MICROPHONE).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$acy2h2UPD1jmkqI54k1T7DrcBJM
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getAutoMuteMicrophoneItem$3$SettingsVoiceCommandsSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$nNfsuVc3tqvwQ64nydFSBAeNCxs
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getAutoMuteMicrophoneItem$4$SettingsVoiceCommandsSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getAutoMuteMicrophoneItem$3$SettingsVoiceCommandsSection() {
        Pair pair = this.mPreferencesManager.getBoolean(AUTO_MUTE_MICROPHONE_KEY);
        return pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getAutoMuteMicrophoneItem$4$SettingsVoiceCommandsSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set(AUTO_MUTE_MICROPHONE_KEY, z);
        this.mSettingsLogger.logVoiceActivityEvent(z ? SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_AUTO_MUTE_MICROPHONE_ENABLE : SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_AUTO_MUTE_MICROPHONE_DISABLE);
    }

    private SettingsItem.Builder getDeskModeItem() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_DESK_MODE).withSettingID(DESK_MODE_KEY).withDeviceConfigs(SystemUXDeviceConfig.ASSISTANT_DESK_MODE).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$INuK9ZsfWf7C_Y9cuOYu-UPM33E
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getDeskModeItem$5$SettingsVoiceCommandsSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$ZSbFv5Au5JXimEmaNmpgYETcCSk
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getDeskModeItem$6$SettingsVoiceCommandsSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getDeskModeItem$5$SettingsVoiceCommandsSection() {
        Pair pair = this.mPreferencesManager.getBoolean(DESK_MODE_KEY);
        return pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getDeskModeItem$6$SettingsVoiceCommandsSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set(DESK_MODE_KEY, z);
        this.mSettingsLogger.logVoiceActivityEvent(z ? SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_DESK_MODE_ENABLE : SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_DESK_MODE_DISABLE);
    }

    private SettingsItem.Builder getAudioResponsesFromAssistant() {
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = this.mPanelApp.acquireAndroidSettingsViewModel();
        SettingsItem.Builder builder = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_AUDIO_RESPONSES_FROM_ASSISTANT);
        SettingsDropdownActionType.Builder builderWithItems = new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((Integer[]) VoiceCommandResponseManager.AudioResponseOption.AUDIO_RESPONSE_MAP.keySet().toArray(new Integer[0]));
        final VoiceCommandResponseManager voiceCommandResponseManager = this.mVoiceCommandResponseManager;
        voiceCommandResponseManager.getClass();
        SettingsDropdownActionType.Builder builderWithTitleMap = builderWithItems.withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$GZBkoAJ3Si73ATnK3kU45ZJrkkM
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return Integer.valueOf(voiceCommandResponseManager.getAssistantAudioResponseSetting());
            }
        }).withTitleMap(VoiceCommandResponseManager.AudioResponseOption.AUDIO_RESPONSE_MAP);
        final VoiceCommandResponseManager voiceCommandResponseManager2 = this.mVoiceCommandResponseManager;
        voiceCommandResponseManager2.getClass();
        return builder.withSettingsActionType(builderWithTitleMap.withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$S3jNLmLikbrLqxI9wAqhXdX3-iM
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return voiceCommandResponseManager2.setAssistantAudioResponseSetting(((Integer) obj).intValue());
            }
        }));
    }

    private SettingsItem.Builder getAssistantOutputCaptions() {
        SettingsItem.Builder builder = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_ASSISTANT_OUTPUT_CAPTIONS);
        SettingsToggleActionType.Builder builder2 = new SettingsToggleActionType.Builder();
        final VoiceCommandResponseManager voiceCommandResponseManager = this.mVoiceCommandResponseManager;
        voiceCommandResponseManager.getClass();
        return builder.withSettingsActionType(builder2.withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$VZLsLk34qa1m57XJE_JEa8s4y3g
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return voiceCommandResponseManager.getAssistantCaptionSetting();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$iyx_Y3RpYg-uD-DEf16y_muipT4
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getAssistantOutputCaptions$7$SettingsVoiceCommandsSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ void lambda$getAssistantOutputCaptions$7$SettingsVoiceCommandsSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mVoiceCommandResponseManager.setAssistantCaptionSetting(z);
    }

    private SettingsItem.Builder getUserTranscriptionItem() {
        SettingsItem.Builder builder = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_USER_TRANSCRIPTION);
        SettingsToggleActionType.Builder builder2 = new SettingsToggleActionType.Builder();
        final VoiceCommandResponseManager voiceCommandResponseManager = this.mVoiceCommandResponseManager;
        voiceCommandResponseManager.getClass();
        return builder.withSettingsActionType(builder2.withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$Vg4XQeB1MChneBuZWkTATUoKtPc
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return voiceCommandResponseManager.getUserTranscriptionSetting();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$aVgIBiL6ocRMrKl8x1w6BCRcJJA
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getUserTranscriptionItem$8$SettingsVoiceCommandsSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ void lambda$getUserTranscriptionItem$8$SettingsVoiceCommandsSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mVoiceCommandResponseManager.setUserTranscriptionSetting(z);
    }

    private SettingsItem.Builder getAssistantWakeWordToggle(final SettingsPanelApp settingsPanelApp) {
        SettingsToggleActionType.Builder builderWithSetValue;
        SettingsItem.Builder builder = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_WAKEWORD_ENABLED);
        SettingsItem.Builder builderWithDeviceConfigs = builder.withDeviceConfigs(SystemUXDeviceConfig.ASSISTANT_WAKEWORD, SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO);
        SettingsProvider settingsProvider = this.mSettingsProvider;
        if (settingsProvider != null) {
            builderWithSetValue = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.VOICE_COMMAND_WAKEWORD_ENABLED.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$HIuKCmsECNELHa3pBJ6q0EAkAdk
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                    this.f$0.lambda$getAssistantWakeWordToggle$9$SettingsVoiceCommandsSection(settingsPanelApp, z, settingsToggleActionType);
                }
            });
        } else {
            builderWithSetValue = new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$JWFszWAO-uPZJHkczSmmqHtnwME
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return this.f$0.lambda$getAssistantWakeWordToggle$10$SettingsVoiceCommandsSection();
                }
            }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$gdaZmQKJIgpXJ0oxjqo80lWGKNE
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                    this.f$0.lambda$getAssistantWakeWordToggle$11$SettingsVoiceCommandsSection(settingsPanelApp, z, settingsToggleActionType);
                }
            });
        }
        builderWithDeviceConfigs.withSettingsActionType(builderWithSetValue);
        if (!DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO)) {
            builder.withSubtitleUri(ASSISTANT_URI);
        }
        return builder;
    }

    public /* synthetic */ void lambda$getAssistantWakeWordToggle$9$SettingsVoiceCommandsSection(SettingsPanelApp settingsPanelApp, boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mSettingsProvider.setBooleanValue(SettingsItemMetaData.VOICE_COMMAND_WAKEWORD_ENABLED.getId(), z);
        StringBuilder sb = new StringBuilder();
        sb.append(ASSISTANT_WAKEWORD_ROUTE);
        sb.append(z ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false");
        settingsPanelApp.actionNavigate(sb.toString(), "");
        settingsToggleActionType.refreshToggle();
    }

    public /* synthetic */ boolean lambda$getAssistantWakeWordToggle$10$SettingsVoiceCommandsSection() {
        return this.mSettingsManager.getBoolean(ASSISTANT_KEY, false);
    }

    public /* synthetic */ void lambda$getAssistantWakeWordToggle$11$SettingsVoiceCommandsSection(SettingsPanelApp settingsPanelApp, boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mSettingsManager.setBoolean(ASSISTANT_KEY, z);
        StringBuilder sb = new StringBuilder();
        sb.append(ASSISTANT_WAKEWORD_ROUTE);
        sb.append(z ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false");
        settingsPanelApp.actionNavigate(sb.toString(), "");
        settingsToggleActionType.refreshToggle();
    }

    private SettingsItem.Builder getDoublePressAssistantItem() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_CONTROLLER_SHORTCUT).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$zTH4A415p1m4A2myhF4355kHKxg
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getDoublePressAssistantItem$12$SettingsVoiceCommandsSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$z04ei8P9PsSF9Zh4DcjLlDv28p4
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getDoublePressAssistantItem$13$SettingsVoiceCommandsSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getDoublePressAssistantItem$12$SettingsVoiceCommandsSection() {
        return this.mSettingsManager.getInt("oculus_button_doublepress_behavior", 0) == 2;
    }

    public /* synthetic */ void lambda$getDoublePressAssistantItem$13$SettingsVoiceCommandsSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mSettingsManager.setInt("oculus_button_doublepress_behavior", z ? 2 : 0);
    }

    private SettingsItem.Builder getVoiceInteractionStorageItem() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_VOICE_INTERACTION_STORAGE).withSubtitleUri(PRIVACY_URI).withSettingsActionType(new SettingsToggleActionType.Builder().withObserver(new SettingsToggleActionType.ToggleSetValueObserver() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVoiceCommandsSection$xJUpcbs33bL0VXtCuOGs9A7fvng
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueObserver
            public final void onValueChanged(boolean z) {
                this.f$0.lambda$getVoiceInteractionStorageItem$14$SettingsVoiceCommandsSection(z);
            }
        }).withSettingsManagerKey("voice_interaction_storage_enabled"));
    }

    public /* synthetic */ void lambda$getVoiceInteractionStorageItem$14$SettingsVoiceCommandsSection(boolean z) {
        this.mSettingsLogger.logVoiceActivityEvent(z ? SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_VOICE_STORAGE_ENABLE : SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_VOICE_STORAGE_DISABLE);
    }

    private SettingsItem.Builder getVoiceActivitySectionItem() throws Resources.NotFoundException {
        String string;
        if (SettingsDynamicResources.isNextGenWakeWordEnabled(this.mContext)) {
            string = this.mContext.getResources().getString(R.string.settings_voice_activity_section_subtitle_next_gen_ww);
        } else {
            string = this.mContext.getResources().getString(R.string.settings_voice_activity_section_subtitle);
        }
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_ACTIVITIES).withSubtitle(string).withSettingsActionType(new SettingsNavigationActionType.Builder().isInternal(true).withSystemUXRoute(this.mPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_VOICE_ACTIVITY));
    }

    private SettingsItem.Builder getVoiceStorageSectionItem() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_COMMAND_VOICE_COMMAND_STORAGE).withSettingsActionType(new SettingsNavigationActionType.Builder().isInternal(true).withSystemUXRoute(this.mPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_VOICE_STORAGE));
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onShow() {
        this.mEntryTime = System.currentTimeMillis();
        this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.SETTINGS_ASSISTANT_SECTION_ENTRY);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onHide() {
        if (this.mEntryTime > 0) {
            this.mSettingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.SETTINGS_ASSISTANT_SECTION_EXIT, System.currentTimeMillis() - this.mEntryTime);
        }
        this.mEntryTime = -1L;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
    }
}
