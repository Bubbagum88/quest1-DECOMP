package com.oculus.systemresource.utils;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Objects;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CpuInfo {
    public final int ComparisonCpuCredit;
    public final int CpuCredit;
    public final String Name;

    public CpuInfo(String str, int i, int i2) {
        this.Name = str;
        this.CpuCredit = i;
        this.ComparisonCpuCredit = i2;
    }

    public int hashCode() {
        return Objects.hash(this.Name, Integer.valueOf(this.CpuCredit), Integer.valueOf(this.ComparisonCpuCredit));
    }

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof CpuInfo)) {
            return false;
        }
        CpuInfo cpuInfo = (CpuInfo) obj;
        return this.Name.equals(cpuInfo.Name) && this.CpuCredit == cpuInfo.CpuCredit && this.ComparisonCpuCredit == cpuInfo.ComparisonCpuCredit;
    }

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("[CpuInfo] Name: %s, CpuCredit: %d, ComparisonCpuCredit: %d", this.Name, Integer.valueOf(this.CpuCredit), Integer.valueOf(this.ComparisonCpuCredit));
    }
}
