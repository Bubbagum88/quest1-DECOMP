package com.facebook.profilo.config;

import java.util.TreeMap;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class ConfigImpl implements Config {
    private final long mId;
    private final ConfigParams mSystemConfig;
    private final ConfigTraceConfig[] mTraceConfigs;

    public ConfigImpl(long j, ConfigParams configParams, ConfigTraceConfig... configTraceConfigArr) {
        this.mId = j;
        this.mSystemConfig = configParams;
        this.mTraceConfigs = configTraceConfigArr;
    }

    @Nullable
    private static <T> T optParam(@Nullable TreeMap<String, T> treeMap, String str, @Nullable T t) {
        return (treeMap == null || !treeMap.containsKey(str)) ? t : treeMap.get(str);
    }

    @Override // com.facebook.profilo.config.Config
    public int optSystemConfigParamInt(String str, int i) {
        return ((Integer) optParam(this.mSystemConfig.intParams, str, Integer.valueOf(i))).intValue();
    }

    @Override // com.facebook.profilo.config.Config
    public String[] getTraceConfigProviders(int i) {
        String[] strArr = this.mTraceConfigs[i].enabledProviders;
        return strArr == null ? new String[0] : strArr;
    }

    @Override // com.facebook.profilo.config.Config
    public int optTraceConfigParamInt(int i, String str, int i2) {
        return ((Integer) optParam(this.mTraceConfigs[i].params.intParams, str, Integer.valueOf(i2))).intValue();
    }

    @Override // com.facebook.profilo.config.Config
    public boolean optTraceConfigParamBool(int i, String str, boolean z) {
        return ((Boolean) optParam(this.mTraceConfigs[i].params.boolParams, str, Boolean.valueOf(z))).booleanValue();
    }

    @Override // com.facebook.profilo.config.Config
    @Nullable
    public String optTraceConfigParamString(int i, String str, @Nullable String str2) {
        return (String) optParam(this.mTraceConfigs[i].params.stringParams, str, str2);
    }

    @Override // com.facebook.profilo.config.Config
    public int[] optTraceConfigParamIntList(int i, String str) {
        return (int[]) optParam(this.mTraceConfigs[i].params.intListParams, str, null);
    }

    @Override // com.facebook.profilo.config.Config
    public String[] optTraceConfigParamStringList(int i, String str) {
        return (String[]) optParam(this.mTraceConfigs[i].params.stringListParams, str, null);
    }

    @Override // com.facebook.profilo.config.Config
    public ConfigParams getTraceConfigParams(int i) {
        return getTraceConfigParams(i);
    }

    @Override // com.facebook.profilo.config.Config
    public long getID() {
        return this.mId;
    }
}
