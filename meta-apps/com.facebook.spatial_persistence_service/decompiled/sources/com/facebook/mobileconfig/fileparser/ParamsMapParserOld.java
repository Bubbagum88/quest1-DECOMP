package com.facebook.mobileconfig.fileparser;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfig.metadata.ParsedContent;
import java.math.BigInteger;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ParamsMapParserOld {
    public static final String END_MARKER = "END";
    public static final String PARAMS_MAP_V2_PREFIX = "v2,";
    private static final String TAG = "ParamsMapParserOld";
    public static final String USE_NATIVE_DEFAULT = "__USE_NATIVE_DEFAULT";
    public static final String VIRTUAL_GK_PREFIX = "gk_";

    public static String parseSchemaHash(String paramsMapContent) {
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
                result.put(param.configName + ":" + param.paramName, param);
            }
        }
        return result;
    }

    public static String parseMergedSchemaHash(String nativeParamsMapContent, String addedParamsMapContent) {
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

    /* JADX WARN: Code restructure failed: missing block: B:72:0x019b, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x01d9, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs " + r13);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.mobileconfig.metadata.ParsedContent parseAllParamsMapResourceWithDefaults(java.lang.String r61, java.lang.String r62, boolean r63, int r64) {
        /*
            Method dump skipped, instructions count: 1258
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParserOld.parseAllParamsMapResourceWithDefaults(java.lang.String, java.lang.String, boolean, int):com.facebook.mobileconfig.metadata.ParsedContent");
    }
}
