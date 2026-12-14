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

    /* JADX WARN: Code restructure failed: missing block: B:169:0x02b8, code lost:
    
        r13 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x01b9, code lost:
    
        if (r14 == null) goto L237;
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x01bb, code lost:
    
        r5.put(r14.configName + com.oculus.modules.PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + r14.paramName, r9.substring(1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:214:0x03a1, code lost:
    
        r36.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:215:0x03a4, code lost:
    
        if (r2 == false) goto L227;
     */
    /* JADX WARN: Code restructure failed: missing block: B:216:0x03a6, code lost:
    
        r19 = r11;
        r9 = r34;
        r13 = r38;
        r2 = r39;
        r6 = 6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x03b8, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x0151, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0183, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs " + r11);
     */
    /* JADX WARN: Removed duplicated region for block: B:124:0x0251  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0254 A[Catch: all -> 0x0398, TryCatch #0 {all -> 0x0398, blocks: (B:34:0x00ae, B:36:0x00bf, B:191:0x032a, B:194:0x0342, B:196:0x0346, B:198:0x034e, B:199:0x0362, B:201:0x0359, B:38:0x00d4, B:41:0x00df, B:43:0x00ea, B:45:0x00f2, B:46:0x00ff, B:48:0x0103, B:50:0x010b, B:52:0x011a, B:54:0x0124, B:56:0x012c, B:58:0x0132, B:64:0x013e, B:65:0x0151, B:68:0x0152, B:70:0x0158, B:72:0x0160, B:74:0x0166, B:76:0x0170, B:77:0x0183, B:79:0x0184, B:82:0x018a, B:85:0x01a2, B:89:0x01ae, B:185:0x01bb, B:91:0x01e3, B:93:0x01e7, B:96:0x01f7, B:99:0x020a, B:101:0x020e, B:103:0x021e, B:105:0x022d, B:115:0x023c, B:126:0x0254, B:127:0x025c, B:129:0x0260, B:131:0x0268, B:132:0x0272, B:135:0x0280, B:137:0x0284, B:139:0x028c, B:140:0x029b, B:148:0x02bb, B:151:0x02c5, B:156:0x02d0, B:159:0x02e9, B:160:0x02ef, B:165:0x0305, B:172:0x0295, B:176:0x0225, B:178:0x0201, B:179:0x01f3, B:181:0x030e, B:182:0x0321), top: B:33:0x00ae }] */
    /* JADX WARN: Removed duplicated region for block: B:150:0x02c0  */
    /* JADX WARN: Removed duplicated region for block: B:153:0x02c9  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x02e7  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0305 A[Catch: all -> 0x0398, TryCatch #0 {all -> 0x0398, blocks: (B:34:0x00ae, B:36:0x00bf, B:191:0x032a, B:194:0x0342, B:196:0x0346, B:198:0x034e, B:199:0x0362, B:201:0x0359, B:38:0x00d4, B:41:0x00df, B:43:0x00ea, B:45:0x00f2, B:46:0x00ff, B:48:0x0103, B:50:0x010b, B:52:0x011a, B:54:0x0124, B:56:0x012c, B:58:0x0132, B:64:0x013e, B:65:0x0151, B:68:0x0152, B:70:0x0158, B:72:0x0160, B:74:0x0166, B:76:0x0170, B:77:0x0183, B:79:0x0184, B:82:0x018a, B:85:0x01a2, B:89:0x01ae, B:185:0x01bb, B:91:0x01e3, B:93:0x01e7, B:96:0x01f7, B:99:0x020a, B:101:0x020e, B:103:0x021e, B:105:0x022d, B:115:0x023c, B:126:0x0254, B:127:0x025c, B:129:0x0260, B:131:0x0268, B:132:0x0272, B:135:0x0280, B:137:0x0284, B:139:0x028c, B:140:0x029b, B:148:0x02bb, B:151:0x02c5, B:156:0x02d0, B:159:0x02e9, B:160:0x02ef, B:165:0x0305, B:172:0x0295, B:176:0x0225, B:178:0x0201, B:179:0x01f3, B:181:0x030e, B:182:0x0321), top: B:33:0x00ae }] */
    /* JADX WARN: Removed duplicated region for block: B:166:0x02cb  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x02c3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.mobileconfig.metadata.ParsedContent parseAllParamsMapResourceWithDefaults(java.lang.String r53, java.lang.String r54, boolean r55, int r56) {
        /*
            Method dump skipped, instructions count: 1041
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParserOld.parseAllParamsMapResourceWithDefaults(java.lang.String, java.lang.String, boolean, int):com.facebook.mobileconfig.metadata.ParsedContent");
    }
}
