package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.profile.SelfVRProfileContent;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.tracking.TrackingCommonAction;
import com.oculus.panelapp.settings.sections.tracking.TrackingConstants;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsFaceTrackingSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsFaceTrackingSection extends SettingsSection {

    @NotNull
    public static final String FACE_TRACKING_CONSENTED_KEY = "ft_consented";

    @NotNull
    public static final String FACE_TRACKING_ENABLED_KEY = "ft_enabled";
    private boolean avatarReady;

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
    private static final String TAG = LoggingUtil.tag(SettingsFaceTrackingSection.class);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @Initializer
    public SettingsFaceTrackingSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.BODY_TRACKING_FACE, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        this.avatarReady = true;
        this.preferencesManager = new PreferencesManager();
        HorizonContentProviderHelper.fetchProfileContent(this.context, new HorizonContentProviderHelper.FetchProfileContentCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsFaceTrackingSection.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchProfileContentCallback
            public void onSuccess(@NotNull SelfVRProfileContent profileContent) {
                Intrinsics.checkNotNullParameter(profileContent, "profileContent");
                if (profileContent.getAvatarUrl() == null || StringsKt.equals("", profileContent.getAvatarUrl(), true)) {
                    SettingsFaceTrackingSection.this.avatarReady = false;
                }
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.w(SettingsFaceTrackingSection.TAG, "Failed to fetch profile content");
            }
        });
        ArrayList arrayList = new ArrayList();
        arrayList.add(consentFaceTracking());
        arrayList.add(muteFaceTracking());
        addSettingsItems(arrayList);
        initializeListener();
    }

    private final SettingsItem.Builder muteFaceTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.FACE_TRACKING_MUTE).withSettingsActionType(TrackingCommonAction.getMuteFaceTrackingActionType(this.settingsProvider, SettingsItemMetaData.FACE_TRACKING_MUTE));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…Data.FACE_TRACKING_MUTE))");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder consentFaceTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.FACE_TRACKING_TURN_ON).withSubtitleUri(TrackingConstants.FACE_TRACKING_PRIVACY_NOTICE_URL).withSettingsActionType(TrackingCommonAction.getConsentFaceTrackingActionType(this.panelApp, this.settingsProvider, SettingsItemMetaData.FACE_TRACKING_TURN_ON, this.refreshView));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…            refreshView))");
        return builderWithSettingsActionType;
    }

    private final void initializeListener() {
        this.preferencesManager.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.panelapp.settings.sections.SettingsFaceTrackingSection.initializeListener.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(@NotNull String[] keys) {
                Intrinsics.checkNotNullParameter(keys, "keys");
                UiThreadExecutor uiThreadExecutor = SettingsFaceTrackingSection.this.panelApp.getUiThreadExecutor();
                final SettingsFaceTrackingSection settingsFaceTrackingSection = SettingsFaceTrackingSection.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsFaceTrackingSection$initializeListener$1$onChanged$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        settingsFaceTrackingSection.refreshView.run();
                    }
                });
            }
        }, new String[]{"ft_enabled"});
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

    /* compiled from: SettingsFaceTrackingSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
