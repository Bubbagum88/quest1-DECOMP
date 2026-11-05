package com.oculus.panelapp.settings.sections;

import android.app.UiModeManager;
import android.content.Context;
import android.content.res.Resources;
import android.os.PowerManager;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsImage;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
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
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsThemeSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsThemeSection extends SettingsSection {

    @NotNull
    private static final String DISPLAY_THEME_DISCARD_DIALOG = "settings_system_theme_setting_discard_changes";

    @NotNull
    private static final String DISPLAY_THEME_REBOOT_DIALOG = "settings_system_theme_setting_reboot_device";
    private final AndroidSettingsViewModel androidSettingsViewModel;

    @NotNull
    private final SettingsPanelApp panelApp;

    @Nullable
    private final PowerManager powerManager;

    @NotNull
    private final Runnable refreshView;
    private int selectedTheme;

    @NotNull
    private final SettingsProvider settingsProvider;

    @Nullable
    private final UiModeManager uiModeManager;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsThemeSection.class);

    @NotNull
    private static final Map<Integer, Integer> DISPLAY_THEME_OPTIONS = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsThemeSection$Companion$DISPLAY_THEME_OPTIONS$1
        {
            put(2, Integer.valueOf(R.string.settings_display_theme_dark_text));
            put(1, Integer.valueOf(R.string.settings_display_theme_light_text));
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
    public SettingsThemeSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.DISPLAY_THEME, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        this.androidSettingsViewModel = this.panelApp.acquireAndroidSettingsViewModel();
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        Object systemService = context.getSystemService("power");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.os.PowerManager");
        this.powerManager = (PowerManager) systemService;
        this.uiModeManager = (UiModeManager) context.getSystemService(UiModeManager.class);
        ArrayList arrayList = new ArrayList(2);
        this.selectedTheme = getSystemTheme();
        initializeToolbarButton();
        arrayList.add(getPreviewImageItem());
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.THEME_OPTION).withSubtitle(R.string.settings_display_theme_item_subtitle).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(this.androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems(DISPLAY_THEME_OPTIONS.keySet().toArray(new Integer[0])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsThemeSection.1
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Integer getValue() {
                return Integer.valueOf(SettingsThemeSection.this.selectedTheme);
            }
        }).withTitleMap(DISPLAY_THEME_OPTIONS).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsThemeSection.2
            public final boolean onSelect(int i) {
                return SettingsThemeSection.this.setSelectedTheme(i);
            }

            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public /* bridge */ /* synthetic */ boolean onSelect(Object obj) {
                return onSelect(((Number) obj).intValue());
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…tSelectedTheme(uiMode) })");
        arrayList.add(builderWithSettingsActionType);
        addSettingsItems(arrayList);
    }

    private final void initializeToolbarButton() {
        setToolbarButton(new SettingsButtonActionType.Builder(this.panelApp.getContext()).withTitle(R.string.settings_display_theme_apply_changes_button).withEnabled(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsThemeSection.initializeToolbarButton.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(SettingsThemeSection.this.isDisplayThemeChanged());
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsThemeSection.initializeToolbarButton.2
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                SettingsThemeSection.this.confirmSystemTheme();
            }
        }));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final int getSystemTheme() {
        try {
            if (this.uiModeManager == null) {
                return 2;
            }
            int nightMode = this.uiModeManager.getNightMode();
            Log.d(TAG, "Got system ui mode: " + nightMode);
            return Companion.coerceUiMode(nightMode);
        } catch (Exception e) {
            Log.e(TAG, "Failed to get system ui mode settings from the OS", e);
            return 2;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean setSystemTheme(int i) {
        try {
            Log.d(TAG, "Setting system ui mode: " + i);
            if (this.uiModeManager == null) {
                return true;
            }
            this.uiModeManager.setNightMode(Companion.coerceUiMode(i));
            return true;
        } catch (Exception e) {
            Log.e(TAG, "Failed to set system ui mode setting", e);
            return false;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean setSelectedTheme(int i) {
        if (this.selectedTheme == i) {
            return false;
        }
        this.selectedTheme = i;
        initializeToolbarButton();
        updateSettingsItem(0, getPreviewImageItem());
        this.refreshView.run();
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean isDisplayThemeChanged() {
        return this.selectedTheme != getSystemTheme();
    }

    private final SettingsImage.Builder getPreviewImageItem() {
        int i = R.drawable.settings_display_theme_preview_dark;
        int i2 = this.selectedTheme;
        if (i2 == 1) {
            i = R.drawable.settings_display_theme_preview_light;
        } else if (i2 == 2) {
            i = R.drawable.settings_display_theme_preview_dark;
        }
        SettingsImage.Builder builderWithCornerRadius = new SettingsImage.Builder(this.panelApp.getContext()).withImage(i).withCornerRadius(R.dimen.settings_theme_image_border_radius);
        Intrinsics.checkNotNullExpressionValue(builderWithCornerRadius, "Builder(panelApp.context…heme_image_border_radius)");
        return builderWithCornerRadius;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void confirmSystemTheme() {
        if (isDisplayThemeChanged()) {
            Companion companion = Companion;
            Context context = this.panelApp.getContext();
            Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
            DialogDefinitionCustom rebootDialog = companion.getRebootDialog(context);
            final SettingsLogger settingsLogger = this.androidSettingsViewModel.getSettingsLogger();
            rebootDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsThemeSection.confirmSystemTheme.1
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(@NotNull DialogResult result) {
                    Intrinsics.checkNotNullParameter(result, "result");
                    settingsLogger.logButtonClick(SettingsThemeSection.DISPLAY_THEME_REBOOT_DIALOG, result.getDialogAction());
                    if (Intrinsics.areEqual("continue", result.getDialogAction())) {
                        SettingsThemeSection settingsThemeSection = this;
                        if (settingsThemeSection.setSystemTheme(settingsThemeSection.selectedTheme)) {
                            settingsLogger.logDialogToggleChange(SettingsItemMetaData.THEME_OPTION.name(), this.selectedTheme == 1);
                            PowerManager powerManager = this.powerManager;
                            if (powerManager != null) {
                                powerManager.reboot(null);
                            }
                        }
                    }
                    return true;
                }
            });
            this.panelApp.getDialogManager().showDialog(rebootDialog);
        }
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public boolean onNavigateAway(@NotNull final Runnable retryNavigation) {
        Intrinsics.checkNotNullParameter(retryNavigation, "retryNavigation");
        if (!isDisplayThemeChanged()) {
            return super.onNavigateAway(retryNavigation);
        }
        Companion companion = Companion;
        Context context = this.panelApp.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
        DialogDefinitionCustom discardDialog = companion.getDiscardDialog(context);
        final SettingsLogger settingsLogger = this.androidSettingsViewModel.getSettingsLogger();
        discardDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsThemeSection.onNavigateAway.1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult result) {
                Intrinsics.checkNotNullParameter(result, "result");
                settingsLogger.logButtonClick(SettingsThemeSection.DISPLAY_THEME_DISCARD_DIALOG, result.getDialogAction());
                if (!Intrinsics.areEqual("continue", result.getDialogAction())) {
                    return true;
                }
                SettingsThemeSection settingsThemeSection = this;
                settingsThemeSection.selectedTheme = settingsThemeSection.getSystemTheme();
                retryNavigation.run();
                return true;
            }
        });
        this.panelApp.getDialogManager().showDialog(discardDialog);
        return true;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.androidSettingsViewModel.getSettingsLogger().logSettingsSectionDestroyed(getTitle());
        this.panelApp.releaseAndroidSettingsViewModel();
    }

    /* compiled from: SettingsThemeSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final int coerceUiMode(int i) {
            if (i == 0) {
                Log.d(SettingsThemeSection.TAG, "Unsupported system ui mode: " + i);
                return 2;
            }
            if (i == 1 || i == 2) {
                return i;
            }
            Log.d(SettingsThemeSection.TAG, "Unsupported system ui mode: " + i);
            return 2;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final DialogDefinitionCustom getRebootDialog(Context context) {
            Resources resources = context.getResources();
            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(SettingsThemeSection.DISPLAY_THEME_REBOOT_DIALOG, resources.getString(R.string.settings_confirm_reboot_dialog_title), resources.getString(R.string.settings_confirm_reboot_dialog_body));
            dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_confirm_reboot_dialog_cancel_button)));
            dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_confirm_reboot_dialog_restart_button)));
            return dialogDefinitionCustom;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final DialogDefinitionCustom getDiscardDialog(Context context) {
            Resources resources = context.getResources();
            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(SettingsThemeSection.DISPLAY_THEME_DISCARD_DIALOG, resources.getString(R.string.settings_discard_changes_dialog_title), resources.getString(R.string.settings_discard_changes_dialog_body));
            dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_discard_changes_dialog_cancel_button)));
            dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_discard_changes_dialog_discard_button)));
            return dialogDefinitionCustom;
        }
    }
}
