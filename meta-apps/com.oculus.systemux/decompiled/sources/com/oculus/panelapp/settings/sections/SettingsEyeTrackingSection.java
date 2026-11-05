package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.tracking.TrackingCommonAction;
import com.oculus.panelapp.settings.sections.tracking.TrackingConstants;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsEyeTrackingSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsEyeTrackingSection extends SettingsSection {

    @NotNull
    public static final String EYE_TRACKING_CONSENTED_KEY = "et_consented";

    @NotNull
    public static final String EYE_TRACKING_ENABLED_KEY = "et_enabled";

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsProvider settingsProvider;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsEyeTrackingSection.class);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @Initializer
    public SettingsEyeTrackingSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.BODY_TRACKING_EYE, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        this.preferencesManager = new PreferencesManager();
        ArrayList arrayList = new ArrayList();
        arrayList.add(consentEyeTracking());
        arrayList.add(muteEyeTracking());
        arrayList.add(setupEyeTracking());
        addSettingsItems(arrayList);
        initializeListener();
    }

    private final SettingsItem.Builder muteEyeTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.EYE_TRACKING_MUTE).withSettingsActionType(TrackingCommonAction.getMuteEyeTrackingActionType(this.settingsProvider, SettingsItemMetaData.EYE_TRACKING_MUTE));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…aData.EYE_TRACKING_MUTE))");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder consentEyeTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.EYE_TRACKING_TURN_ON).withSubtitleUri(TrackingConstants.EYE_TRACKING_PRIVACY_NOTICE_URL).withSettingsActionType(TrackingCommonAction.getConsentEyeTrackingActionType(this.panelApp, this.settingsProvider, SettingsItemMetaData.EYE_TRACKING_TURN_ON, this.refreshView));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…NG_TURN_ON, refreshView))");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder setupEyeTracking() {
        SettingsItem.Builder builderWithSecondaryActionVisibilityCondition = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.EYE_TRACKING_SETUP).withSettingsActionType(TrackingCommonAction.getSetupEyeTrackingPrimaryActionType(this.panelApp, this.refreshView)).withSettingsSecondaryActionType(TrackingCommonAction.getSetupEyeTrackingSecondaryActionType(this.panelApp)).withSecondaryActionVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsEyeTrackingSection.setupEyeTracking.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(SettingsEyeTrackingSection.this.panelApp.isEyeTrackingUserCalibrated());
            }
        });
        Intrinsics.checkNotNullExpressionValue(builderWithSecondaryActionVisibilityCondition, "private fun setupEyeTrac…ckingUserCalibrated }\n  }");
        return builderWithSecondaryActionVisibilityCondition;
    }

    private final void initializeListener() {
        this.preferencesManager.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.panelapp.settings.sections.SettingsEyeTrackingSection.initializeListener.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(@NotNull String[] keys) {
                Intrinsics.checkNotNullParameter(keys, "keys");
                UiThreadExecutor uiThreadExecutor = SettingsEyeTrackingSection.this.panelApp.getUiThreadExecutor();
                final SettingsEyeTrackingSection settingsEyeTrackingSection = SettingsEyeTrackingSection.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsEyeTrackingSection$initializeListener$1$onChanged$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        settingsEyeTrackingSection.refreshView.run();
                    }
                });
            }
        }, new String[]{"et_enabled"});
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onForeground() {
        this.refreshView.run();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
        this.preferencesManager.clearListener();
    }

    /* compiled from: SettingsEyeTrackingSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
