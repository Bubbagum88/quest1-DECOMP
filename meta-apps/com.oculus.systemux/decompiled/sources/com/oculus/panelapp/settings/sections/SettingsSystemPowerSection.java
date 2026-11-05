package com.oculus.panelapp.settings.sections;

import android.content.Context;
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
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import java.util.SortedMap;
import java.util.TreeMap;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsSystemPowerSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsSystemPowerSection extends SettingsSection {
    private static final int DEFAULT_AUTOSLEEP_TIME_SECONDS = 15;
    private static final int DEFAULT_IDLE_SHUTDOWN_TIME_MINUTES = 0;

    @NotNull
    private static final String IDLE_SHUTDOWN_TIME = "idle_shutdown_time";

    @Nullable
    private static SettingsProvider settingsProvider;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final SettingsLogger settingsLogger;

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final SortedMap<Integer, Integer> autoSleepTimes = new TreeMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemPowerSection$Companion$autoSleepTimes$1
        {
            put(15, Integer.valueOf(R.string.settings_autosleep_15));
            put(60, Integer.valueOf(R.string.settings_autosleep_60));
            put(120, Integer.valueOf(R.string.settings_autosleep_120));
            put(180, Integer.valueOf(R.string.settings_autosleep_180));
            put(300, Integer.valueOf(R.string.settings_autosleep_300));
            put(900, Integer.valueOf(R.string.settings_autosleep_900));
            put(14400, Integer.valueOf(R.string.settings_autosleep_14400));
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
    private static final SortedMap<Integer, Integer> idleShutdownTimes = new TreeMap<Integer, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemPowerSection$Companion$idleShutdownTimes$1
        {
            put(-1, Integer.valueOf(R.string.settings_idle_shutdown_default));
            put(0, Integer.valueOf(R.string.settings_idle_shutdown_0));
            put(15, Integer.valueOf(R.string.settings_idle_shutdown_15));
            put(60, Integer.valueOf(R.string.settings_idle_shutdown_60));
            put(120, Integer.valueOf(R.string.settings_idle_shutdown_120));
            put(180, Integer.valueOf(R.string.settings_idle_shutdown_180));
            put(360, Integer.valueOf(R.string.settings_idle_shutdown_360));
            put(720, Integer.valueOf(R.string.settings_idle_shutdown_720));
            put(1440, Integer.valueOf(R.string.settings_idle_shutdown_1440));
            put(2880, Integer.valueOf(R.string.settings_idle_shutdown_2880));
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

    @JvmStatic
    @NotNull
    public static final BaseUISettingsItem.Builder getAutoSleepItem(@NotNull Context context, @NotNull SettingsManager settingsManager, @NotNull AndroidSettingsViewModel androidSettingsViewModel) {
        return Companion.getAutoSleepItem(context, settingsManager, androidSettingsViewModel);
    }

    @JvmStatic
    @NotNull
    public static final BaseUISettingsItem.Builder getAutoWakeItem(@NotNull Context context) {
        return Companion.getAutoWakeItem(context);
    }

    @JvmStatic
    @NotNull
    public static final BaseUISettingsItem.Builder getIdleShutdownItem(@NotNull Context context, @NotNull SettingsManager settingsManager, @NotNull AndroidSettingsViewModel androidSettingsViewModel) {
        return Companion.getIdleShutdownItem(context, settingsManager, androidSettingsViewModel);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsSystemPowerSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp) {
        super(SettingsSectionNames.SYSTEM_POWER, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.panelApp = panelApp;
        Companion companion = Companion;
        settingsProvider = SettingsProvider.getInstance();
        AndroidSettingsViewModel androidSettingsViewModel = this.panelApp.acquireAndroidSettingsViewModel();
        SettingsLogger settingsLogger = androidSettingsViewModel.getSettingsLogger();
        Intrinsics.checkNotNullExpressionValue(settingsLogger, "androidSettingsViewModel.settingsLogger");
        this.settingsLogger = settingsLogger;
        SettingsManager settingsManager = new SettingsManager();
        ArrayList arrayList = new ArrayList(2);
        arrayList.add(Companion.getAutoWakeItem(context));
        Companion companion2 = Companion;
        Intrinsics.checkNotNullExpressionValue(androidSettingsViewModel, "androidSettingsViewModel");
        arrayList.add(companion2.getAutoSleepItem(context, settingsManager, androidSettingsViewModel));
        arrayList.add(Companion.getIdleShutdownItem(context, settingsManager, androidSettingsViewModel));
        addSettingsItems(arrayList);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.settingsLogger.logSettingsSectionDestroyed(getTitle());
        this.panelApp.releaseAndroidSettingsViewModel();
    }

    /* compiled from: SettingsSystemPowerSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @NotNull
        public final BaseUISettingsItem.Builder getAutoWakeItem(@NotNull Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, SettingsSystemPowerSection.settingsProvider, SettingsItemMetaData.POWER_AUTO_WAKE).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey("autowake"));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(context, setting…ettingsManager.AUTOWAKE))");
            return builderWithSettingsActionType;
        }

        @JvmStatic
        @NotNull
        public final BaseUISettingsItem.Builder getAutoSleepItem(@NotNull Context context, @NotNull final SettingsManager settingsManager, @NotNull AndroidSettingsViewModel androidSettingsViewModel) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(settingsManager, "settingsManager");
            Intrinsics.checkNotNullParameter(androidSettingsViewModel, "androidSettingsViewModel");
            SettingsItem.Builder builder = new SettingsItem.Builder(context, SettingsSystemPowerSection.settingsProvider, SettingsItemMetaData.POWER_AUTO_SLEEP);
            SettingsDropdownActionType.Builder builderWithDropdownVisibilityHandler = new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler());
            Set setKeySet = SettingsSystemPowerSection.autoSleepTimes.keySet();
            Intrinsics.checkNotNullExpressionValue(setKeySet, "autoSleepTimes.keys");
            SettingsItem.Builder builderWithSettingsActionType = builder.withSettingsActionType(builderWithDropdownVisibilityHandler.withItems(setKeySet.toArray(new Integer[0])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemPowerSection$Companion$getAutoSleepItem$1
                @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
                public final Integer getValue() {
                    return Integer.valueOf(settingsManager.getInt("autosleep_time", 15));
                }
            }).withTitleMap(SettingsSystemPowerSection.autoSleepTimes).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemPowerSection$Companion$getAutoSleepItem$2
                @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
                public /* bridge */ /* synthetic */ boolean onSelect(Object obj) {
                    return onSelect(((Number) obj).intValue());
                }

                public final boolean onSelect(int i) {
                    return settingsManager.setInt("autosleep_time", i);
                }
            }));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "settingsManager: Setting…ime)\n                  })");
            return builderWithSettingsActionType;
        }

        @JvmStatic
        @NotNull
        public final BaseUISettingsItem.Builder getIdleShutdownItem(@NotNull Context context, @NotNull final SettingsManager settingsManager, @NotNull AndroidSettingsViewModel androidSettingsViewModel) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(settingsManager, "settingsManager");
            Intrinsics.checkNotNullParameter(androidSettingsViewModel, "androidSettingsViewModel");
            SettingsItem.Builder builder = new SettingsItem.Builder(context, SettingsSystemPowerSection.settingsProvider, SettingsItemMetaData.POWER_IDLE_SHUTDOWN);
            SettingsDropdownActionType.Builder builderWithDropdownVisibilityHandler = new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler());
            Set setKeySet = SettingsSystemPowerSection.idleShutdownTimes.keySet();
            Intrinsics.checkNotNullExpressionValue(setKeySet, "idleShutdownTimes.keys");
            SettingsItem.Builder builderWithSettingsActionType = builder.withSettingsActionType(builderWithDropdownVisibilityHandler.withItems(setKeySet.toArray(new Integer[0])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemPowerSection$Companion$getIdleShutdownItem$1
                @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
                public final Integer getValue() {
                    return Integer.valueOf(settingsManager.getInt("idle_shutdown_time", 0));
                }
            }).withTitleMap(SettingsSystemPowerSection.idleShutdownTimes).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSystemPowerSection$Companion$getIdleShutdownItem$2
                @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
                public /* bridge */ /* synthetic */ boolean onSelect(Object obj) {
                    return onSelect(((Number) obj).intValue());
                }

                public final boolean onSelect(int i) {
                    return settingsManager.setInt("idle_shutdown_time", i);
                }
            }));
            Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "settingsManager: Setting…ime)\n                  })");
            return builderWithSettingsActionType;
        }
    }
}
