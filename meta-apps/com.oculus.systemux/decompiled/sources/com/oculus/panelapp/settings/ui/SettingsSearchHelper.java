package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.SharedPreferences;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import com.oculus.common.settings.BaseSettingsItem;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.ui.SettingsSearchResultRecord;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.function.Function;
import java.util.stream.Collectors;
import java.util.stream.Stream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsSearchHelper {
    private static final int DEFAULT_VAL = 0;
    private static final int MAX_TOP_SEARCHES = 5;
    private static final String RANKING_PREFS = "search_ranking_preferences";
    private static final String TAG = LoggingUtil.tag(SettingsSearchHelper.class);
    private static final int SEARCH_ICON_DRAWABLE_ID = R.drawable.oc_icon_search_filled_24;
    private static final int POPULAR_SEARCH_ICON_DRAWABLE_ID = R.drawable.oc_icon_star_full_filled_24;
    private static final int POPULAR_SEARCHES_HEADER_STRING_ID = com.oculus.panelapp.settings.R.string.settings_search_popular_searches_header;

    public static List<SettingsSearchResultRecord> createSearchResults(Context context, List<BaseSettingsItem> list, String str, Runnable runnable) {
        Locale locale = context.getResources().getConfiguration().getLocales().get(0);
        HashMap map = new HashMap();
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        SharedPreferences sharedPreferencesFetchRankingPrefs = fetchRankingPrefs(context);
        for (BaseSettingsItem baseSettingsItem : list) {
            if (baseSettingsItem.getPlainTitle().toLowerCase(locale != null ? locale : Locale.getDefault()).indexOf(str) <= -1) {
                if (baseSettingsItem.getPlainSubtitle() != null) {
                    if (baseSettingsItem.getPlainSubtitle().toLowerCase(locale != null ? locale : Locale.getDefault()).indexOf(str) > -1) {
                    }
                }
            }
            int i = sharedPreferencesFetchRankingPrefs.getInt(baseSettingsItem.getId(), 0);
            if (i > 0) {
                map.put(baseSettingsItem, Integer.valueOf(i));
            } else {
                SettingsSearchResultRecord settingsSearchResultRecordCreateSearchResultRecordFromItem = createSearchResultRecordFromItem(context, baseSettingsItem, SEARCH_ICON_DRAWABLE_ID, false, null);
                if (settingsSearchResultRecordCreateSearchResultRecordFromItem != null) {
                    arrayList.add(settingsSearchResultRecordCreateSearchResultRecordFromItem);
                }
            }
        }
        Iterator<BaseSettingsItem> it = consolidateRankedResults(map).iterator();
        while (it.hasNext()) {
            SettingsSearchResultRecord settingsSearchResultRecordCreateSearchResultRecordFromItem2 = createSearchResultRecordFromItem(context, it.next(), POPULAR_SEARCH_ICON_DRAWABLE_ID, true, runnable);
            if (settingsSearchResultRecordCreateSearchResultRecordFromItem2 != null) {
                arrayList2.add(settingsSearchResultRecordCreateSearchResultRecordFromItem2);
            }
        }
        ArrayList arrayList3 = new ArrayList();
        arrayList3.addAll(arrayList2);
        arrayList3.addAll(arrayList);
        return arrayList3;
    }

    private static List<BaseSettingsItem> consolidateRankedResults(Map<BaseSettingsItem, Integer> map) {
        Comparator<? super Map.Entry<BaseSettingsItem, Integer>> comparatorReverseOrder;
        Comparator comparatorComparing = Comparator.comparing(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$MglhcRNC4x_Kjv-f2MfPy5icuxg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (Integer) ((Map.Entry) obj).getValue();
            }
        }, Comparator.reverseOrder());
        Comparator comparatorComparing2 = Comparator.comparing(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchHelper$pP89k9vmwrkBRZYUuQGUTPLr9ZM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BaseSettingsItem) ((Map.Entry) obj).getKey()).getTitle();
            }
        });
        Stream<Map.Entry<BaseSettingsItem, Integer>> stream = map.entrySet().stream();
        if (comparatorComparing != null && comparatorComparing.thenComparing(comparatorComparing2) != null) {
            comparatorReverseOrder = comparatorComparing.thenComparing(comparatorComparing2);
        } else {
            comparatorReverseOrder = Collections.reverseOrder(Map.Entry.comparingByValue());
        }
        return (List) stream.sorted(comparatorReverseOrder).map(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$-d2VrU-Fd1gTSCZRLUcSW36wnvQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (BaseSettingsItem) ((Map.Entry) obj).getKey();
            }
        }).collect(Collectors.toList());
    }

    public static List<SettingsSearchResultRecord> createTopSearchedResults(Context context, List<BaseSettingsItem> list, Runnable runnable) {
        SettingsSearchResultRecord settingsSearchResultRecordCreateSearchResultRecordFromItem;
        SharedPreferences sharedPreferencesFetchRankingPrefs = fetchRankingPrefs(context);
        ArrayList arrayList = new ArrayList();
        for (String str : convertRankingsToList(sharedPreferencesFetchRankingPrefs.getAll())) {
            for (BaseSettingsItem baseSettingsItem : list) {
                if (baseSettingsItem.getId().equals(str) && (settingsSearchResultRecordCreateSearchResultRecordFromItem = createSearchResultRecordFromItem(context, baseSettingsItem, POPULAR_SEARCH_ICON_DRAWABLE_ID, true, runnable)) != null) {
                    arrayList.add(settingsSearchResultRecordCreateSearchResultRecordFromItem);
                }
            }
        }
        return arrayList;
    }

    private static List<String> convertRankingsToList(Map<String, Integer> map) {
        return (List) map.entrySet().stream().sorted(Collections.reverseOrder(Map.Entry.comparingByValue())).map(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$CSz_ibwXhtkKNl72Q8tR5oBgkWk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (String) ((Map.Entry) obj).getKey();
            }
        }).limit(5L).collect(Collectors.toList());
    }

    private static SharedPreferences fetchRankingPrefs(Context context) {
        return context.getSharedPreferences(RANKING_PREFS, 0);
    }

    @VisibleForTesting
    static void modifyItemRanking(String str, Context context) {
        SharedPreferences sharedPreferencesFetchRankingPrefs = fetchRankingPrefs(context);
        if (sharedPreferencesFetchRankingPrefs != null) {
            sharedPreferencesFetchRankingPrefs.edit().putInt(str, sharedPreferencesFetchRankingPrefs.getInt(str, 0) + 1).apply();
        }
    }

    @VisibleForTesting
    static void resetItemRanking(String str, Context context) {
        SharedPreferences sharedPreferencesFetchRankingPrefs = fetchRankingPrefs(context);
        if (sharedPreferencesFetchRankingPrefs != null) {
            sharedPreferencesFetchRankingPrefs.edit().remove(str).apply();
        }
    }

    @Nullable
    private static SettingsSearchResultRecord createSearchResultRecordFromItem(Context context, BaseSettingsItem baseSettingsItem, int i, boolean z, @Nullable Runnable runnable) {
        SettingsSectionNames section = SettingsItemMetaData.getById(baseSettingsItem.getId()).getSection();
        if (baseSettingsItem.getDeepLink() == null || section == null) {
            return null;
        }
        SettingsSearchResultRecord.Builder builderIsRanked = new SettingsSearchResultRecord.Builder(baseSettingsItem.getTitle(), context).withUri(baseSettingsItem.getDeepLink()).withPath(section.getPath(context)).withId(baseSettingsItem.getId()).withIcon(context.getDrawable(i)).isRanked(z);
        if (runnable != null) {
            builderIsRanked.withRefreshSearchResults(runnable);
        }
        return builderIsRanked.build();
    }

    public static SettingsSearchResultRecord createPopularSearchesHeaderItem(Context context, Runnable runnable) {
        return new SettingsSearchResultRecord.Builder(context.getResources().getString(POPULAR_SEARCHES_HEADER_STRING_ID), context).isHeader(true).withRefreshSearchResults(runnable).build();
    }

    @VisibleForTesting
    static void clearAllRankingPreferences(Context context) {
        SharedPreferences sharedPreferencesFetchRankingPrefs = fetchRankingPrefs(context);
        if (sharedPreferencesFetchRankingPrefs != null) {
            sharedPreferencesFetchRankingPrefs.edit().clear().apply();
        }
    }
}
