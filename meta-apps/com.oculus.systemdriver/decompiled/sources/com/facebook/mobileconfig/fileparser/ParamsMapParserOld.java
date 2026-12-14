package com.facebook.mobileconfig.fileparser;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfig.metadata.ParsedContent;
import com.facebook.mobileconfig.specifier.MobileConfigKeyUtils;
import java.math.BigInteger;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ParamsMapParserOld {
    public static final String END_MARKER = "END";
    public static final String PARAMS_MAP_V2_PREFIX = "v2,";
    private static final String TAG = "ParamsMapParserOld";
    public static final String VIRTUAL_GK_PREFIX = "gk_";

    public static String parseSchemaHash(@Nullable String paramsMapContent) {
        if (paramsMapContent == null || !paramsMapContent.startsWith("v2,")) {
            return "";
        }
        String[] lines = paramsMapContent.split("\\r?\\n");
        if (lines.length == 0) {
            return "";
        }
        String[] parts = lines[0].split(",");
        if (parts.length < 2) {
            return "";
        }
        return parts[1];
    }

    public static List<ParamsMapEntry> parseParamsMapResource(String paramsMapContent, int unitType) {
        return parseAllParamsMapResource(paramsMapContent, "", false, unitType);
    }

    public static Map<String, ParamsMapEntry> parseParamsMapToMap(String paramsMapContent, int expectedUnitType) {
        Map<String, ParamsMapEntry> result = new HashMap<>();
        if (paramsMapContent.length() < 3 || !paramsMapContent.contains("\n") || !paramsMapContent.substring(paramsMapContent.lastIndexOf("\n", paramsMapContent.length() - 2)).contains("END")) {
            BLog.e(TAG, "Invalid/corrupted paramsMapContent found");
            return result;
        }
        List<ParamsMapEntry> params = parseAllParamsMapResource(paramsMapContent, "", true, 2);
        for (ParamsMapEntry param : params) {
            if (expectedUnitType == 0 || param.unitType == expectedUnitType) {
                if (MobileConfigKeyUtils.validConfigName(param.configName) && MobileConfigKeyUtils.validParamName(param.paramName)) {
                    result.put(param.configName + ":" + param.paramName, param);
                }
            }
        }
        return result;
    }

    public static String parseMergedSchemaHash(String nativeParamsMapContent, @Nullable String addedParamsMapContent) {
        String nativeSchemaHash = parseSchemaHash(nativeParamsMapContent);
        if (addedParamsMapContent != null && !addedParamsMapContent.isEmpty()) {
            String addedParamsMapHash = parseSchemaHash(addedParamsMapContent);
            return mergeSchemaHash(nativeSchemaHash, addedParamsMapHash);
        }
        return "";
    }

    public static String mergeSchemaHash(String nativeSchemaHash, String addedParamsMapHash) {
        String baseRnHash = "";
        int idx = nativeSchemaHash.indexOf(58);
        if (idx != -1) {
            baseRnHash = nativeSchemaHash.substring(idx + 1);
            nativeSchemaHash = nativeSchemaHash.substring(0, idx);
        }
        String finalRnHash = addedParamsMapHash;
        if (!baseRnHash.isEmpty()) {
            BigInteger baseHash = new BigInteger(baseRnHash, 16);
            BigInteger addedHash = new BigInteger(addedParamsMapHash, 16);
            BigInteger res = baseHash.xor(addedHash);
            finalRnHash = res.toString(16);
            if (finalRnHash.length() < 32) {
                int leadingZeroCount = 32 - finalRnHash.length();
                StringBuffer leadingZeroSb = new StringBuffer();
                for (int i = 0; i < leadingZeroCount; i++) {
                    leadingZeroSb.append("0");
                }
                leadingZeroSb.append(finalRnHash);
                finalRnHash = leadingZeroSb.toString();
            }
        }
        StringBuffer sb = new StringBuffer();
        sb.append(nativeSchemaHash);
        sb.append(":");
        sb.append(finalRnHash);
        return sb.toString();
    }

    public static List<ParamsMapEntry> parseAllParamsMapResource(String nativeParamsMapContent, String addedParamsMapContent, boolean addRNParam, int unitType) {
        ParsedContent parsedContent = parseAllParamsMapResourceWithDefaults(nativeParamsMapContent, addedParamsMapContent, addRNParam, unitType);
        return Collections.unmodifiableList(parsedContent.mParamsList);
    }

    /* JADX WARN: Code restructure failed: missing block: B:201:0x047b, code lost:
    
        r44 = r15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:203:0x0498, code lost:
    
        throw new java.lang.RuntimeException("Found incognible line : " + r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:242:0x01be, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:313:0x00cc, code lost:
    
        r15.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:314:0x00d0, code lost:
    
        if (r8 == false) goto L330;
     */
    /* JADX WARN: Code restructure failed: missing block: B:315:0x00d2, code lost:
    
        r8 = r21;
        r6 = r22;
        r9 = r24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:320:0x00e4, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:322:0x00e5, code lost:
    
        r0 = e;
     */
    /* JADX WARN: Removed duplicated region for block: B:108:0x03d5  */
    /* JADX WARN: Removed duplicated region for block: B:118:0x03f7  */
    /* JADX WARN: Removed duplicated region for block: B:121:0x0400  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x0422  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0446 A[Catch: all -> 0x044f, TRY_LEAVE, TryCatch #10 {all -> 0x044f, blocks: (B:116:0x03f0, B:119:0x03fc, B:127:0x0407, B:130:0x0424, B:131:0x042b, B:136:0x0446), top: B:115:0x03f0 }] */
    /* JADX WARN: Removed duplicated region for block: B:137:0x0402  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x03fa  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x03e9  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x03ec  */
    /* JADX WARN: Removed duplicated region for block: B:160:0x03d7  */
    /* JADX WARN: Removed duplicated region for block: B:228:0x017a A[Catch: all -> 0x024d, TRY_ENTER, TryCatch #8 {all -> 0x024d, blocks: (B:217:0x012f, B:220:0x0162, B:228:0x017a, B:230:0x0184, B:232:0x018c), top: B:216:0x012f }] */
    /* JADX WARN: Removed duplicated region for block: B:266:0x023d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.mobileconfig.metadata.ParsedContent parseAllParamsMapResourceWithDefaults(java.lang.String r60, java.lang.String r61, boolean r62, int r63) {
        /*
            Method dump skipped, instructions count: 1540
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParserOld.parseAllParamsMapResourceWithDefaults(java.lang.String, java.lang.String, boolean, int):com.facebook.mobileconfig.metadata.ParsedContent");
    }
}
