package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.os.PowerManager;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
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
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsTextPersonalizationSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsTextPersonalizationSection extends SettingsSection {

    @NotNull
    private static final String REBOOT_HEADSET_DIALOG = "anytime_tablet_reboot_headset";

    @NotNull
    private final Context context;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final PowerManager powerManager;

    @NotNull
    private final SettingsLogger settingsLogger;

    @NotNull
    private final SettingsManager settingsManager;

    @NotNull
    private final SettingsProvider settingsProvider;

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final Map<Integer, Integer> fontSizes = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsTextPersonalizationSection$Companion$fontSizes$1
        {
            put(-1, Integer.valueOf(R.string.settings_font_size_small_text));
            put(0, Integer.valueOf(R.string.settings_font_size_medium_text));
            put(1, Integer.valueOf(R.string.settings_font_size_large_text));
            put(2, Integer.valueOf(R.string.settings_font_size_extra_large_text));
            put(3, Integer.valueOf(R.string.settings_font_size_largest_text));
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

    @JvmStatic
    @VisibleForTesting
    public static final void confirmFontChange(@NotNull SettingsPanelApp settingsPanelApp, int i, int i2, @NotNull SettingsManager settingsManager, @Nullable PowerManager powerManager) {
        Companion.confirmFontChange(settingsPanelApp, i, i2, settingsManager, powerManager);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsTextPersonalizationSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp) {
        super(SettingsSectionNames.TEXT_PERSONALIZATION, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        Object systemService = this.context.getSystemService("power");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.os.PowerManager");
        this.powerManager = (PowerManager) systemService;
        this.settingsManager = new SettingsManager();
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        AndroidSettingsViewModel androidSettingsViewModel = this.panelApp.acquireAndroidSettingsViewModel();
        SettingsLogger settingsLogger = androidSettingsViewModel.getSettingsLogger();
        Intrinsics.checkNotNullExpressionValue(settingsLogger, "androidSettingsViewModel.settingsLogger");
        this.settingsLogger = settingsLogger;
        ArrayList arrayList = new ArrayList(1);
        Context context2 = this.context;
        SettingsPanelApp settingsPanelApp = this.panelApp;
        Intrinsics.checkNotNullExpressionValue(androidSettingsViewModel, "androidSettingsViewModel");
        arrayList.add(getTextSizeDropdown(context2, settingsPanelApp, androidSettingsViewModel));
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder getTextSizeDropdown(Context context, final SettingsPanelApp settingsPanelApp, AndroidSettingsViewModel androidSettingsViewModel) {
        final int i = this.settingsManager.getInt("font_size", 0);
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.TEXT_FONT_SIZE).withSubtitle(R.string.settings_font_size_item_subtitle).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems(fontSizes.keySet().toArray(new Integer[0])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsTextPersonalizationSection.getTextSizeDropdown.1
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Integer getValue() {
                return Integer.valueOf(SettingsTextPersonalizationSection.this.settingsManager.getInt("font_size", 0));
            }
        }).withTitleMap(fontSizes).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsTextPersonalizationSection.getTextSizeDropdown.2
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public /* bridge */ /* synthetic */ boolean onSelect(Object obj) {
                return onSelect(((Number) obj).intValue());
            }

            public final boolean onSelect(int i2) {
                SettingsTextPersonalizationSection.Companion.confirmFontChange(settingsPanelApp, i, i2, this.settingsManager, this.powerManager);
                return false;
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getTextSizeD…se\n                })\n  }");
        return builderWithSettingsActionType;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.settingsLogger.logSettingsSectionDestroyed(getTitle());
        this.panelApp.releaseAndroidSettingsViewModel();
    }

    /* compiled from: SettingsTextPersonalizationSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @VisibleForTesting
        public final void confirmFontChange(@NotNull SettingsPanelApp panelApp, int i, final int i2, @NotNull final SettingsManager settingsManager, @Nullable final PowerManager powerManager) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(settingsManager, "settingsManager");
            if (i == i2) {
                return;
            }
            Context context = panelApp.getContext();
            Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
            DialogDefinitionCustom rebootDialog = getRebootDialog(context);
            rebootDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsTextPersonalizationSection$Companion$confirmFontChange$1
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(@NotNull DialogResult result) {
                    Intrinsics.checkNotNullParameter(result, "result");
                    if (!Intrinsics.areEqual("continue", result.getDialogAction())) {
                        return true;
                    }
                    settingsManager.setInt("font_size", i2);
                    PowerManager powerManager2 = powerManager;
                    if (powerManager2 == null) {
                        return true;
                    }
                    powerManager2.reboot(null);
                    return true;
                }
            });
            panelApp.getDialogManager().showDialog(rebootDialog);
        }

        private final DialogDefinitionCustom getRebootDialog(Context context) {
            Resources resources = context.getResources();
            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(SettingsTextPersonalizationSection.REBOOT_HEADSET_DIALOG, resources.getString(R.string.settings_confirm_reboot_dialog_title), resources.getString(R.string.settings_confirm_reboot_dialog_body));
            dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_confirm_reboot_dialog_cancel_button)));
            dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_confirm_reboot_dialog_restart_button)));
            return dialogDefinitionCustom;
        }
    }
}
