package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.provider.Settings;
import android.util.Pair;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsSystemDeveloperSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsSystemDeveloperSection extends SettingsSection {

    @NotNull
    private static final String GUARDIAN_TOGGLE_DIALOG = "settings_guardian_toggle";

    @NotNull
    private static final String HAND_TRACKING_OVERRIDE_FREQUENCY_PREF_KEY = "hand_tracking_override_frequency";

    @NotNull
    private static final String HAND_TRACKING_OVERRIDE_VERSION_PREF_KEY = "hand_tracking_override_version";
    private final AndroidSettingsViewModel androidSettingsViewModel;

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;
    private final SettingsLogger settingsLogger;

    @NotNull
    private final SettingsManager settingsManager;

    @NotNull
    private final SettingsProvider settingsProvider;

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final Map<Integer, Integer> handTrackingOverrideValues = new TreeMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection$Companion$handTrackingOverrideValues$1
        {
            put(0, Integer.valueOf(R.string.settings_hand_tracking_override_none_text));
            put(1, Integer.valueOf(R.string.settings_hand_tracking_override_low_text));
            put(2, Integer.valueOf(R.string.settings_hand_tracking_override_high_text));
        }

        public /* bridge */ boolean containsKey(Integer num) {
            return super.containsKey((Object) num);
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsKey(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return containsKey((Integer) obj);
            }
            return false;
        }

        public /* bridge */ boolean containsValue(Integer num) {
            return super.containsValue((Object) num);
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsValue(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return containsValue((Integer) obj);
            }
            return false;
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map, java.util.SortedMap
        public final /* bridge */ Set<Map.Entry<Integer, Integer>> entrySet() {
            return getEntries();
        }

        public /* bridge */ Integer get(Integer num) {
            return (Integer) super.get((Object) num);
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer get(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return get((Integer) obj);
            }
            return null;
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object get(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return get((Integer) obj);
            }
            return null;
        }

        public /* bridge */ Set<Map.Entry<Integer, Integer>> getEntries() {
            return super.entrySet();
        }

        public /* bridge */ Set<Integer> getKeys() {
            return super.keySet();
        }

        public /* bridge */ Integer getOrDefault(int i, int i2) {
            return (Integer) super.getOrDefault(Integer.valueOf(i), Integer.valueOf(i2));
        }

        public final /* bridge */ Integer getOrDefault(Object obj, int i) {
            return !(obj instanceof Integer) ? Integer.valueOf(i) : getOrDefault(((Number) obj).intValue(), i);
        }

        @Override // java.util.Map
        public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
            return !(obj instanceof Integer) ? obj2 : getOrDefault(((Number) obj).intValue(), ((Number) obj2).intValue());
        }

        public /* bridge */ int getSize() {
            return super.size();
        }

        public /* bridge */ Collection<Integer> getValues() {
            return super.values();
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map, java.util.SortedMap
        public final /* bridge */ Set<Integer> keySet() {
            return getKeys();
        }

        public /* bridge */ Integer remove(Integer num) {
            return (Integer) super.remove((Object) num);
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer remove(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return remove((Integer) obj);
            }
            return null;
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object remove(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return remove((Integer) obj);
            }
            return null;
        }

        public /* bridge */ boolean remove(Integer num, Integer num2) {
            return super.remove((Object) num, (Object) num2);
        }

        @Override // java.util.Map
        public final /* bridge */ boolean remove(Object obj, Object obj2) {
            if (!(obj == null ? true : obj instanceof Integer)) {
                return false;
            }
            if (obj2 != null ? obj2 instanceof Integer : true) {
                return remove((Integer) obj, (Integer) obj2);
            }
            return false;
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ int size() {
            return getSize();
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map, java.util.SortedMap
        public final /* bridge */ Collection<Integer> values() {
            return getValues();
        }
    };

    @NotNull
    private static final Map<Integer, Integer> handTrackingOverrideVersionValues = new TreeMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection$Companion$handTrackingOverrideVersionValues$1
        {
            put(0, Integer.valueOf(R.string.settings_hand_tracking_version_override_none_text));
            put(1, Integer.valueOf(R.string.settings_hand_tracking_version_override_one_text));
            put(2, Integer.valueOf(R.string.settings_hand_tracking_version_override_two_text));
        }

        public /* bridge */ boolean containsKey(Integer num) {
            return super.containsKey((Object) num);
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsKey(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return containsKey((Integer) obj);
            }
            return false;
        }

        public /* bridge */ boolean containsValue(Integer num) {
            return super.containsValue((Object) num);
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsValue(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return containsValue((Integer) obj);
            }
            return false;
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map, java.util.SortedMap
        public final /* bridge */ Set<Map.Entry<Integer, Integer>> entrySet() {
            return getEntries();
        }

        public /* bridge */ Integer get(Integer num) {
            return (Integer) super.get((Object) num);
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer get(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return get((Integer) obj);
            }
            return null;
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object get(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return get((Integer) obj);
            }
            return null;
        }

        public /* bridge */ Set<Map.Entry<Integer, Integer>> getEntries() {
            return super.entrySet();
        }

        public /* bridge */ Set<Integer> getKeys() {
            return super.keySet();
        }

        public /* bridge */ Integer getOrDefault(int i, int i2) {
            return (Integer) super.getOrDefault(Integer.valueOf(i), Integer.valueOf(i2));
        }

        public final /* bridge */ Integer getOrDefault(Object obj, int i) {
            return !(obj instanceof Integer) ? Integer.valueOf(i) : getOrDefault(((Number) obj).intValue(), i);
        }

        @Override // java.util.Map
        public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
            return !(obj instanceof Integer) ? obj2 : getOrDefault(((Number) obj).intValue(), ((Number) obj2).intValue());
        }

        public /* bridge */ int getSize() {
            return super.size();
        }

        public /* bridge */ Collection<Integer> getValues() {
            return super.values();
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map, java.util.SortedMap
        public final /* bridge */ Set<Integer> keySet() {
            return getKeys();
        }

        public /* bridge */ Integer remove(Integer num) {
            return (Integer) super.remove((Object) num);
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer remove(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return remove((Integer) obj);
            }
            return null;
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object remove(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return remove((Integer) obj);
            }
            return null;
        }

        public /* bridge */ boolean remove(Integer num, Integer num2) {
            return super.remove((Object) num, (Object) num2);
        }

        @Override // java.util.Map
        public final /* bridge */ boolean remove(Object obj, Object obj2) {
            if (!(obj == null ? true : obj instanceof Integer)) {
                return false;
            }
            if (obj2 != null ? obj2 instanceof Integer : true) {
                return remove((Integer) obj, (Integer) obj2);
            }
            return false;
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ int size() {
            return getSize();
        }

        @Override // java.util.TreeMap, java.util.AbstractMap, java.util.Map, java.util.SortedMap
        public final /* bridge */ Collection<Integer> values() {
            return getValues();
        }
    };

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsSystemDeveloperSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp) {
        super(SettingsSectionNames.SYSTEM_DEVELOPER, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        this.settingsManager = new SettingsManager();
        this.preferencesManager = new PreferencesManager();
        this.androidSettingsViewModel = this.panelApp.acquireAndroidSettingsViewModel();
        this.settingsLogger = this.androidSettingsViewModel.getSettingsLogger();
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        ArrayList arrayList = new ArrayList(7);
        SettingsDescriptiveText.Builder builderWithHeader = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_guardian_heading_text);
        Intrinsics.checkNotNullExpressionValue(builderWithHeader, "Builder(context)\n       …gs_guardian_heading_text)");
        arrayList.add(builderWithHeader);
        arrayList.add(getGuardianToggle(this.context, this.panelApp));
        SettingsDescriptiveText.Builder builderWithGatekeepers = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_mtp_dialog_heading_text).withGatekeepers(SystemUXDeviceConfig.CONFIGURABLE_MTP_DIALOG);
        Intrinsics.checkNotNullExpressionValue(builderWithGatekeepers, "Builder(context)\n       ….CONFIGURABLE_MTP_DIALOG)");
        arrayList.add(builderWithGatekeepers);
        arrayList.add(getMtpDialog(this.context));
        arrayList.add(getUsbDebugging(this.context));
        SettingsDescriptiveText.Builder builderWithHeader2 = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_hand_tracking_override_heading_text);
        Intrinsics.checkNotNullExpressionValue(builderWithHeader2, "Builder(context)\n       …ng_override_heading_text)");
        arrayList.add(builderWithHeader2);
        arrayList.add(getHandFrequencyOverride());
        arrayList.add(getHandVersionOverride());
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder getGuardianToggle(Context context, final SettingsPanelApp settingsPanelApp) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.DEV_GUARDIAN_TOGGLE).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection.getGuardianToggle.1
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return !SettingsSystemDeveloperSection.this.settingsManager.getBoolean("guardian_paused", false);
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection.getGuardianToggle.2
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                Intrinsics.checkNotNullParameter(toggle, "toggle");
                SettingsSystemDeveloperSection.this.confirmGuardianChange(settingsPanelApp, z, toggle);
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getGuardianT…e)\n                })\n  }");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getMtpDialog(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.DEV_USB_DIALOG).withDeviceConfigs(SystemUXDeviceConfig.CONFIGURABLE_MTP_DIALOG).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey("mtp_dialog_enabled"));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…ager.MTP_DIALOG_ENABLED))");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getUsbDebugging(final Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.DEV_USB_DEBUGGING).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection.getUsbDebugging.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(DeviceUtils.isDeviceQ4BManaged(context) && !DeviceUtils.hasUserRestriction(context, "no_debugging_features"));
            }
        }).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection.getUsbDebugging.2
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return DeviceUtils.isADBEnabled(context);
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection.getUsbDebugging.3
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                Settings.Global.putInt(context.getContentResolver(), "adb_enabled", z ? 1 : 0);
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "context: Context): BaseU…lse 0)\n                })");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getHandFrequencyOverride() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.DEV_HAND_TRACKING_FREQUENCY).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(this.androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems(handTrackingOverrideValues.keySet().toArray(new Integer[0])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection$handFrequencyOverride$1
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Integer getValue() {
                int iIntValue;
                Pair integer = this.this$0.preferencesManager.getInteger("hand_tracking_override_frequency");
                Object obj = integer.first;
                Intrinsics.checkNotNullExpressionValue(obj, "data.first");
                if (((Boolean) obj).booleanValue()) {
                    Object obj2 = integer.second;
                    Intrinsics.checkNotNullExpressionValue(obj2, "data.second");
                    iIntValue = ((Number) obj2).intValue();
                } else {
                    iIntValue = 0;
                }
                return Integer.valueOf(iIntValue);
            }
        }).withTitleMap(handTrackingOverrideValues).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection$handFrequencyOverride$2
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public /* bridge */ /* synthetic */ boolean onSelect(Object obj) {
                return onSelect(((Number) obj).intValue());
            }

            public final boolean onSelect(int i) {
                return this.this$0.preferencesManager.set("hand_tracking_override_frequency", i);
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "get() =\n        Settings…y)\n                    })");
        return builderWithSettingsActionType;
    }

    private final SettingsItem.Builder getHandVersionOverride() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.DEV_HAND_TRACKING_VERSION).withDeviceConfigs(SystemUXDeviceConfig.HAND_TRACKING_VERSION_OVERRIDE).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(this.androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems(handTrackingOverrideVersionValues.keySet().toArray(new Integer[0])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection$handVersionOverride$1
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Integer getValue() {
                int iIntValue;
                Pair integer = this.this$0.preferencesManager.getInteger("hand_tracking_override_version");
                Object obj = integer.first;
                Intrinsics.checkNotNullExpressionValue(obj, "data.first");
                if (((Boolean) obj).booleanValue()) {
                    Object obj2 = integer.second;
                    Intrinsics.checkNotNullExpressionValue(obj2, "data.second");
                    iIntValue = ((Number) obj2).intValue();
                } else {
                    iIntValue = 0;
                }
                return Integer.valueOf(iIntValue);
            }
        }).withTitleMap(handTrackingOverrideVersionValues).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection$handVersionOverride$2
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public /* bridge */ /* synthetic */ boolean onSelect(Object obj) {
                return onSelect(((Number) obj).intValue());
            }

            public final boolean onSelect(int i) {
                return this.this$0.preferencesManager.set("hand_tracking_override_version", i);
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private get() =\n        …n)\n                    })");
        return builderWithSettingsActionType;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void confirmGuardianChange(SettingsPanelApp settingsPanelApp, boolean z, final SettingsToggleActionType settingsToggleActionType) {
        if (this.settingsManager.getBoolean("guardian_paused", false)) {
            this.settingsManager.setBoolean("guardian_paused", false);
            return;
        }
        DialogDefinitionCustom guardianOffDialog = getGuardianOffDialog();
        guardianOffDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemDeveloperSection.confirmGuardianChange.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult result) {
                Intrinsics.checkNotNullParameter(result, "result");
                if (Intrinsics.areEqual("continue", result.getDialogAction())) {
                    SettingsSystemDeveloperSection.this.settingsManager.setBoolean("guardian_paused", true);
                } else {
                    settingsToggleActionType.refreshToggle();
                }
                return true;
            }
        });
        settingsPanelApp.getDialogManager().showDialog(guardianOffDialog);
    }

    private final DialogDefinitionCustom getGuardianOffDialog() {
        Resources resources = this.context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(GUARDIAN_TOGGLE_DIALOG, resources.getString(R.string.settings_guardian_disable_dialog_title), resources.getString(R.string.settings_guardian_disable_dialog_body));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_guardian_disable_dialog_cancel)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_guardian_disable_dialog_acknowledge)));
        return dialogDefinitionCustom;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.settingsLogger.logSettingsSectionDestroyed(getTitle());
        this.panelApp.releaseAndroidSettingsViewModel();
    }

    /* compiled from: SettingsSystemDeveloperSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
