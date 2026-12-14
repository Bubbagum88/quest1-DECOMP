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
    public static Map<String, ParamsMapEntry> parseParamsMapToMap$6c804be7(String str) {
        HashMap hashMap = new HashMap();
        if (str.length() < 3 || !str.contains("\n") || !str.substring(str.lastIndexOf("\n", str.length() - 2)).contains("END")) {
            BLog.e("ParamsMapParserOld", "Invalid/corrupted paramsMapContent found");
            return hashMap;
        }
        for (ParamsMapEntry paramsMapEntry : Collections.unmodifiableList(parseAllParamsMapResourceWithDefaults$5a8884ab(str, "").mParamsList)) {
            String str2 = paramsMapEntry.configName;
            boolean z = false;
            if (str2.length() > 1 && !MobileConfigKeyUtils.replacedConfigName(str2)) {
                String str3 = paramsMapEntry.paramName;
                if (str3.length() > 0 && !MobileConfigKeyUtils.replacedParamName(str3)) {
                    z = true;
                }
                if (z) {
                    hashMap.put(paramsMapEntry.configName + ":" + paramsMapEntry.paramName, paramsMapEntry);
                }
            }
        }
        return hashMap;
    }

    /* JADX WARN: Code restructure failed: missing block: B:114:0x01a3, code lost:
    
        if (r13 == null) goto L206;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x01a5, code lost:
    
        r4.put(r13.configName + ":" + r13.paramName, r8.substring(1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x0140, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs ".concat(java.lang.String.valueOf(r0)));
     */
    /* JADX WARN: Code restructure failed: missing block: B:153:0x016e, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs ".concat(java.lang.String.valueOf(r10)));
     */
    /* JADX WARN: Code restructure failed: missing block: B:183:0x0314, code lost:
    
        r22.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x0317, code lost:
    
        if (r1 == false) goto L190;
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x0319, code lost:
    
        r18 = r10;
        r8 = r20;
        r4 = r24;
        r1 = r25;
        r5 = 6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:190:0x032b, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Removed duplicated region for block: B:75:0x023d  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0240 A[Catch: all -> 0x030b, TryCatch #2 {all -> 0x030b, blocks: (B:34:0x00ab, B:36:0x00bc, B:38:0x00c9, B:120:0x00d5, B:122:0x00e0, B:124:0x00e8, B:125:0x00f5, B:127:0x00f8, B:129:0x0100, B:131:0x010f, B:133:0x0119, B:135:0x0121, B:137:0x0127, B:141:0x0131, B:142:0x0140, B:144:0x0141, B:146:0x0147, B:148:0x014f, B:150:0x0155, B:152:0x015f, B:153:0x016e, B:155:0x016f, B:158:0x0175, B:161:0x018d, B:41:0x0198, B:115:0x01a5, B:43:0x01cd, B:45:0x01d1, B:48:0x01e1, B:51:0x01f4, B:53:0x01f8, B:55:0x0208, B:57:0x0217, B:66:0x0228, B:77:0x0240, B:78:0x0248, B:80:0x024c, B:82:0x0254, B:83:0x025e, B:85:0x0268, B:87:0x0270, B:88:0x027f, B:91:0x028b, B:94:0x0294, B:95:0x029a, B:100:0x02ad, B:102:0x0279, B:105:0x020f, B:107:0x01eb, B:108:0x01dd, B:110:0x02b3, B:111:0x02be, B:166:0x02bf, B:168:0x02d8, B:170:0x02e0, B:171:0x02ee, B:172:0x02e8), top: B:33:0x00ab }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.mobileconfig.metadata.ParsedContent parseAllParamsMapResourceWithDefaults$5a8884ab(java.lang.String r26, java.lang.String r27) {
        /*
            Method dump skipped, instructions count: 900
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParserOld.parseAllParamsMapResourceWithDefaults$5a8884ab(java.lang.String, java.lang.String):com.facebook.mobileconfig.metadata.ParsedContent");
    }
}
