package com.facebook.mobileconfig.metadata;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import com.facebook.mobileconfig.specifier.MobileConfigKeyUtils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* loaded from: classes.dex */
public class ParamsMapList {
    public final List<ParamsMapEntry> entries;

    @Nullable
    private Map<String, Integer> specToIndex = null;

    @Nullable
    private Map<String, Integer> nameToIndex = null;

    @Nullable
    private Map<Integer, Integer> keyToIndex = null;

    @Nullable
    private Map<Integer, ParamsListRegion> indexToRegion = null;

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

    public synchronized List<ParamsMapEntry> entriesOfConfig(int configIndex) {
        ParamsListRegion region = getIndexToRegion().get(Integer.valueOf(configIndex));
        if (region != null) {
            return this.entries.subList(region.begin, region.end);
        }
        return Collections.emptyList();
    }

    @Nullable
    private synchronized ParamsMapEntry getFirstParamEntry(int configIndex) {
        ParamsListRegion region = getIndexToRegion().get(Integer.valueOf(configIndex));
        if (region != null && region.begin >= 0 && region.begin < this.entries.size()) {
            return this.entries.get(region.begin);
        }
        return null;
    }

    @Nullable
    public synchronized String getConfigName(int configIndex) {
        ParamsMapEntry entry;
        entry = getFirstParamEntry(configIndex);
        return entry != null ? entry.configName : null;
    }

    @Nullable
    public synchronized String getConfigSpecByIndex(int configIndex) {
        String configSpec;
        ParamsMapEntry entry = getFirstParamEntry(configIndex);
        if (entry != null) {
            configSpec = MobileConfigKeyUtils.getConfigSpec(entry.configKey, entry.configName);
        } else {
            configSpec = null;
        }
        return configSpec;
    }

    public synchronized Map<String, Integer> getConfigIndexes() {
        if (this.nameToIndex == null) {
            this.nameToIndex = new HashMap();
            for (ParamsMapEntry entry : this.entries) {
                this.nameToIndex.put(entry.configName, Integer.valueOf(entry.configIndex));
            }
        }
        return this.nameToIndex;
    }

    public synchronized Map<Integer, Integer> getConfigIndexesFromKey() {
        if (this.keyToIndex == null) {
            this.keyToIndex = new HashMap();
            for (ParamsMapEntry entry : this.entries) {
                if (MobileConfigKeyUtils.validConfigKey(entry.configKey)) {
                    this.keyToIndex.put(Integer.valueOf(entry.configKey), Integer.valueOf(entry.configIndex));
                }
            }
        }
        return this.keyToIndex;
    }

    public synchronized Map<String, Integer> getConfigSpecToIndexMapping() {
        if (this.specToIndex == null) {
            this.specToIndex = new HashMap();
            for (ParamsMapEntry entry : this.entries) {
                this.specToIndex.put(MobileConfigKeyUtils.getConfigSpec(entry.configKey, entry.configName), Integer.valueOf(entry.configIndex));
            }
        }
        return this.specToIndex;
    }

    public synchronized Map<Integer, ParamsListRegion> getIndexToRegion() {
        if (this.indexToRegion == null) {
            this.indexToRegion = new HashMap();
            int configStartPos = -1;
            int lastConfigIndex = -1;
            int iterPos = -1;
            for (ParamsMapEntry entry : this.entries) {
                iterPos++;
                if (entry.configIndex != lastConfigIndex) {
                    if (lastConfigIndex >= 0) {
                        this.indexToRegion.put(Integer.valueOf(lastConfigIndex), new ParamsListRegion(configStartPos, iterPos));
                    }
                    configStartPos = iterPos;
                    lastConfigIndex = entry.configIndex;
                }
            }
            if (lastConfigIndex >= 0) {
                this.indexToRegion.put(Integer.valueOf(lastConfigIndex), new ParamsListRegion(configStartPos, this.entries.size()));
            }
        }
        return this.indexToRegion;
    }

    @Nullable
    public ParamsMapEntry findByNames(String configName, String paramName) {
        Integer configIndex;
        if (configName == null || paramName == null || (configIndex = getConfigIndexes().get(configName)) == null) {
            return null;
        }
        for (ParamsMapEntry entry : entriesOfConfig(configIndex.intValue())) {
            if (paramName.equals(entry.paramName)) {
                return entry;
            }
        }
        return null;
    }
}
