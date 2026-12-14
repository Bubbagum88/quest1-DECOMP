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

    /* JADX WARN: Code restructure failed: missing block: B:175:0x01ab, code lost:
    
        if (r13 == null) goto L228;
     */
    /* JADX WARN: Code restructure failed: missing block: B:176:0x01ad, code lost:
    
        r4.put(r13.configName + ":" + r13.paramName, r8.substring(1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:205:0x0379, code lost:
    
        r35.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:206:0x037c, code lost:
    
        if (r1 == false) goto L218;
     */
    /* JADX WARN: Code restructure failed: missing block: B:207:0x037e, code lost:
    
        r18 = r10;
        r8 = r33;
        r12 = r37;
        r1 = r38;
        r5 = 6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:212:0x0390, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x0148, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs ".concat(java.lang.String.valueOf(r0)));
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0176, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs ".concat(java.lang.String.valueOf(r10)));
     */
    /* JADX WARN: Removed duplicated region for block: B:122:0x0243  */
    /* JADX WARN: Removed duplicated region for block: B:124:0x0246 A[Catch: all -> 0x0370, TryCatch #0 {all -> 0x0370, blocks: (B:34:0x00ab, B:36:0x00bc, B:182:0x0307, B:185:0x031f, B:187:0x0323, B:189:0x032b, B:190:0x033f, B:192:0x0336, B:38:0x00d1, B:41:0x00dc, B:43:0x00e7, B:45:0x00ef, B:46:0x00fc, B:48:0x0100, B:50:0x0108, B:52:0x0117, B:54:0x0121, B:56:0x0129, B:58:0x012f, B:63:0x0139, B:64:0x0148, B:67:0x0149, B:69:0x014f, B:71:0x0157, B:73:0x015d, B:75:0x0167, B:76:0x0176, B:78:0x0177, B:81:0x017d, B:84:0x0195, B:88:0x01a0, B:176:0x01ad, B:90:0x01d5, B:92:0x01d9, B:95:0x01e9, B:98:0x01fc, B:100:0x0200, B:102:0x0210, B:104:0x021f, B:113:0x022e, B:124:0x0246, B:125:0x024e, B:127:0x0252, B:129:0x025a, B:130:0x0264, B:133:0x0272, B:135:0x0276, B:137:0x027e, B:138:0x028d, B:143:0x02a5, B:146:0x02ae, B:149:0x02b5, B:152:0x02ce, B:153:0x02d4, B:158:0x02ea, B:163:0x0287, B:167:0x0217, B:169:0x01f3, B:170:0x01e5, B:172:0x02f3, B:173:0x02fe), top: B:33:0x00ab }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.mobileconfig.metadata.ParsedContent parseAllParamsMapResourceWithDefaults$5a8884ab(java.lang.String r52, java.lang.String r53) {
        /*
            Method dump skipped, instructions count: 1001
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParserOld.parseAllParamsMapResourceWithDefaults$5a8884ab(java.lang.String, java.lang.String):com.facebook.mobileconfig.metadata.ParsedContent");
    }
}
