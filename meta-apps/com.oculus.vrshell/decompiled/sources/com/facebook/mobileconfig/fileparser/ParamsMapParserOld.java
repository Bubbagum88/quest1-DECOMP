package com.facebook.mobileconfig.fileparser;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfig.specifier.MobileConfigKeyUtils;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParamsMapParserOld {
    public static Map<String, ParamsMapEntry> parseParamsMapToMap(String str, int i) {
        HashMap map = new HashMap();
        if (str.length() < 3 || !str.contains("\n") || !str.substring(str.lastIndexOf("\n", str.length() - 2)).contains("END")) {
            BLog.e("ParamsMapParserOld", "Invalid/corrupted paramsMapContent found");
            return map;
        }
        for (ParamsMapEntry paramsMapEntry : Collections.unmodifiableList(parseAllParamsMapResourceWithDefaults(str, "", true, 2).mParamsList)) {
            String str2 = paramsMapEntry.configName;
            boolean z = false;
            if (str2.length() > 1 && !MobileConfigKeyUtils.replacedConfigName(str2)) {
                String str3 = paramsMapEntry.paramName;
                if (str3.length() > 0 && !MobileConfigKeyUtils.replacedParamName(str3)) {
                    z = true;
                }
                if (z) {
                    map.put(paramsMapEntry.configName + ":" + paramsMapEntry.paramName, paramsMapEntry);
                }
            }
        }
        return map;
    }

    /* JADX WARN: Code restructure failed: missing block: B:190:0x03a1, code lost:
    
        r36.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:191:0x03a4, code lost:
    
        if (r2 == false) goto L228;
     */
    /* JADX WARN: Code restructure failed: missing block: B:192:0x03a6, code lost:
    
        r19 = r11;
        r9 = r34;
        r13 = r38;
        r2 = r39;
        r6 = 6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:194:0x03b8, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x0151, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0183, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs " + r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x01b9, code lost:
    
        if (r14 == null) goto L237;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x01bb, code lost:
    
        r5.put(r14.configName + ":" + r14.paramName, r9.substring(1));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.mobileconfig.metadata.ParsedContent parseAllParamsMapResourceWithDefaults(java.lang.String r53, java.lang.String r54, boolean r55, int r56) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1041
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParserOld.parseAllParamsMapResourceWithDefaults(java.lang.String, java.lang.String, boolean, int):com.facebook.mobileconfig.metadata.ParsedContent");
    }
}
