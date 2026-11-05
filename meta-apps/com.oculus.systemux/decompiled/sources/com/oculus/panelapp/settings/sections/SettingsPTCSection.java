package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.ptc.PTCOptInPreference;
import com.oculus.panelapp.settings.sections.ptc.PTCSettingsGraphQLUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsInfoBox;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsList;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsPTCSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsPTCSection extends SettingsSection {

    @NotNull
    private static final String PTC_OPT_IN_DIALOG = "settings_ptc_opt_in_dialog";

    @NotNull
    private static final String PTC_OPT_OUT_DIALOG = "settings_ptc_opt_out_dialog";
    private final boolean PTCEnrollmentOpen;

    @NotNull
    private final String PTC_INFO_URI;

    @NotNull
    private final Context context;
    private final OkHttpClient okHttpClient;
    private int optInIndex;
    private boolean optedIntoPTC;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsProvider settingsProvider;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsPTCSection.class);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsPTCSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.PTC, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        this.okHttpClient = this.panelApp.getOkHttpClient();
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        this.PTCEnrollmentOpen = DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.SETTINGS_PTC_ENROLLMENT_ENABLED);
        this.optInIndex = -1;
        this.PTC_INFO_URI = "https://support.oculus.com/articles/headsets-and-accessories/using-your-headset/quest-ptc/";
        ArrayList arrayList = new ArrayList(1);
        arrayList.add(getPTCToggle(arrayList.size()));
        SettingsInfoBox.Builder builderVisibilityFetcher = new SettingsInfoBox.Builder(this.context).withInfo(R.string.settings_ptc_disclaimer_text).withInfoUri(this.PTC_INFO_URI).visibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsPTCSection.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf((SettingsPTCSection.this.PTCEnrollmentOpen || SettingsPTCSection.this.optedIntoPTC) ? false : true);
            }
        });
        Intrinsics.checkNotNullExpressionValue(builderVisibilityFetcher, "Builder(context)\n       …ntOpen && !optedIntoPTC }");
        arrayList.add(builderVisibilityFetcher);
        addSettingsItems(arrayList);
        fetchPTCValue();
    }

    private final BaseUISettingsItem.Builder getPTCToggle(int i) {
        this.optInIndex = i;
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.EXPERIMENTAL_PTC).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsPTCSection.getPTCToggle.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(SettingsPTCSection.this.PTCEnrollmentOpen || SettingsPTCSection.this.optedIntoPTC);
            }
        }).withSubtitleUri(this.PTC_INFO_URI).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsPTCSection.getPTCToggle.2
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return false;
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsPTCSection.getPTCToggle.3
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                Intrinsics.checkNotNullParameter(toggle, "toggle");
                SettingsPTCSection.this.setPTCOptInValue(toggle, z);
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getPTCToggle…d)\n                })\n  }");
        return builderWithSettingsActionType;
    }

    private final void fetchPTCValue() {
        if (this.panelApp.isAccessTokenValid()) {
            PTCSettingsGraphQLUtil.queryOptInPreferences(this.okHttpClient, this.panelApp.getAccessToken(), new PTCSettingsGraphQLUtil.PTCOptInPreferencesHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsPTCSection.fetchPTCValue.1
                @Override // com.oculus.panelapp.settings.sections.ptc.PTCSettingsGraphQLUtil.PTCOptInPreferencesHandler
                public final void onResult(@NotNull final PTCOptInPreference prefs) {
                    Intrinsics.checkNotNullParameter(prefs, "prefs");
                    UiThreadExecutor uiThreadExecutor = SettingsPTCSection.this.panelApp.getUiThreadExecutor();
                    final SettingsPTCSection settingsPTCSection = SettingsPTCSection.this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsPTCSection.fetchPTCValue.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            settingsPTCSection.updatePTCOptInValue(prefs.getIsEnabledValue());
                        }
                    });
                }
            }, new PTCSettingsGraphQLUtil.QueryErrorHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsPTCSection.fetchPTCValue.2
                @Override // com.oculus.panelapp.settings.sections.ptc.PTCSettingsGraphQLUtil.QueryErrorHandler
                public final void onError(@NotNull String s) {
                    Intrinsics.checkNotNullParameter(s, "s");
                    Log.e(SettingsPTCSection.TAG, "Failed to get opt in preferences: " + s);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setPTCOptInValue(final SettingsToggleActionType settingsToggleActionType, final boolean z) {
        DialogDefinitionCustom optInPTCDialog = z ? getOptInPTCDialog() : getLeavePTCDialog();
        optInPTCDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsPTCSection.setPTCOptInValue.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult result) {
                Intrinsics.checkNotNullParameter(result, "result");
                if (Intrinsics.areEqual("continue", result.getDialogAction())) {
                    PTCSettingsGraphQLUtil.setOptInPreference(SettingsPTCSection.this.okHttpClient, SettingsPTCSection.this.panelApp.getAccessToken(), z);
                    SettingsPTCSection.this.updatePTCOptInValue(z);
                }
                settingsToggleActionType.refreshToggle();
                return true;
            }
        });
        this.panelApp.getDialogManager().showDialog(optInPTCDialog);
    }

    private final DialogDefinitionCustom getOptInPTCDialog() {
        Resources resources = this.context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(PTC_OPT_IN_DIALOG, resources.getString(R.string.settings_join_ptc_dialog_title), resources.getString(R.string.settings_join_ptc_dialog_body));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_join_ptc_dialog_cancel)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_join_ptc_dialog_join)));
        return dialogDefinitionCustom;
    }

    private final DialogDefinitionCustom getLeavePTCDialog() {
        Resources resources = this.context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(PTC_OPT_OUT_DIALOG, resources.getString(R.string.settings_leave_ptc_dialog_title), resources.getString(R.string.settings_leave_ptc_dialog_body));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_leave_ptc_dialog_cancel)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_leave_ptc_dialog_leave)));
        return dialogDefinitionCustom;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updatePTCOptInValue(boolean z) {
        SettingsList settingsList = getSettingsList();
        if (this.optInIndex != -1 && settingsList != null) {
            List<BaseUISettingsItem> settingsItems = settingsList.getSettingsItems();
            Intrinsics.checkNotNullExpressionValue(settingsItems, "list.settingsItems");
            if (this.optInIndex < settingsItems.size()) {
                BaseUISettingsItem baseUISettingsItem = settingsItems.get(this.optInIndex);
                Intrinsics.checkNotNull(baseUISettingsItem, "null cannot be cast to non-null type com.oculus.panelapp.settings.ui.SettingsItem");
                BaseUISettingsActionType actionType = ((SettingsItem) baseUISettingsItem).getActionType();
                Intrinsics.checkNotNull(actionType, "null cannot be cast to non-null type com.oculus.panelapp.settings.ui.SettingsToggleActionType");
                ((SettingsToggleActionType) actionType).asyncSetValue(z);
            }
        }
        if (this.optedIntoPTC != z) {
            this.optedIntoPTC = z;
            this.refreshView.run();
        }
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsPTCSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
