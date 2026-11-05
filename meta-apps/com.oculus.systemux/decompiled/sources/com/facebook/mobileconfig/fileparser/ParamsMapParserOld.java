package com.facebook.mobileconfig.fileparser;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfig.specifier.MobileConfigKeyUtils;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ParamsMapParserOld {
    public static String parseSchemaHash(@Nullable String str) {
        if (str == null || !str.startsWith("v2,")) {
            return "";
        }
        String[] strArrSplit = str.split("\\r?\\n");
        if (strArrSplit.length == 0) {
            return "";
        }
        String[] strArrSplit2 = strArrSplit[0].split(",");
        return strArrSplit2.length < 2 ? "" : strArrSplit2[1];
    }

    public static Map<String, ParamsMapEntry> parseParamsMapToMap(String str, int i) {
        HashMap map = new HashMap();
        if (str.length() < 3 || !str.contains("\n") || !str.substring(str.lastIndexOf("\n", str.length() - 2)).contains("END")) {
            BLog.e("ParamsMapParserOld", "Invalid/corrupted paramsMapContent found");
            return map;
        }
        for (ParamsMapEntry paramsMapEntry : parseAllParamsMapResource(str, "", true, 2)) {
            if (i == 0 || paramsMapEntry.unitType == i) {
                if (MobileConfigKeyUtils.validConfigName(paramsMapEntry.configName) && MobileConfigKeyUtils.validParamName(paramsMapEntry.paramName)) {
                    map.put(paramsMapEntry.configName + ":" + paramsMapEntry.paramName, paramsMapEntry);
                }
            }
        }
        return map;
    }

    public static List<ParamsMapEntry> parseAllParamsMapResource(String str, String str2, boolean z, int i) {
        return Collections.unmodifiableList(parseAllParamsMapResourceWithDefaults(str, str2, z, i).mParamsList);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x00a3, code lost:
    
        r6.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x00a6, code lost:
    
        if (r9 == false) goto L210;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x00a8, code lost:
    
        r9 = r34;
        r6 = 6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x00b3, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x0159, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x018e, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs " + r15);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.mobileconfig.metadata.ParsedContent parseAllParamsMapResourceWithDefaults(java.lang.String r51, java.lang.String r52, boolean r53, int r54) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 998
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParserOld.parseAllParamsMapResourceWithDefaults(java.lang.String, java.lang.String, boolean, int):com.facebook.mobileconfig.metadata.ParsedContent");
    }
}
