package com.oculus.systemresource.logging;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.utils.Util;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface ILogger {

    public enum LogNameType {
        ProcessName,
        BudgetName
    }

    void beginLog(String str);

    void cleanUpResources();

    void endLog(String str);

    void logCpuCreditsAsJson(JSONObject jSONObject);

    void logCpuCreditsAsRaw(LogNameType logNameType, String str, int i, CpuCreditInfo cpuCreditInfo);

    void logMemory(LogNameType logNameType, String str, long j);

    public static class CpuCreditInfo {
        public static final int Undefined = -1;
        public final int GoldContent;
        public final int GoldService;
        public final int SilverService;
        public final int TotalCredits;

        public CpuCreditInfo(int i, int i2, int i3) {
            this.SilverService = i;
            this.GoldContent = i2;
            this.GoldService = i3;
            this.TotalCredits = -1;
        }

        public CpuCreditInfo(int[] iArr) {
            if (iArr.length == 1) {
                this.SilverService = -1;
                this.GoldContent = -1;
                this.GoldService = -1;
                this.TotalCredits = iArr[0];
                return;
            }
            if (iArr.length == 3) {
                this.SilverService = iArr[0];
                this.GoldContent = iArr[1];
                this.GoldService = iArr[2];
                this.TotalCredits = -1;
                return;
            }
            if (iArr.length == 8) {
                int[] sumCoresToDomainCredits = Util.sumCoresToDomainCredits(iArr);
                this.SilverService = sumCoresToDomainCredits[0];
                this.GoldContent = sumCoresToDomainCredits[1];
                this.GoldService = sumCoresToDomainCredits[2];
                this.TotalCredits = -1;
                return;
            }
            throw new IllegalArgumentException("Incorrect CPU Credits");
        }
    }
}
