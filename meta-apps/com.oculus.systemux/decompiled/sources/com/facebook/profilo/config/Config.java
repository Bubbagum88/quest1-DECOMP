package com.facebook.profilo.config;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface Config {
    long getID();

    ConfigParams getTraceConfigParams(int i);

    String[] getTraceConfigProviders(int i);

    int optSystemConfigParamInt(String str, int i);

    boolean optTraceConfigParamBool(int i, String str, boolean z);

    int optTraceConfigParamInt(int i, String str, int i2);

    @Nullable
    int[] optTraceConfigParamIntList(int i, String str);

    @Nullable
    String optTraceConfigParamString(int i, String str, @Nullable String str2);

    @Nullable
    String[] optTraceConfigParamStringList(int i, String str);
}
