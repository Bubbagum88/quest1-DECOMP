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

    /* JADX WARN: Code restructure failed: missing block: B:123:0x02b0, code lost:
    
        r14 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:167:0x0148, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x017a, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs " + r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:211:0x039a, code lost:
    
        r36.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:212:0x039d, code lost:
    
        if (r6 == false) goto L225;
     */
    /* JADX WARN: Code restructure failed: missing block: B:213:0x039f, code lost:
    
        r1 = r2;
        r19 = r12;
        r9 = r34;
        r2 = r39;
        r6 = 6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:218:0x03b0, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Removed duplicated region for block: B:103:0x02b8  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x02c1  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x02df  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0300 A[Catch: all -> 0x0392, TryCatch #1 {all -> 0x0392, blocks: (B:33:0x00ad, B:35:0x00be, B:37:0x00cb, B:144:0x00d6, B:146:0x00e1, B:148:0x00e9, B:149:0x00f6, B:151:0x00fa, B:153:0x0102, B:155:0x0111, B:157:0x011b, B:159:0x0123, B:161:0x0129, B:166:0x0135, B:167:0x0148, B:169:0x0149, B:171:0x014f, B:173:0x0157, B:175:0x015d, B:177:0x0167, B:178:0x017a, B:180:0x017b, B:183:0x0181, B:185:0x019b, B:40:0x01a7, B:140:0x01b4, B:43:0x01dd, B:45:0x01e1, B:48:0x01ef, B:51:0x0202, B:53:0x0206, B:55:0x0216, B:57:0x0225, B:68:0x0234, B:79:0x024c, B:80:0x0254, B:82:0x0258, B:84:0x0260, B:85:0x026a, B:88:0x0278, B:90:0x027c, B:92:0x0284, B:93:0x0293, B:101:0x02b3, B:104:0x02bd, B:109:0x02c8, B:112:0x02e1, B:113:0x02e7, B:119:0x0300, B:126:0x028d, B:130:0x021d, B:132:0x01f9, B:133:0x01ed, B:135:0x0309, B:136:0x031c, B:190:0x031d, B:193:0x033d, B:195:0x0341, B:197:0x0349, B:198:0x035d, B:199:0x0354), top: B:32:0x00ad }] */
    /* JADX WARN: Removed duplicated region for block: B:120:0x02c3  */
    /* JADX WARN: Removed duplicated region for block: B:121:0x02bb  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0249  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x024c A[Catch: all -> 0x0392, TryCatch #1 {all -> 0x0392, blocks: (B:33:0x00ad, B:35:0x00be, B:37:0x00cb, B:144:0x00d6, B:146:0x00e1, B:148:0x00e9, B:149:0x00f6, B:151:0x00fa, B:153:0x0102, B:155:0x0111, B:157:0x011b, B:159:0x0123, B:161:0x0129, B:166:0x0135, B:167:0x0148, B:169:0x0149, B:171:0x014f, B:173:0x0157, B:175:0x015d, B:177:0x0167, B:178:0x017a, B:180:0x017b, B:183:0x0181, B:185:0x019b, B:40:0x01a7, B:140:0x01b4, B:43:0x01dd, B:45:0x01e1, B:48:0x01ef, B:51:0x0202, B:53:0x0206, B:55:0x0216, B:57:0x0225, B:68:0x0234, B:79:0x024c, B:80:0x0254, B:82:0x0258, B:84:0x0260, B:85:0x026a, B:88:0x0278, B:90:0x027c, B:92:0x0284, B:93:0x0293, B:101:0x02b3, B:104:0x02bd, B:109:0x02c8, B:112:0x02e1, B:113:0x02e7, B:119:0x0300, B:126:0x028d, B:130:0x021d, B:132:0x01f9, B:133:0x01ed, B:135:0x0309, B:136:0x031c, B:190:0x031d, B:193:0x033d, B:195:0x0341, B:197:0x0349, B:198:0x035d, B:199:0x0354), top: B:32:0x00ad }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.mobileconfig.metadata.ParsedContent parseAllParamsMapResourceWithDefaults(java.lang.String r53, java.lang.String r54, boolean r55, int r56) {
        /*
            Method dump skipped, instructions count: 1034
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParserOld.parseAllParamsMapResourceWithDefaults(java.lang.String, java.lang.String, boolean, int):com.facebook.mobileconfig.metadata.ParsedContent");
    }
}
