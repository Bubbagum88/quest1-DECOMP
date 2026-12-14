package com.facebook.mobileconfig.metadata;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParamsMapEntry {
    public final int configIndex;
    public String configName;
    public String paramName;
    public final int paramType;

    public ParamsMapEntry(String str, String str2, int i, int i2) {
        this.configName = str;
        this.paramName = str2;
        this.configIndex = i;
        this.paramType = i2;
    }
}
