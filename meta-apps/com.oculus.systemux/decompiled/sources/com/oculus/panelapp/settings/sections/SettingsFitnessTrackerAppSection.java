package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import android.util.Pair;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.Collection;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: SettingsFitnessTrackerAppSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsFitnessTrackerAppSection extends SettingsApplicationPermissionsSection {

    @NotNull
    private static final String DEFAULT_POSITION_KEY = "default";

    @NotNull
    private static final String FITNESS_TRACKER_SETUP_DIALOG = "fitness_tracker_setup_dialog";

    @NotNull
    private static final String OFF_POSITION_KEY = "off";

    @NotNull
    private static final String PREF_STORE_NOTIFICATIONS_ENABLED = "fitness_tracking_notifications_enabled";

    @NotNull
    private static final String PREF_STORE_OVERLAY_ENABLED = "fitness_tracking_overlay_enabled";

    @NotNull
    private static final String PREF_STORE_OVERLAY_POSITION = "fitness_tracking_overlay_position";

    @NotNull
    private static final String PREF_STORE_TRACKING_ENABLED = "fitness_tracking_enabled";

    @NotNull
    private static final String TOP_POSITION_KEY = "top";
    private PreferencesManager preferencesManager;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsFitnessTrackerAppSection.class);

    @NotNull
    private static final Map<String, Integer> OVERLAY_POSITIONS = new HashMap<String, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection$Companion$OVERLAY_POSITIONS$1
        {
            put("top", Integer.valueOf(R.string.settings_overlay_position_top_text));
            put("bottom", Integer.valueOf(R.string.settings_overlay_position_bottom_text));
            put("off", Integer.valueOf(R.string.settings_overlay_position_off_text));
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsKey(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return containsKey((String) obj);
            }
            return false;
        }

        public /* bridge */ boolean containsKey(String str) {
            return super.containsKey((Object) str);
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
        public final /* bridge */ Set<Map.Entry<String, Integer>> entrySet() {
            return getEntries();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer get(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return get((String) obj);
            }
            return null;
        }

        public /* bridge */ Integer get(String str) {
            return (Integer) super.get((Object) str);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object get(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return get((String) obj);
            }
            return null;
        }

        public /* bridge */ Set<Map.Entry<String, Integer>> getEntries() {
            return super.entrySet();
        }

        public /* bridge */ Set<String> getKeys() {
            return super.keySet();
        }

        public final /* bridge */ Integer getOrDefault(Object obj, Integer num) {
            return !(obj == null ? true : obj instanceof String) ? num : getOrDefault((String) obj, num);
        }

        public /* bridge */ Integer getOrDefault(String str, Integer num) {
            return (Integer) super.getOrDefault((Object) str, (String) num);
        }

        @Override // java.util.HashMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
            return !(obj == null ? true : obj instanceof String) ? obj2 : getOrDefault((String) obj, (Integer) obj2);
        }

        public /* bridge */ int getSize() {
            return super.size();
        }

        public /* bridge */ Collection<Integer> getValues() {
            return super.values();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Set<String> keySet() {
            return getKeys();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Integer remove(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return remove((String) obj);
            }
            return null;
        }

        public /* bridge */ Integer remove(String str) {
            return (Integer) super.remove((Object) str);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object remove(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return remove((String) obj);
            }
            return null;
        }

        @Override // java.util.HashMap, java.util.Map
        public final /* bridge */ boolean remove(Object obj, Object obj2) {
            if (!(obj == null ? true : obj instanceof String)) {
                return false;
            }
            if (obj2 != null ? obj2 instanceof Integer : true) {
                return remove((String) obj, (Integer) obj2);
            }
            return false;
        }

        public /* bridge */ boolean remove(String str, Integer num) {
            return super.remove((Object) str, (Object) num);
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
    public SettingsFitnessTrackerAppSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp) {
        super(context, panelApp, "com.oculus.fitnesstracker");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0039  */
    @Override // com.oculus.panelapp.settings.sections.SettingsApplicationPermissionsSection
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void initializeCustomSettings() {
        /*
            r8 = this;
            com.oculus.os.PreferencesManager r0 = new com.oculus.os.PreferencesManager
            r0.<init>()
            r8.preferencesManager = r0
            com.oculus.os.PreferencesManager r0 = r8.preferencesManager
            r1 = 0
            if (r0 != 0) goto L12
            java.lang.String r0 = "preferencesManager"
            kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(r0)
            r0 = r1
        L12:
            java.lang.String r2 = "fitness_tracking_enabled"
            android.util.Pair r0 = r0.getBoolean(r2)
            java.lang.Object r2 = r0.first
            java.lang.String r3 = "trackingEnabledResult.first"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r2, r3)
            java.lang.Boolean r2 = (java.lang.Boolean) r2
            boolean r2 = r2.booleanValue()
            r3 = 0
            if (r2 == 0) goto L39
            java.lang.Object r0 = r0.second
            java.lang.String r2 = "trackingEnabledResult.second"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r0, r2)
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            boolean r0 = r0.booleanValue()
            if (r0 == 0) goto L39
            r0 = 1
            goto L3a
        L39:
            r0 = 0
        L3a:
            java.util.ArrayList r2 = new java.util.ArrayList
            r2.<init>()
            java.util.List r2 = (java.util.List) r2
            com.oculus.panelapp.settings.ui.SettingsItem$Builder r4 = new com.oculus.panelapp.settings.ui.SettingsItem$Builder
            android.content.Context r5 = r8.getContext()
            com.oculus.common.settings.SettingsProvider r6 = r8.getSettingsProvider()
            com.oculus.common.settings.SettingsItemMetaData r7 = com.oculus.common.settings.SettingsItemMetaData.EXP_OVERLAY_POSITION
            r4.<init>(r5, r6, r7)
            com.oculus.panelapp.settings.ui.SettingsDropdownActionType$Builder r5 = new com.oculus.panelapp.settings.ui.SettingsDropdownActionType$Builder
            r5.<init>()
            com.oculus.panelapp.settings.ui.AndroidSettingsViewModel r6 = r8.getAndroidSettingsViewModel()
            if (r6 == 0) goto L5f
            com.oculus.panelapp.settings.ui.SettingsDropdownVisibilityHandler r1 = r6.getSettingsDropdownVisibilityHandler()
        L5f:
            com.oculus.panelapp.settings.ui.SettingsDropdownActionType$Builder r1 = r5.withDropdownVisibilityHandler(r1)
            java.util.Map<java.lang.String, java.lang.Integer> r5 = com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection.OVERLAY_POSITIONS
            java.util.Set r5 = r5.keySet()
            java.util.Collection r5 = (java.util.Collection) r5
            java.lang.String[] r3 = new java.lang.String[r3]
            java.lang.Object[] r3 = r5.toArray(r3)
            com.oculus.panelapp.settings.ui.SettingsDropdownActionType$Builder r1 = r1.withItems(r3)
            com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection$initializeCustomSettings$1 r3 = new com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection$initializeCustomSettings$1
            r3.<init>()
            com.oculus.panelapp.settings.ui.SettingsDropdownActionType$GetValueHandler r3 = (com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler) r3
            com.oculus.panelapp.settings.ui.SettingsDropdownActionType$Builder r1 = r1.withGetValue(r3)
            java.util.Map<java.lang.String, java.lang.Integer> r3 = com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection.OVERLAY_POSITIONS
            com.oculus.panelapp.settings.ui.SettingsDropdownActionType$Builder r1 = r1.withTitleMap(r3)
            com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection$initializeCustomSettings$2 r3 = new com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection$initializeCustomSettings$2
            r3.<init>()
            com.oculus.panelapp.settings.ui.SettingsDropdownActionType$OnSelectHandler r3 = (com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler) r3
            com.oculus.panelapp.settings.ui.SettingsDropdownActionType$Builder r1 = r1.withOnSelectHandler(r3)
            com.oculus.panelapp.settings.ui.BaseUISettingsActionType$Builder r1 = (com.oculus.panelapp.settings.ui.BaseUISettingsActionType.Builder) r1
            com.oculus.panelapp.settings.ui.SettingsItem$Builder r1 = r4.withSettingsActionType(r1)
            java.lang.String r3 = "override fun initializeC…tems(fitnessSettings)\n  }"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r1, r3)
            r2.add(r1)
            com.oculus.panelapp.settings.ui.SettingsToggleItem$Builder r1 = new com.oculus.panelapp.settings.ui.SettingsToggleItem$Builder
            android.content.Context r4 = r8.getContext()
            com.oculus.common.settings.SettingsProvider r5 = r8.getSettingsProvider()
            com.oculus.common.settings.SettingsItemMetaData r6 = com.oculus.common.settings.SettingsItemMetaData.EXP_MOVE_NOTIFICATION
            java.lang.String r6 = r6.getId()
            r1.<init>(r4, r5, r6)
            com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection$initializeCustomSettings$3 r4 = new com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection$initializeCustomSettings$3
            r4.<init>()
            com.oculus.panelapp.settings.ui.SettingsToggleActionType$ToggleGetValueHandler r4 = (com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler) r4
            com.oculus.panelapp.settings.ui.SettingsToggleItem$Builder r1 = r1.withGetValue(r4)
            com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection$initializeCustomSettings$4 r4 = new com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection$initializeCustomSettings$4
            r4.<init>()
            com.oculus.panelapp.settings.ui.SettingsToggleActionType$ToggleSetValueHandler r4 = (com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler) r4
            com.oculus.panelapp.settings.ui.SettingsToggleItem$Builder r0 = r1.withSetValue(r4)
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r0, r3)
            r2.add(r0)
            r8.addSettingsItems(r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection.initializeCustomSettings():void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean getNotificationsEnabled() {
        PreferencesManager preferencesManager = this.preferencesManager;
        if (preferencesManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("preferencesManager");
            preferencesManager = null;
        }
        Pair pair = preferencesManager.getBoolean(PREF_STORE_NOTIFICATIONS_ENABLED);
        Object obj = pair.first;
        Intrinsics.checkNotNullExpressionValue(obj, "notificationsEnabledResult.first");
        if (!((Boolean) obj).booleanValue()) {
            return false;
        }
        Object obj2 = pair.second;
        Intrinsics.checkNotNullExpressionValue(obj2, "notificationsEnabledResult.second");
        return ((Boolean) obj2).booleanValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void showTrackingOffDialog() {
        DialogDefinitionCustom fitnessTrackerSetupDialog = getFitnessTrackerSetupDialog();
        fitnessTrackerSetupDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsFitnessTrackerAppSection.showTrackingOffDialog.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult result) {
                Intrinsics.checkNotNullParameter(result, "result");
                if (!Intrinsics.areEqual("continue", result.getDialogAction())) {
                    return true;
                }
                SettingsFitnessTrackerAppSection.this.getPanelApp().actionNavigate(SystemUXRoute.FITNESS_TRACKER, "/settings");
                return true;
            }
        });
        getPanelApp().getDialogManager().showDialog(fitnessTrackerSetupDialog);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onToggleNotifications(boolean z, SettingsToggleActionType settingsToggleActionType, boolean z2) {
        if (!z2) {
            showTrackingOffDialog();
            settingsToggleActionType.refreshToggle();
            return;
        }
        PreferencesManager preferencesManager = this.preferencesManager;
        if (preferencesManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("preferencesManager");
            preferencesManager = null;
        }
        preferencesManager.set(PREF_STORE_NOTIFICATIONS_ENABLED, z);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean onSelectOverlayPosition(String str) {
        if (str == null) {
            return false;
        }
        if (Intrinsics.areEqual(str, OFF_POSITION_KEY)) {
            PreferencesManager preferencesManager = this.preferencesManager;
            if (preferencesManager == null) {
                Intrinsics.throwUninitializedPropertyAccessException("preferencesManager");
                preferencesManager = null;
            }
            preferencesManager.set(PREF_STORE_OVERLAY_ENABLED, false);
        } else {
            PreferencesManager preferencesManager2 = this.preferencesManager;
            if (preferencesManager2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("preferencesManager");
                preferencesManager2 = null;
            }
            preferencesManager2.set(PREF_STORE_OVERLAY_ENABLED, true);
            PreferencesManager preferencesManager3 = this.preferencesManager;
            if (preferencesManager3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("preferencesManager");
                preferencesManager3 = null;
            }
            preferencesManager3.set(PREF_STORE_OVERLAY_POSITION, getUpdatedOverlayPosition(str));
        }
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getOverlayPosition() {
        PreferencesManager preferencesManager = this.preferencesManager;
        if (preferencesManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("preferencesManager");
            preferencesManager = null;
        }
        Pair string = preferencesManager.getString(PREF_STORE_OVERLAY_POSITION);
        Object obj = string.first;
        Intrinsics.checkNotNullExpressionValue(obj, "positionResult.first");
        String str = ((Boolean) obj).booleanValue() ? (String) string.second : null;
        String str2 = str;
        if (str2 == null || str2.length() == 0) {
            return null;
        }
        try {
            String string2 = new JSONObject(str).getString("default");
            Intrinsics.checkNotNullExpressionValue(string2, "data.getString(DEFAULT_POSITION_KEY)");
            return string2;
        } catch (JSONException e) {
            Log.e(TAG, "Error parsing fitness overlay position setting", e);
            return "";
        }
    }

    private final String getUpdatedOverlayPosition(String str) {
        JSONObject jSONObject;
        PreferencesManager preferencesManager = this.preferencesManager;
        if (preferencesManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("preferencesManager");
            preferencesManager = null;
        }
        Pair string = preferencesManager.getString(PREF_STORE_OVERLAY_POSITION);
        Object obj = string.first;
        Intrinsics.checkNotNullExpressionValue(obj, "positionResult.first");
        String str2 = ((Boolean) obj).booleanValue() ? (String) string.second : null;
        try {
            String str3 = str2;
            if (str3 == null || str3.length() == 0) {
                jSONObject = new JSONObject();
            } else {
                jSONObject = new JSONObject(str2);
            }
            jSONObject.put("default", str);
            String string2 = jSONObject.toString();
            Intrinsics.checkNotNullExpressionValue(string2, "data.toString()");
            return string2;
        } catch (JSONException e) {
            Log.e(TAG, "Error parsing fitness overlay position setting", e);
            return "";
        }
    }

    private final DialogDefinitionCustom getFitnessTrackerSetupDialog() {
        Map<Image.ImageName, Image> map;
        Image image;
        Resources resources = getContext().getResources();
        Intrinsics.checkNotNullExpressionValue(resources, "context.resources");
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(getContext(), "com.oculus.fitnesstracker");
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(FITNESS_TRACKER_SETUP_DIALOG, resources.getString(R.string.settings_oculus_move_item_title), resources.getString(R.string.settings_oculus_move_item_subtitle));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_oculus_move_dialog_cancel)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_oculus_move_dialog_confirm)));
        if (application_BLOCKING != null && (map = application_BLOCKING.images) != null && (image = map.get(Image.ImageName.SOURCE_MAIN)) != null) {
            dialogDefinitionCustom.setHeroImage(new DialogHeroImage(image.uri, 1.778f, "0xFF1A1A1A"));
        }
        return dialogDefinitionCustom;
    }

    /* compiled from: SettingsFitnessTrackerAppSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
