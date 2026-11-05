package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.notifications.DoNotDisturbAction;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsSoundSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsSoundSection extends SettingsSection {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsProvider settingsProvider;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsSoundSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.SOUND, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        ArrayList arrayList = new ArrayList(3);
        arrayList.add(Companion.getDoNotDisturb(this.context, this.settingsProvider, this.refreshView));
        arrayList.add(getNotificationSound(this.context, this.settingsProvider));
        arrayList.add(Companion.getMuteMicrophone(this.context, this.settingsProvider));
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder getNotificationSound(Context context, final SettingsProvider settingsProvider) {
        SettingsToggleActionType.Builder builderWithSettingsManagerKey;
        SettingsItem.Builder builder = new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SOUND_NOTIFICATION_SOUND);
        if (settingsProvider != null) {
            builderWithSettingsManagerKey = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.SOUND_NOTIFICATION_SOUND.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSoundSection.getNotificationSound.1
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                    Intrinsics.checkNotNullParameter(toggle, "toggle");
                    settingsProvider.setBooleanValue(SettingsItemMetaData.SOUND_NOTIFICATION_SOUND.getId(), z);
                    toggle.refreshToggle();
                }
            });
        } else {
            builderWithSettingsManagerKey = new SettingsToggleActionType.Builder().withSettingsManagerKey("new_notifications_sound");
        }
        SettingsItem.Builder builderWithSettingsActionType = builder.withSettingsActionType(builderWithSettingsManagerKey);
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "settingsProvider: Settin…NEW_NOTIFICATIONS_SOUND))");
        return builderWithSettingsActionType;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onForeground() {
        this.refreshView.run();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsSoundSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final BaseUISettingsItem.Builder getDoNotDisturb(Context context, SettingsProvider settingsProvider, Runnable runnable) {
            SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SOUND_DO_NOT_DISTURB).withSettingsActionType(DoNotDisturbAction.getDoNotDisturbActionType(runnable));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n              c…bActionType(refreshView))");
            return builderWithSettingsActionType;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final BaseUISettingsItem.Builder getMuteMicrophone(Context context, final SettingsProvider settingsProvider) {
            SettingsToggleActionType.Builder builderWithSettingsManagerKey;
            SettingsItem.Builder builder = new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.SOUND_MUTE_MICROPHONE);
            if (settingsProvider != null) {
                builderWithSettingsManagerKey = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.SOUND_MUTE_MICROPHONE.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSoundSection$Companion$getMuteMicrophone$1
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                    public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                        Intrinsics.checkNotNullParameter(toggle, "toggle");
                        settingsProvider.setBooleanValue(SettingsItemMetaData.SOUND_MUTE_MICROPHONE.getId(), z);
                        toggle.refreshToggle();
                    }
                });
            } else {
                builderWithSettingsManagerKey = new SettingsToggleActionType.Builder().withSettingsManagerKey("mic_muted");
            }
            SettingsItem.Builder builderWithSettingsActionType = builder.withSettingsActionType(builderWithSettingsManagerKey);
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "settingsProvider: Settin…ttingsManager.MIC_MUTED))");
            return builderWithSettingsActionType;
        }
    }
}
