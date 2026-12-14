package com.facebook.mobileconfig.metadata;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import com.facebook.mobileconfig.specifier.MobileConfigKeyUtils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* loaded from: classes.dex */
public class ParamsMapList {
    private static final String TAG = "ParamsMapList";
    public final List<ParamsMapEntry> entries;
    private final Provider<CoreIndices> mCoreIndicesProvider = new MobileConfigMemorized(new Provider<CoreIndices>() { // from class: com.facebook.mobileconfig.metadata.ParamsMapList.1
        private void onFoundConfigRegion(Map<Integer, Integer> keyToIndex, Map<Integer, ParamsListRegion> indexToRegion, int begin, int end) {
            if (begin < 0 || end > ParamsMapList.this.entries.size() || begin >= end) {
                BLog.w(ParamsMapList.TAG, "trying to insert invalid params map region, begin:%d, end:%d, pm_size:%d", Integer.valueOf(begin), Integer.valueOf(end), Integer.valueOf(ParamsMapList.this.entries.size()));
                return;
            }
            ParamsMapEntry beginEntry = ParamsMapList.this.entries.get(begin);
            indexToRegion.put(Integer.valueOf(beginEntry.configIndex), new ParamsListRegion(begin, end));
            if (MobileConfigKeyUtils.validConfigKey(beginEntry.configKey)) {
                keyToIndex.put(Integer.valueOf(beginEntry.configKey), Integer.valueOf(beginEntry.configIndex));
            }
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // javax.inject.Provider
        public CoreIndices get() {
            Map<Integer, Integer> keyToIndex = new HashMap<>();
            Map<Integer, ParamsListRegion> indexToRegion = new HashMap<>();
            int configStartPos = -1;
            int lastConfigIndex = -1;
            int iterPos = -1;
            for (ParamsMapEntry entry : ParamsMapList.this.entries) {
                iterPos++;
                if (entry.configIndex != lastConfigIndex) {
                    if (lastConfigIndex >= 0) {
                        onFoundConfigRegion(keyToIndex, indexToRegion, configStartPos, iterPos);
                    }
                    configStartPos = iterPos;
                    lastConfigIndex = entry.configIndex;
                }
            }
            if (lastConfigIndex >= 0) {
                onFoundConfigRegion(keyToIndex, indexToRegion, configStartPos, ParamsMapList.this.entries.size());
            }
            return new CoreIndices(keyToIndex, indexToRegion);
        }
    });
    private final Provider<NamesRelatedIndices> mNamesRelatedIndicesProvider = new MobileConfigMemorized(new Provider() { // from class: com.facebook.mobileconfig.metadata.-$$Lambda$ParamsMapList$HiA5TPPAaCZeDwWI5Dx08Svc0Ic
        @Override // javax.inject.Provider
        public final Object get() {
            return ParamsMapList.this.lambda$new$0$ParamsMapList();
        }
    });

    static class CoreIndices {
        final Map<Integer, ParamsListRegion> mIndexToRegion;
        final Map<Integer, Integer> mKeyToIndex;

        CoreIndices(Map<Integer, Integer> keyToIndex, Map<Integer, ParamsListRegion> indexToRegion) {
            this.mKeyToIndex = Collections.unmodifiableMap(keyToIndex);
            this.mIndexToRegion = Collections.unmodifiableMap(indexToRegion);
        }
    }

    static class NamesRelatedIndices {
        final Map<String, Integer> mNameToIndex;

        NamesRelatedIndices(Map<String, Integer> nameToIndex) {
            this.mNameToIndex = Collections.unmodifiableMap(nameToIndex);
        }
    }

    public static class ParamsListRegion {
        public int begin;
        public int end;

        public ParamsListRegion(int begin, int end) {
            this.begin = begin;
            this.end = end;
        }
    }

    public ParamsMapList(List<ParamsMapEntry> entryList) {
        this.entries = Collections.unmodifiableList(new ArrayList(entryList));
    }

    public /* synthetic */ NamesRelatedIndices lambda$new$0$ParamsMapList() {
        Map<String, Integer> nameToIndex = new HashMap<>();
        int lastConfigIndex = -1;
        for (ParamsMapEntry entry : this.entries) {
            if (entry.configIndex != lastConfigIndex) {
                if (!entry.configName.isEmpty()) {
                    nameToIndex.put(entry.configName, Integer.valueOf(entry.configIndex));
                }
                lastConfigIndex = entry.configIndex;
            }
        }
        return new NamesRelatedIndices(nameToIndex);
    }

    private Map<Integer, ParamsListRegion> getConfigIndexToRegionMap() {
        return this.mCoreIndicesProvider.get().mIndexToRegion;
    }

    @Nullable
    private ParamsMapEntry getFirstEntryOfConfigIndex(int configIndex) {
        ParamsListRegion region = getConfigIndexToRegionMap().get(Integer.valueOf(configIndex));
        if (region != null) {
            return this.entries.get(region.begin);
        }
        return null;
    }

    public int getConfigCount() {
        return getConfigIndexToRegionMap().size();
    }

    public List<ParamsMapEntry> getEntriesOfConfigIndex(int configIndex) {
        ParamsListRegion region = getConfigIndexToRegionMap().get(Integer.valueOf(configIndex));
        if (region != null) {
            return this.entries.subList(region.begin, region.end);
        }
        return Collections.emptyList();
    }

    public List<ParamsMapEntry> getEntriesOfConfigKey(int configKey) {
        Integer configIndex = getConfigKeyToIndexMap().get(Integer.valueOf(configKey));
        if (configIndex == null) {
            return Collections.emptyList();
        }
        return getEntriesOfConfigIndex(configIndex.intValue());
    }

    @Nullable
    public String getConfigName(int configIndex) {
        ParamsMapEntry entry = getFirstEntryOfConfigIndex(configIndex);
        if (entry != null) {
            return entry.configName;
        }
        return null;
    }

    public Map<String, Integer> getConfigNameToIndexMap() {
        return this.mNamesRelatedIndicesProvider.get().mNameToIndex;
    }

    public Map<Integer, Integer> getConfigKeyToIndexMap() {
        return this.mCoreIndicesProvider.get().mKeyToIndex;
    }

    @Nullable
    public ParamsMapEntry findByNames(String configName, String paramName) {
        Integer configIndex;
        if (configName == null || paramName == null || (configIndex = getConfigNameToIndexMap().get(configName)) == null) {
            return null;
        }
        for (ParamsMapEntry entry : getEntriesOfConfigIndex(configIndex.intValue())) {
            if (paramName.equals(entry.paramName)) {
                return entry;
            }
        }
        return null;
    }

    @Nullable
    public ParamsMapEntry findByStableIds(int configKey, int paramKey) {
        List<ParamsMapEntry> params = getEntriesOfConfigKey(configKey);
        if (params.isEmpty()) {
            return null;
        }
        ParamsMapEntry targetParamEntry = new ParamsMapEntry("", "", paramKey, 0, 0, 0, 0, 2, false, false, configKey, false);
        int foundIndex = Collections.binarySearch(params, targetParamEntry, new Comparator() { // from class: com.facebook.mobileconfig.metadata.-$$Lambda$ParamsMapList$t2rVNtMczhHKmlciho39S3h_m4I
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return ParamsMapList.lambda$findByStableIds$1((ParamsMapEntry) obj, (ParamsMapEntry) obj2);
            }
        });
        if (foundIndex < 0) {
            return null;
        }
        return params.get(foundIndex);
    }

    static /* synthetic */ int lambda$findByStableIds$1(ParamsMapEntry p1, ParamsMapEntry p2) {
        return p1.key - p2.key;
    }
}
