package com.facebook.mobileconfig.metadata;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.specifier.MobileConfigSpecifierUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ParamsMapEntry {
    public final int configIndex;
    public final int configKey;
    public String configName;
    public final boolean isRNParam;
    public final int key;
    public final int paramIndex;
    public String paramName;
    public final int paramType;
    public final boolean requireCallsiteDefault;
    public final int slotId;
    public final boolean stdDefaultValue;
    public final int unitType;

    public ParamsMapEntry(String configName, String paramName, int key, int configIndex, int paramIndex, int slotId, int paramType, int unitType, boolean requireCallsiteDefault, boolean stdDefaultValue, int configKey, boolean isRNParam) {
        this.configName = configName;
        this.paramName = paramName;
        this.key = key;
        this.configIndex = configIndex;
        this.paramIndex = paramIndex;
        this.slotId = slotId;
        this.paramType = paramType;
        this.unitType = unitType;
        this.requireCallsiteDefault = requireCallsiteDefault;
        this.stdDefaultValue = stdDefaultValue;
        this.configKey = configKey;
        this.isRNParam = isRNParam;
    }

    public String getConfigDisplay() {
        if (!this.configName.isEmpty()) {
            return this.configName;
        }
        return "_" + String.valueOf(this.configKey);
    }

    public String getParamDisplay() {
        if (!this.paramName.isEmpty()) {
            return this.paramName;
        }
        return "_" + String.valueOf(this.key);
    }

    public long getSpecifier() {
        return MobileConfigSpecifierUtil.makeSpecifier(this.paramType, this.configIndex, this.paramIndex, this.slotId, this.unitType, this.requireCallsiteDefault, this.stdDefaultValue);
    }
}
