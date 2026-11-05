package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.text.format.DateFormat;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.devicelocale.DeviceLocale;
import com.oculus.devicelocale.DeviceLocaleUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.SettingsLanguageSection;
import com.oculus.panelapp.settings.sections.device.DeviceLocaleGraphQLUtil;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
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
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Collection;
import java.util.Date;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.TimeZone;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsLanguageSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsLanguageSection extends SettingsSection {

    @NotNull
    private static final String REBOOT_HEADSET_DIALOG = "anytime_tablet_reboot_headset";

    @NotNull
    private static final String TAG = "SettingsLanguageSection";

    @NotNull
    private static final String TEMPERATURE_UNIT_SETTING = "temperature_unit";

    @NotNull
    private static final String TIME_FORMAT = "HH:mm";

    @NotNull
    private final Context context;

    @NotNull
    private final OkHttpClient okHttpClient;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final SettingsLogger settingsLogger;

    @NotNull
    private final SettingsProvider settingsProvider;

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final Map<Integer, Integer> temperatureUnits = new HashMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection$Companion$temperatureUnits$1
        {
            put(Integer.valueOf(SettingsLanguageSection.TemperatureUnit.Celsius.getValue()), Integer.valueOf(R.string.settings_celsius_text));
            put(Integer.valueOf(SettingsLanguageSection.TemperatureUnit.Fahrenheit.getValue()), Integer.valueOf(R.string.settings_fahrenheit_text));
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
    private static final Map<String, String> timeZones = new HashMap<String, String>() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection$Companion$timeZones$1
        {
            String[] availableIDs = TimeZone.getAvailableIDs();
            Intrinsics.checkNotNullExpressionValue(availableIDs, "getAvailableIDs()");
            for (String str : availableIDs) {
                put(str, TimeZone.getTimeZone(str).getDisplayName());
            }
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

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsValue(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return containsValue((String) obj);
            }
            return false;
        }

        public /* bridge */ boolean containsValue(String str) {
            return super.containsValue((Object) str);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Set<Map.Entry<String, String>> entrySet() {
            return getEntries();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object get(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return get((String) obj);
            }
            return null;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ String get(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return get((String) obj);
            }
            return null;
        }

        public /* bridge */ String get(String str) {
            return (String) super.get((Object) str);
        }

        public /* bridge */ Set<Map.Entry<String, String>> getEntries() {
            return super.entrySet();
        }

        public /* bridge */ Set<String> getKeys() {
            return super.keySet();
        }

        @Override // java.util.HashMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
            return !(obj == null ? true : obj instanceof String) ? obj2 : getOrDefault((String) obj, (String) obj2);
        }

        public final /* bridge */ String getOrDefault(Object obj, String str) {
            return !(obj == null ? true : obj instanceof String) ? str : getOrDefault((String) obj, str);
        }

        public /* bridge */ String getOrDefault(String str, String str2) {
            return (String) super.getOrDefault((Object) str, str2);
        }

        public /* bridge */ int getSize() {
            return super.size();
        }

        public /* bridge */ Collection<String> getValues() {
            return super.values();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Set<String> keySet() {
            return getKeys();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object remove(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return remove((String) obj);
            }
            return null;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ String remove(Object obj) {
            if (obj == null ? true : obj instanceof String) {
                return remove((String) obj);
            }
            return null;
        }

        public /* bridge */ String remove(String str) {
            return (String) super.remove((Object) str);
        }

        @Override // java.util.HashMap, java.util.Map
        public final /* bridge */ boolean remove(Object obj, Object obj2) {
            if (!(obj == null ? true : obj instanceof String)) {
                return false;
            }
            if (obj2 != null ? obj2 instanceof String : true) {
                return remove((String) obj, (String) obj2);
            }
            return false;
        }

        public /* bridge */ boolean remove(String str, String str2) {
            return super.remove((Object) str, (Object) str2);
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ int size() {
            return getSize();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Collection<String> values() {
            return getValues();
        }
    };

    @JvmStatic
    @VisibleForTesting
    public static final void confirmLanguageChange(@NotNull SettingsPanelApp settingsPanelApp, @NotNull OkHttpClient okHttpClient, @Nullable DeviceLocale deviceLocale, @Nullable DeviceLocale deviceLocale2) {
        Companion.confirmLanguageChange(settingsPanelApp, okHttpClient, deviceLocale, deviceLocale2);
    }

    @JvmStatic
    @NotNull
    public static final BaseUISettingsItem.Builder get24HourFormatToggle(@NotNull Context context, @NotNull SettingsPanelApp settingsPanelApp, @NotNull String str) {
        return Companion.get24HourFormatToggle(context, settingsPanelApp, str);
    }

    @JvmStatic
    @NotNull
    public static final BaseUISettingsItem.Builder getAutomaticTimeZoneToggle(@NotNull Context context, @NotNull SettingsPanelApp settingsPanelApp) {
        return Companion.getAutomaticTimeZoneToggle(context, settingsPanelApp);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsLanguageSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp) {
        super(SettingsSectionNames.LANGUAGE_AND_REGION, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = this.panelApp.acquireAndroidSettingsViewModel();
        SettingsLogger settingsLogger = androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsLogger();
        Intrinsics.checkNotNullExpressionValue(settingsLogger, "androidSettingsViewModel.settingsLogger");
        this.settingsLogger = settingsLogger;
        OkHttpClient okHttpClient = this.panelApp.getOkHttpClient();
        Intrinsics.checkNotNullExpressionValue(okHttpClient, "panelApp.okHttpClient");
        this.okHttpClient = okHttpClient;
        ArrayList arrayList = new ArrayList(4);
        if (SettingsSectionUtil.isSectionAccessible(this.context, TabletDeepLinkingUriUtil.SETTINGS_TIME_URI, this.panelApp.isPrimaryUser())) {
            final Calendar calendar = Calendar.getInstance();
            Intrinsics.checkNotNullExpressionValue(calendar, "getInstance()");
            Date time = calendar.getTime();
            Intrinsics.checkNotNullExpressionValue(time, "calendar.getTime()");
            Locale locale = DeviceLocaleUtil.getLocale(this.context);
            String subtitle24Hour = new SimpleDateFormat(DateFormat.getBestDateTimePattern(locale, TIME_FORMAT), locale).format(time);
            SettingsDescriptiveText.Builder builderWithHeader = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_date_time_section_text);
            Intrinsics.checkNotNullExpressionValue(builderWithHeader, "Builder(context)\n       …s_date_time_section_text)");
            arrayList.add(builderWithHeader);
            Log.i(TAG, calendar.getTimeZone().getDisplayName());
            arrayList.add(getAutomaticTimeToggle());
            arrayList.add(Companion.getAutomaticTimeZoneToggle(this.context, this.panelApp));
            Companion companion = Companion;
            Context context2 = this.context;
            SettingsPanelApp settingsPanelApp = this.panelApp;
            Intrinsics.checkNotNullExpressionValue(subtitle24Hour, "subtitle24Hour");
            arrayList.add(companion.get24HourFormatToggle(context2, settingsPanelApp, subtitle24Hour));
            SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, (SettingsProvider) null, SettingsItemMetaData.LANGUAGE_REGION_TIME_ZONE).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems(timeZones.keySet().toArray(new String[0])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection.1
                @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
                public final String getValue() {
                    return calendar.getTimeZone().getID();
                }
            }).withTitleMap(timeZones).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection.2
                @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
                public final boolean onSelect(@NotNull String timezone) {
                    Intrinsics.checkNotNullParameter(timezone, "timezone");
                    return true;
                }
            }));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, null, S…mezone: String -> true })");
            arrayList.add(builderWithSettingsActionType);
        }
        SettingsDescriptiveText.Builder builderWithHeader2 = new SettingsDescriptiveText.Builder(this.context).withHeader(R.string.settings_language_region_section_text);
        Intrinsics.checkNotNullExpressionValue(builderWithHeader2, "Builder(context)\n       …uage_region_section_text)");
        arrayList.add(builderWithHeader2);
        HashMap map = new HashMap();
        for (DeviceLocale deviceLocale : DeviceLocale.values()) {
            map.put(deviceLocale, Integer.valueOf(deviceLocale.getDisplayNameId()));
        }
        final DeviceLocale deviceLocale2 = DeviceLocaleUtil.getDeviceLocale(this.context);
        SettingsItem.Builder builderWithSettingsActionType2 = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.LANGUAGE_REGION_LANGUAGE).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems(DeviceLocale.values()).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection.3
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            @Nullable
            public final DeviceLocale getValue() {
                return DeviceLocaleUtil.getDeviceLocale(SettingsLanguageSection.this.context);
            }
        }).withTitleMap(map).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection.4
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(@Nullable DeviceLocale deviceLocale3) {
                SettingsLanguageSection.Companion.confirmLanguageChange(SettingsLanguageSection.this.panelApp, SettingsLanguageSection.this.okHttpClient, deviceLocale2, deviceLocale3);
                return false;
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType2, "Builder(\n               …se\n                    })");
        arrayList.add(builderWithSettingsActionType2);
        final PreferencesManager preferencesManager = this.panelApp.getPreferencesManager();
        SettingsItem.Builder builderWithSettingsActionType3 = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.LANGUAGE_REGION_TEMPERATURE_UNIT).withDeviceConfigs(SystemUXDeviceConfig.SETTINGS_TEMPERATURE_UNIT).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems(temperatureUnits.keySet().toArray(new Integer[0])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection.5
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Integer getValue() {
                Pair integer = preferencesManager.getInteger(SettingsLanguageSection.TEMPERATURE_UNIT_SETTING);
                Object obj = integer.first;
                Intrinsics.checkNotNullExpressionValue(obj, "setting.first");
                return ((Boolean) obj).booleanValue() ? (Integer) integer.second : Integer.valueOf(TemperatureUnit.Celsius.getValue());
            }
        }).withTitleMap(temperatureUnits).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection.6
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public /* bridge */ /* synthetic */ boolean onSelect(Object obj) {
                return onSelect(((Number) obj).intValue());
            }

            public final boolean onSelect(int i) {
                preferencesManager.set(SettingsLanguageSection.TEMPERATURE_UNIT_SETTING, i);
                return true;
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType3, "Builder(\n               …ue\n                    })");
        arrayList.add(builderWithSettingsActionType3);
        addSettingsItems(arrayList);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* compiled from: SettingsLanguageSection.kt */
    @Metadata
    enum TemperatureUnit {
        Fahrenheit(1),
        Celsius(2);

        private final int value;

        TemperatureUnit(int i) {
            this.value = i;
        }

        public final int getValue() {
            return this.value;
        }
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.settingsLogger.logSettingsSectionDestroyed(getTitle());
        this.panelApp.releaseAndroidSettingsViewModel();
    }

    @NotNull
    public final BaseUISettingsItem.Builder getAutomaticTimeToggle() {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.LANGUAGE_REGION_AUTO_TIME).withSubtitle(this.context.getResources().getString(R.string.settings_auto_time_subtitle)).withSettingsActionType(new SettingsToggleActionType.Builder(this.settingsProvider, SettingsItemMetaData.LANGUAGE_REGION_AUTO_TIME.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection.getAutomaticTimeToggle.1
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                Intrinsics.checkNotNullParameter(toggle, "toggle");
                SettingsLanguageSection.this.setAutoTime(z, toggle);
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "fun getAutomaticTimeTogg…e)\n                })\n  }");
        return builderWithSettingsActionType;
    }

    public final void setAutoTime(boolean z, @NotNull SettingsToggleActionType toggle) {
        Intrinsics.checkNotNullParameter(toggle, "toggle");
        Log.i(TAG, "Settings auto time toggled: " + z);
        this.settingsProvider.setBooleanValue(SettingsItemMetaData.LANGUAGE_REGION_AUTO_TIME.getId(), z);
        toggle.refreshToggle();
    }

    /* compiled from: SettingsLanguageSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void confirm24HourFormatToggle(SettingsPanelApp settingsPanelApp, boolean z, SettingsToggleActionType settingsToggleActionType) {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void confirmAutoTimeZoneToggle(SettingsPanelApp settingsPanelApp, boolean z, SettingsToggleActionType settingsToggleActionType) {
        }

        private Companion() {
        }

        @JvmStatic
        @NotNull
        public final BaseUISettingsItem.Builder getAutomaticTimeZoneToggle(@NotNull Context context, @NotNull final SettingsPanelApp panelApp) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, (SettingsProvider) null, SettingsItemMetaData.LANGUAGE_REGION_AUTO_TIME_ZONE).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection$Companion$getAutomaticTimeZoneToggle$1
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return true;
                }
            }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection$Companion$getAutomaticTimeZoneToggle$2
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                    Intrinsics.checkNotNullParameter(toggle, "toggle");
                    SettingsLanguageSection.Companion.confirmAutoTimeZoneToggle(panelApp, z, toggle);
                }
            }));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "panelApp: SettingsPanelA…gle)\n                  })");
            return builderWithSettingsActionType;
        }

        @JvmStatic
        @NotNull
        public final BaseUISettingsItem.Builder get24HourFormatToggle(@NotNull Context context, @NotNull final SettingsPanelApp panelApp, @NotNull String subtitle) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(subtitle, "subtitle");
            SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, (SettingsProvider) null, SettingsItemMetaData.LANGUAGE_REGION_24_HOUR_FORMAT).withSubtitle(subtitle).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection$Companion$get24HourFormatToggle$1
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return true;
                }
            }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection$Companion$get24HourFormatToggle$2
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, @NotNull SettingsToggleActionType toggle) {
                    Intrinsics.checkNotNullParameter(toggle, "toggle");
                    SettingsLanguageSection.Companion.confirm24HourFormatToggle(panelApp, z, toggle);
                }
            }));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "panelApp: SettingsPanelA…gle)\n                  })");
            return builderWithSettingsActionType;
        }

        @JvmStatic
        @VisibleForTesting
        public final void confirmLanguageChange(@NotNull final SettingsPanelApp panelApp, @NotNull final OkHttpClient okHttpClient, @Nullable DeviceLocale deviceLocale, @Nullable final DeviceLocale deviceLocale2) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(okHttpClient, "okHttpClient");
            if (deviceLocale == deviceLocale2) {
                return;
            }
            Context context = panelApp.getContext();
            Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
            DialogDefinitionCustom rebootDialog = getRebootDialog(context);
            rebootDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection$Companion$confirmLanguageChange$1
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(@NotNull DialogResult result) {
                    Intrinsics.checkNotNullParameter(result, "result");
                    if (!Intrinsics.areEqual("continue", result.getDialogAction()) || deviceLocale2 == null) {
                        return true;
                    }
                    OkHttpClient okHttpClient2 = okHttpClient;
                    String accessToken = panelApp.getAccessToken();
                    final DeviceLocale deviceLocale3 = deviceLocale2;
                    final SettingsPanelApp settingsPanelApp = panelApp;
                    DeviceLocaleGraphQLUtil.setLocale(okHttpClient2, accessToken, deviceLocale3, new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsLanguageSection$Companion$confirmLanguageChange$1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            DeviceLocaleUtil.setDeviceLocale(settingsPanelApp.getContext(), deviceLocale3);
                        }
                    });
                    return true;
                }
            });
            panelApp.getDialogManager().showDialog(rebootDialog);
        }

        private final DialogDefinitionCustom getRebootDialog(Context context) {
            Resources resources = context.getResources();
            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(SettingsLanguageSection.REBOOT_HEADSET_DIALOG, resources.getString(R.string.settings_confirm_reboot_dialog_title), resources.getString(R.string.settings_confirm_reboot_dialog_body));
            dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_confirm_reboot_dialog_cancel_button)));
            dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_confirm_reboot_dialog_restart_button)));
            return dialogDefinitionCustom;
        }
    }
}
