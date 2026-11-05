package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Pair;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.tracking.TrackingCommonAction;
import com.oculus.panelapp.settings.sections.tracking.TrackingConstants;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsHandsSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsHandsSection extends SettingsSection {

    @NotNull
    private static final String AUTOTRANSITION_USER_PREFERENCE_SETTING_NAME = "hand_tracking_transition_user_preference";

    @NotNull
    public static final String DIRECT_TOUCH_TABLET_ENABLED_USER_PREFERENCE = "direct_touch_tablet_enabled";

    @NotNull
    private static final String HAND_CONTROLLER_EMULATION_SETTING_NAME = "controller_emulation_mode";

    @NotNull
    private static final String SWAP_SYSTEM_BUTTON_HANDEDNESS_SETTING_NAME = "swap_system_button_handedness";

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsManager settingsManager;

    @NotNull
    private final SettingsProvider settingsProvider;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsHandsSection.class);

    @NotNull
    private static final Integer[] autoTransitionUserPreferenceOptionsOrder = {1, 0, 2};

    @NotNull
    private static final Map<Integer, Integer> autoTransitionUserPreferences = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection$Companion$autoTransitionUserPreferences$1
        {
            put(2, Integer.valueOf(R.string.settings_autotransition_user_preference_low_text));
            put(0, Integer.valueOf(R.string.settings_autotransition_user_preference_default_text));
            put(1, Integer.valueOf(R.string.settings_autotransition_user_preference_high_text));
        }

        public /* bridge */ boolean containsKey(Integer num) {
            return super.containsKey((Object) num);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsKey(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return containsKey((Integer) obj);
            }
            return false;
        }

        public /* bridge */ boolean containsValue(Integer num) {
            return super.containsValue((Object) num);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsValue(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return containsValue((Integer) obj);
            }
            return false;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Set<Map.Entry<Integer, Integer>> entrySet() {
            return getEntries();
        }

        public /* bridge */ Integer get(Integer num) {
            return (Integer) super.get((Object) num);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer get(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return get((Integer) obj);
            }
            return null;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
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

        public /* bridge */ Integer getOrDefault(Integer num, Integer num2) {
            return (Integer) super.getOrDefault((Object) num, num2);
        }

        public final /* bridge */ Integer getOrDefault(Object obj, Integer num) {
            return !(obj == null ? true : obj instanceof Integer) ? num : getOrDefault((Integer) obj, num);
        }

        @Override // java.util.HashMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
            return !(obj == null ? true : obj instanceof Integer) ? obj2 : getOrDefault((Integer) obj, (Integer) obj2);
        }

        public /* bridge */ int getSize() {
            return super.size();
        }

        public /* bridge */ Collection<Integer> getValues() {
            return super.values();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Set<Integer> keySet() {
            return getKeys();
        }

        public /* bridge */ Integer remove(Integer num) {
            return (Integer) super.remove((Object) num);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer remove(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return remove((Integer) obj);
            }
            return null;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object remove(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return remove((Integer) obj);
            }
            return null;
        }

        public /* bridge */ boolean remove(Integer num, Integer num2) {
            return super.remove((Object) num, (Object) num2);
        }

        @Override // java.util.HashMap, java.util.Map
        public final /* bridge */ boolean remove(Object obj, Object obj2) {
            if (!(obj == null ? true : obj instanceof Integer)) {
                return false;
            }
            if (obj2 != null ? obj2 instanceof Integer : true) {
                return remove((Integer) obj, (Integer) obj2);
            }
            return false;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ int size() {
            return getSize();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Collection<Integer> values() {
            return getValues();
        }
    };

    @NotNull
    private static final Map<Integer, Integer> handControllerEmulationSetting = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection$Companion$handControllerEmulationSetting$1
        {
            put(0, Integer.valueOf(R.string.settings_hand_controller_emulation_off_text));
            put(1, Integer.valueOf(R.string.settings_hand_controller_emulation_auto_text));
            put(2, Integer.valueOf(R.string.settings_hand_controller_emulation_pointer_only_text));
            put(3, Integer.valueOf(R.string.settings_hand_controller_emulation_hands_only_text));
            put(4, Integer.valueOf(R.string.settings_hand_controller_emulation_middle_pinch_to_swap_text));
        }

        public /* bridge */ boolean containsKey(Integer num) {
            return super.containsKey((Object) num);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsKey(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return containsKey((Integer) obj);
            }
            return false;
        }

        public /* bridge */ boolean containsValue(Integer num) {
            return super.containsValue((Object) num);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsValue(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return containsValue((Integer) obj);
            }
            return false;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Set<Map.Entry<Integer, Integer>> entrySet() {
            return getEntries();
        }

        public /* bridge */ Integer get(Integer num) {
            return (Integer) super.get((Object) num);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer get(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return get((Integer) obj);
            }
            return null;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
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

        public /* bridge */ Integer getOrDefault(Integer num, Integer num2) {
            return (Integer) super.getOrDefault((Object) num, num2);
        }

        public final /* bridge */ Integer getOrDefault(Object obj, Integer num) {
            return !(obj == null ? true : obj instanceof Integer) ? num : getOrDefault((Integer) obj, num);
        }

        @Override // java.util.HashMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
            return !(obj == null ? true : obj instanceof Integer) ? obj2 : getOrDefault((Integer) obj, (Integer) obj2);
        }

        public /* bridge */ int getSize() {
            return super.size();
        }

        public /* bridge */ Collection<Integer> getValues() {
            return super.values();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Set<Integer> keySet() {
            return getKeys();
        }

        public /* bridge */ Integer remove(Integer num) {
            return (Integer) super.remove((Object) num);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer remove(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return remove((Integer) obj);
            }
            return null;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object remove(Object obj) {
            if (obj == null ? true : obj instanceof Integer) {
                return remove((Integer) obj);
            }
            return null;
        }

        public /* bridge */ boolean remove(Integer num, Integer num2) {
            return super.remove((Object) num, (Object) num2);
        }

        @Override // java.util.HashMap, java.util.Map
        public final /* bridge */ boolean remove(Object obj, Object obj2) {
            if (!(obj == null ? true : obj instanceof Integer)) {
                return false;
            }
            if (obj2 != null ? obj2 instanceof Integer : true) {
                return remove((Integer) obj, (Integer) obj2);
            }
            return false;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ int size() {
            return getSize();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Collection<Integer> values() {
            return getValues();
        }
    };

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsHandsSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.HANDS, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        this.settingsManager = new SettingsManager();
        this.preferencesManager = new PreferencesManager();
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        boolean z = DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.HAND_TRACKING_CONTROLLER_EMULATION);
        ArrayList arrayList = new ArrayList(3);
        arrayList.add(getHandTracking());
        arrayList.add(getHandTransition(this.context));
        arrayList.add(getHandManualTransition(this.context));
        arrayList.add(getHandTransitionUserPreference(this.context));
        arrayList.add(getControllerHandednessToggle(this.context));
        if (z) {
            arrayList.add(getHandControllerEmulationUserPreference(this.context));
        }
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder getControllerHandednessToggle(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.HANDS_SWAP_HANDEDNESS).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey(SWAP_SYSTEM_BUTTON_HANDEDNESS_SETTING_NAME));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…HANDEDNESS_SETTING_NAME))");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getHandTracking() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.HANDS_HAND_TRACKING).withSubtitleUri(TrackingConstants.HAND_TRACKING_PRIVACY_NOTICE_URL).withSettingsActionType(TrackingCommonAction.getHandTrackingActionType(this.panelApp, this.settingsManager, this.refreshView));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…ngsManager, refreshView))");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getHandTransition(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.HANDS_AUTO_TRANSITION).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection.getHandTransition.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(SettingsHandsSection.this.settingsManager.getBoolean("hand_tracking_opt_in", false));
            }
        }).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection.getHandTransition.2
            /* JADX WARN: Removed duplicated region for block: B:7:0x0022  */
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final boolean get() {
                /*
                    r3 = this;
                    com.oculus.panelapp.settings.sections.SettingsHandsSection r0 = com.oculus.panelapp.settings.sections.SettingsHandsSection.this
                    com.oculus.os.PreferencesManager r0 = com.oculus.panelapp.settings.sections.SettingsHandsSection.access$getPreferencesManager$p(r0)
                    java.lang.String r1 = com.oculus.panelapp.settings.sections.tracking.TrackingConstants.AUTOTRANSITION_SETTING_NAME
                    android.util.Pair r0 = r0.getBoolean(r1)
                    if (r0 == 0) goto L22
                    java.lang.Object r1 = r0.first
                    java.lang.String r2 = "result.first"
                    kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r1, r2)
                    java.lang.Boolean r1 = (java.lang.Boolean) r1
                    boolean r1 = r1.booleanValue()
                    if (r1 == 0) goto L22
                    java.lang.Object r0 = r0.second
                    java.lang.Boolean r0 = (java.lang.Boolean) r0
                    goto L27
                L22:
                    r0 = 1
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                L27:
                    java.lang.String r1 = "ret"
                    kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r0, r1)
                    boolean r0 = r0.booleanValue()
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsHandsSection.C02412.get():boolean");
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection.getHandTransition.3
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                Intrinsics.checkNotNullParameter(toggle, "toggle");
                SettingsHandsSection.this.preferencesManager.set(TrackingConstants.AUTOTRANSITION_SETTING_NAME, z);
                SettingsHandsSection.this.preferencesManager.set(TrackingConstants.DOUBLE_TAP_CONTROLLERS_FOR_HANDS_SETTING_NAME, z);
                SettingsHandsSection.this.refreshView.run();
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getHandTrans…()\n                })\n  }");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getHandManualTransition(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.HANDS_DOUBLE_TAP_TRANSITION).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection.getHandManualTransition.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(SettingsHandsSection.this.settingsManager.getBoolean("hand_tracking_opt_in", false));
            }
        }).withDeviceConfigs(SystemUXDeviceConfig.SETTINGS_DOUBLE_TAP_HAND_AUTOTRANSITION).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(TrackingConstants.DOUBLE_TAP_CONTROLLERS_FOR_HANDS_SETTING_NAME));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getHandManua…_HANDS_SETTING_NAME))\n  }");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getHandTransitionUserPreference(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.HANDS_AUTO_TRANSITION_USER_PREFERENCE).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection.getHandTransitionUserPreference.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(SettingsHandsSection.this.settingsManager.getBoolean("hand_tracking_opt_in", false));
            }
        }).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems(autoTransitionUserPreferenceOptionsOrder).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection.getHandTransitionUserPreference.2
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Integer getValue() {
                Pair integer = SettingsHandsSection.this.preferencesManager.getInteger(SettingsHandsSection.AUTOTRANSITION_USER_PREFERENCE_SETTING_NAME);
                Object obj = integer.first;
                Intrinsics.checkNotNullExpressionValue(obj, "result.first");
                if (((Boolean) obj).booleanValue() && SettingsHandsSection.autoTransitionUserPreferences.containsKey(integer.second)) {
                    return (Integer) integer.second;
                }
                return 0;
            }
        }).withTitleMap(autoTransitionUserPreferences).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection.getHandTransitionUserPreference.3
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public /* bridge */ /* synthetic */ boolean onSelect(Object obj) {
                return onSelect(((Number) obj).intValue());
            }

            public final boolean onSelect(int i) {
                SettingsHandsSection.this.preferencesManager.set(SettingsHandsSection.AUTOTRANSITION_USER_PREFERENCE_SETTING_NAME, i);
                return true;
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getHandTrans…ue\n                })\n  }");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getHandControllerEmulationUserPreference(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.HANDS_CONTROLLER_EMULATION_USER_PREFERENCE).withDeviceConfigs(SystemUXDeviceConfig.HAND_TRACKING_CONTROLLER_EMULATION).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems(handControllerEmulationSetting.keySet().toArray(new Integer[0])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection.getHandControllerEmulationUserPreference.1
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Integer getValue() {
                Pair integer = SettingsHandsSection.this.preferencesManager.getInteger(SettingsHandsSection.HAND_CONTROLLER_EMULATION_SETTING_NAME);
                Object obj = integer.first;
                Intrinsics.checkNotNullExpressionValue(obj, "result.first");
                if (((Boolean) obj).booleanValue() && SettingsHandsSection.handControllerEmulationSetting.containsKey(integer.second)) {
                    return (Integer) integer.second;
                }
                return 0;
            }
        }).withTitleMap(handControllerEmulationSetting).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsHandsSection.getHandControllerEmulationUserPreference.2
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public /* bridge */ /* synthetic */ boolean onSelect(Object obj) {
                return onSelect(((Number) obj).intValue());
            }

            public final boolean onSelect(int i) {
                SettingsHandsSection.this.preferencesManager.set(SettingsHandsSection.HAND_CONTROLLER_EMULATION_SETTING_NAME, i);
                return true;
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getHandContr…ue\n                })\n  }");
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

    /* compiled from: SettingsHandsSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
