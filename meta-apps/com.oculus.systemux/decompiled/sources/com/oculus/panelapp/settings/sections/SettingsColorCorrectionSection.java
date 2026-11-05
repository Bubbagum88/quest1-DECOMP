package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsImage;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsColorCorrectionSection extends SettingsSection {
    private static final String COLOR_FILTER_OPT_IN_KEY = "system_color_filter_opt_in";
    private static final String COLOR_FILTER_PREF_KEY = "system_color_filter";
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;
    private final SettingsLogger mSettingsLogger;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private static final Map<Integer, Integer> mColorFilters = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsColorCorrectionSection.1
        {
            put(1, Integer.valueOf(R.string.settings_color_filter_deuteranomaly));
            put(2, Integer.valueOf(R.string.settings_color_filter_protanomaly));
            put(3, Integer.valueOf(R.string.settings_color_filter_tritanomaly));
        }
    };
    private static final Map<Integer, Integer> mColorFilterSubtitles = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsColorCorrectionSection.2
        {
            put(1, Integer.valueOf(R.string.settings_color_filter_deuteranomaly_subtitle));
            put(2, Integer.valueOf(R.string.settings_color_filter_protanomaly_subtitle));
            put(3, Integer.valueOf(R.string.settings_color_filter_tritanomaly_subtitle));
        }
    };

    public SettingsColorCorrectionSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.COLOR_CORRECTION, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = settingsPanelApp.acquireAndroidSettingsViewModel();
        this.mSettingsLogger = androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsLogger();
        ArrayList arrayList = new ArrayList(3);
        arrayList.add(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.COLOR_CORRECTION).withSettingsActionType(new SettingsToggleActionType.Builder().withDisableValueLogging(true).withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsColorCorrectionSection$UA-bK1BsNpziTnPR3GJy2TcrELk
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$new$0$SettingsColorCorrectionSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsColorCorrectionSection$NlrFV7TZKkxv246Y4NGEnSw41MQ
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$new$1$SettingsColorCorrectionSection(z, settingsToggleActionType);
            }
        })));
        arrayList.add(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.COLOR_CORRECTION_FILTER).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsColorCorrectionSection$elm6jQkj-ar9DldjvcMNdCb99CY
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$new$2$SettingsColorCorrectionSection();
            }
        }).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((Integer[]) mColorFilters.keySet().toArray(new Integer[mColorFilters.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsColorCorrectionSection$0NVXY2DnxH1h40ss2FVlR3OwrVw
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$new$3$SettingsColorCorrectionSection();
            }
        }).withTitleMap(mColorFilters).withSubtitleMap(mColorFilterSubtitles).withDisableValueLogging(true).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsColorCorrectionSection$tmhWSKXwRzyA_zG5VlAOjz9pt0c
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$new$4$SettingsColorCorrectionSection((Integer) obj);
            }
        })));
        arrayList.add(new SettingsImage.Builder(this.mContext).withImage(R.drawable.settings_color_filter_preview).withCornerRadius(R.dimen.settings_color_filter_preview_image_corner_radius));
        addSettingsItems(arrayList);
    }

    public /* synthetic */ boolean lambda$new$0$SettingsColorCorrectionSection() {
        Boolean bool = false;
        Pair booleanCurrent = this.mPreferencesManager.getBooleanCurrent(COLOR_FILTER_OPT_IN_KEY);
        if (((Boolean) booleanCurrent.first).booleanValue()) {
            bool = (Boolean) booleanCurrent.second;
        }
        return bool.booleanValue();
    }

    public /* synthetic */ void lambda$new$1$SettingsColorCorrectionSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        Boolean bool = false;
        Pair booleanCurrent = this.mPreferencesManager.getBooleanCurrent(COLOR_FILTER_OPT_IN_KEY);
        if (((Boolean) booleanCurrent.first).booleanValue()) {
            bool = (Boolean) booleanCurrent.second;
        }
        this.mPreferencesManager.setBooleanCurrent(COLOR_FILTER_OPT_IN_KEY, !bool.booleanValue());
        this.mRefreshView.run();
    }

    public /* synthetic */ Boolean lambda$new$2$SettingsColorCorrectionSection() {
        Pair booleanCurrent = this.mPreferencesManager.getBooleanCurrent(COLOR_FILTER_OPT_IN_KEY);
        if (!((Boolean) booleanCurrent.first).booleanValue()) {
            return false;
        }
        return (Boolean) booleanCurrent.second;
    }

    public /* synthetic */ Integer lambda$new$3$SettingsColorCorrectionSection() {
        Pair integerCurrent = this.mPreferencesManager.getIntegerCurrent(COLOR_FILTER_PREF_KEY);
        return Integer.valueOf(((Boolean) integerCurrent.first).booleanValue() ? ((Integer) integerCurrent.second).intValue() : 1);
    }

    public /* synthetic */ boolean lambda$new$4$SettingsColorCorrectionSection(Integer num) {
        return this.mPreferencesManager.setIntegerCurrent(COLOR_FILTER_PREF_KEY, num.intValue());
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }
}
