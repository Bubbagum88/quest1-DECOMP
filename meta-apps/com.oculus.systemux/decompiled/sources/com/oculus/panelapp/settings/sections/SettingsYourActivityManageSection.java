package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsYourActivityManageSection extends SettingsSection {
    private static final int BREAK_TIME_DEFAULT = 30;
    private static final String BREAK_TIME_ENABLED = "your_activity_break_reminder_enabled";
    private static final String BREAK_TIME_EVENT_NAME = "oculus_parsu_break_time";
    private static final String BREAK_TIME_HS_URI = "https://store.facebook.com/legal/quest/health-and-safety-warnings/";
    private static final int BREAK_TIME_INCREMENT = 15;
    private static final String BREAK_TIME_INTERVAL = "your_activity_break_time_interval";
    private static final Map<Integer, Integer> mBreakTimeIntervalSettings = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsYourActivityManageSection.1
        {
            put(0, Integer.valueOf(R.string.settings_your_acitivity_30_min_break_interval_option_text));
            put(1, Integer.valueOf(R.string.settings_your_acitivity_45_min_break_interval_option_text));
            put(2, Integer.valueOf(R.string.settings_your_acitivity_60_min_break_interval_option_text));
        }
    };
    private final Context mContext;
    private SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;
    private SettingsProvider mSettingsProvider;

    public SettingsYourActivityManageSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.YOUR_ACTIVITY, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mPanelApp = settingsPanelApp;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mContext = context;
        this.mRefreshView = runnable;
        ArrayList arrayList = new ArrayList(3);
        $$Lambda$SettingsYourActivityManageSection$btO2yrfypgeyzIAHMX818Ai_wTo __lambda_settingsyouractivitymanagesection_bto2yrfypgeyziahmx818ai_wto = new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsYourActivityManageSection$btO2yrfypgeyzIAHMX818Ai_wTo
            @Override // java.util.function.Supplier
            public final Object get() {
                return SettingsYourActivityManageSection.lambda$new$0();
            }
        };
        arrayList.add(getBreakTimeToggle(this.mContext, this.mPanelApp, this.mSettingsProvider, this.mRefreshView, __lambda_settingsyouractivitymanagesection_bto2yrfypgeyziahmx818ai_wto));
        arrayList.add(getBreakTimeInterval(this.mContext, this.mPanelApp, this.mSettingsProvider, this.mPreferencesManager, __lambda_settingsyouractivitymanagesection_bto2yrfypgeyziahmx818ai_wto));
        addSettingsItems(arrayList);
    }

    static /* synthetic */ AnalyticsEvent lambda$new$0() {
        return new AnalyticsEvent(BREAK_TIME_EVENT_NAME);
    }

    @VisibleForTesting
    static BaseUISettingsItem.Builder getBreakTimeToggle(final Context context, SettingsPanelApp settingsPanelApp, SettingsProvider settingsProvider, final Runnable runnable, final Supplier<AnalyticsEvent> supplier) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.YOUR_ACTIVITY_BREAK_TIME).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(BREAK_TIME_ENABLED).withObserver(new SettingsToggleActionType.ToggleSetValueObserver() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsYourActivityManageSection$9unBwGC4ftSmoel7osMJwrXeZ8o
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueObserver
            public final void onValueChanged(boolean z) {
                SettingsYourActivityManageSection.lambda$getBreakTimeToggle$1(context, supplier, runnable, z);
            }
        }));
    }

    static /* synthetic */ void lambda$getBreakTimeToggle$1(Context context, Supplier supplier, Runnable runnable, boolean z) {
        sendAnalyticsEvent(context, "oculus_parsu_break_time_toggled", z, -1, supplier);
        runnable.run();
    }

    @VisibleForTesting
    static BaseUISettingsItem.Builder getBreakTimeInterval(final Context context, SettingsPanelApp settingsPanelApp, SettingsProvider settingsProvider, final PreferencesManager preferencesManager, final Supplier<AnalyticsEvent> supplier) {
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.YOUR_ACTIVITY_BREAK_TIME_INTERVAL).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsYourActivityManageSection$wZdltuXJdhhLOnoCTeDVdUjFiqc
            @Override // java.util.function.Supplier
            public final Object get() {
                return SettingsYourActivityManageSection.lambda$getBreakTimeInterval$2(preferencesManager);
            }
        }).withSubtitleUri(BREAK_TIME_HS_URI).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems((Integer[]) mBreakTimeIntervalSettings.keySet().toArray(new Integer[mBreakTimeIntervalSettings.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsYourActivityManageSection$bCUlJB3DnBj8Bp6WulatSRslUu8
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return SettingsYourActivityManageSection.lambda$getBreakTimeInterval$3(preferencesManager);
            }
        }).withTitleMap(mBreakTimeIntervalSettings).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsYourActivityManageSection$2RcsUoguqYKq4HCyql0Gngm2igg
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return SettingsYourActivityManageSection.lambda$getBreakTimeInterval$4(preferencesManager, context, supplier, (Integer) obj);
            }
        }));
    }

    static /* synthetic */ Boolean lambda$getBreakTimeInterval$2(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(BREAK_TIME_ENABLED);
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() ? ((Boolean) pair.second).booleanValue() : false);
    }

    static /* synthetic */ Integer lambda$getBreakTimeInterval$3(PreferencesManager preferencesManager) {
        Pair integer = preferencesManager.getInteger(BREAK_TIME_INTERVAL);
        return Integer.valueOf(((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).intValue() : 0);
    }

    static /* synthetic */ boolean lambda$getBreakTimeInterval$4(PreferencesManager preferencesManager, Context context, Supplier supplier, Integer num) {
        preferencesManager.set(BREAK_TIME_INTERVAL, num.intValue());
        sendAnalyticsEvent(context, "oculus_parsu_break_time_set_interval", true, num.intValue(), supplier);
        return true;
    }

    private static void sendAnalyticsEvent(Context context, String str, boolean z, int i, Supplier<AnalyticsEvent> supplier) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        AnalyticsEvent analyticsEvent = supplier.get();
        analyticsEvent.setExtra("event_name", str);
        analyticsEvent.setExtra("is_enabled", Boolean.valueOf(z));
        if (i >= 0) {
            analyticsEvent.setExtra("break_interval_mins", Integer.valueOf((i * 15) + 30));
        }
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
