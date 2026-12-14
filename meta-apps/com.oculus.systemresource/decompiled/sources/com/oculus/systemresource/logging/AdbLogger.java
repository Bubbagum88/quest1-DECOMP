package com.oculus.systemresource.logging;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.logging.ILogger;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AdbLogger implements ILogger {
    private final String TAG = "SystemResourceLogger";

    @Override // com.oculus.systemresource.logging.ILogger
    public void cleanUpResources() {
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void beginLog(String str) {
        BLog.d("SystemResourceLogger", "Begin Log: %s", str);
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void endLog(String str) {
        BLog.d("SystemResourceLogger", "End Log: %s", str);
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void logMemory(ILogger.LogNameType logNameType, String str, long j) {
        BLog.d("SystemResourceLogger", "Memory - %s: %s - %s in bytes", getNameTypeAsString(logNameType), str, Long.valueOf(j));
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void logCpuCreditsAsRaw(ILogger.LogNameType logNameType, String str, int i, ILogger.CpuCreditInfo cpuCreditInfo) {
        if (cpuCreditInfo.TotalCredits != -1) {
            BLog.d("SystemResourceLogger", "CPU - %s: %s (%s) - Total: %s in CPU Credits", getNameTypeAsString(logNameType), str, Integer.valueOf(i), Integer.valueOf(cpuCreditInfo.TotalCredits));
        } else {
            BLog.d("SystemResourceLogger", "CPU - %s: %s (%s) - SLVS: %s / GLDS: %s / GLDC: %s in CPU Credits", getNameTypeAsString(logNameType), str, Integer.valueOf(i), Integer.valueOf(cpuCreditInfo.SilverService), Integer.valueOf(cpuCreditInfo.GoldService), Integer.valueOf(cpuCreditInfo.GoldContent));
        }
    }

    @Override // com.oculus.systemresource.logging.ILogger
    public void logCpuCreditsAsJson(JSONObject jSONObject) {
        BLog.d("SystemResourceLogger", "CPU - %s", jSONObject.toString());
    }

    private String getNameTypeAsString(ILogger.LogNameType logNameType) {
        return logNameType == ILogger.LogNameType.BudgetName ? "Budget" : "Process";
    }
}
