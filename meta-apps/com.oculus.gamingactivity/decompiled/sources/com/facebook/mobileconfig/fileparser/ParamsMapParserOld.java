package com.facebook.mobileconfig.fileparser;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfig.specifier.MobileConfigKeyUtils;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParamsMapParserOld {
    public static Map<String, ParamsMapEntry> parseParamsMapToMap(String str, int i) {
        HashMap hashMap = new HashMap();
        if (str.length() < 3 || !str.contains("\n") || !str.substring(str.lastIndexOf("\n", str.length() - 2)).contains("END")) {
            BLog.e("ParamsMapParserOld", "Invalid/corrupted paramsMapContent found");
            return hashMap;
        }
        for (ParamsMapEntry paramsMapEntry : Collections.unmodifiableList(parseAllParamsMapResourceWithDefaults(str, BuildConfig.PROVIDER_SUFFIX, true, 2).mParamsList)) {
            String str2 = paramsMapEntry.configName;
            boolean z = false;
            if (str2.length() > 1 && !MobileConfigKeyUtils.replacedConfigName(str2)) {
                String str3 = paramsMapEntry.paramName;
                if (str3.length() > 0 && !MobileConfigKeyUtils.replacedParamName(str3)) {
                    z = true;
                }
                if (z) {
                    hashMap.put(paramsMapEntry.configName + PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + paramsMapEntry.paramName, paramsMapEntry);
                }
            }
        }
        return hashMap;
    }

    /* JADX WARN: Code restructure failed: missing block: B:168:0x01b4, code lost:
    
        if (r14 == null) goto L81;
     */
    /* JADX WARN: Code restructure failed: missing block: B:169:0x01b6, code lost:
    
        r5.put(r14.configName + com.oculus.modules.PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + r14.paramName, r9.substring(1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:191:0x0383, code lost:
    
        if (r2 == false) goto L199;
     */
    /* JADX WARN: Code restructure failed: missing block: B:192:0x0385, code lost:
    
        r19 = r11;
        r9 = r34;
        r2 = r38;
        r6 = 6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x0395, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x014a, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x017c, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs " + r11);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.mobileconfig.metadata.ParsedContent parseAllParamsMapResourceWithDefaults(java.lang.String r52, java.lang.String r53, boolean r54, int r55) {
        /*
            Method dump skipped, instructions count: 992
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParserOld.parseAllParamsMapResourceWithDefaults(java.lang.String, java.lang.String, boolean, int):com.facebook.mobileconfig.metadata.ParsedContent");
    }
}
