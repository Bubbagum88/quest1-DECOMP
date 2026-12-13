package com.facebook.mobileconfig.fileparser;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfig.metadata.ParsedContent;
import com.facebook.mobileconfig.specifier.MobileConfigKeyUtils;
import com.facebook.mobileconfig.specifier.MobileConfigParamTypeUtil;
import java.math.BigInteger;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;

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

    public static Map<String, ParamsMapEntry> parseParamsMapToMap(String paramsMapContent, int expectedUnitType) throws NumberFormatException {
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

    public static List<ParamsMapEntry> parseAllParamsMapResource(String nativeParamsMapContent, String addedParamsMapContent, boolean addRNParam, int unitType) throws NumberFormatException {
        ParsedContent parsedContent = parseAllParamsMapResourceWithDefaults(nativeParamsMapContent, addedParamsMapContent, addRNParam, unitType);
        return Collections.unmodifiableList(parsedContent.mParamsList);
    }

    /* JADX WARN: Code restructure failed: missing block: B:181:0x0467, code lost:
    
        if (r38 == false) goto L204;
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:0x0469, code lost:
    
        r12 = r13;
        r7 = r20;
        r5 = r21;
        r8 = r23;
        r13 = r25;
        r14 = r42;
        r1 = r44;
        r4 = r45;
        r11 = r46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x0488, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x019b, code lost:
    
        throw new java.lang.RuntimeException("could not find key in configs " + r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x01d9, code lost:
    
        throw new java.lang.RuntimeException("could not find configName in configs " + r13);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public static ParsedContent parseAllParamsMapResourceWithDefaults(String nativeParamsMapContent, String addedParamsMapContent, boolean addRNParam, int unitType) throws NumberFormatException {
        int configIndex;
        Map<String, Set<String>> configsAdded;
        Map<String, String> rnDefaults;
        ParamsMapEntry lastAddedRnEntry;
        int[] perTypeCount;
        String paramName;
        String[] strArr;
        Map<String, Set<String>> configsAdded2;
        Map<String, String> rnDefaults2;
        String paramsMapContent;
        int[] perTypeCount2;
        int curUnitType;
        int curSlotId;
        ParamsMapEntry lastAddedRnEntry2;
        int curSlotId2;
        ParamsMapEntry lastAddedRnEntry3;
        Set<String> set;
        List<ParamsMapEntry> entries = new LinkedList<>();
        Map<String, Set<String>> configsAdded3 = new HashMap<>();
        Map<String, List<ParamsMapEntry>> configs = new HashMap<>();
        Map<Integer, String> configIndexToId = new HashMap<>();
        Map<String, String> rnDefaults3 = new HashMap<>();
        int prevKey = -1;
        int configKey = 0;
        int[] slotID = new int[6];
        int[] perTypeCount3 = new int[6];
        String configName = "";
        String configName2 = "";
        ParamsMapEntry lastAddedRnEntry4 = null;
        boolean parsingMultipleMaps = false;
        int maxConfigIndex = -1;
        List<String> paramsMapContents = new ArrayList<>();
        paramsMapContents.add(nativeParamsMapContent);
        if (addedParamsMapContent.isEmpty()) {
            configIndex = -1;
        } else {
            parsingMultipleMaps = true;
            configIndex = -1;
            paramsMapContents.add(addedParamsMapContent);
        }
        loop0: for (String paramsMapContent2 : paramsMapContents) {
            List<String> paramsMapContents2 = paramsMapContents;
            if (paramsMapContent2.isEmpty()) {
                BLog.e(TAG, "paramsMap content is empty");
                prevKey = prevKey;
                paramsMapContents = paramsMapContents2;
            } else {
                int prevKey2 = prevKey;
                if (!paramsMapContent2.startsWith("v2,")) {
                    throw new RuntimeException(String.format("current ParamsMap parsing only supports version 2 but found %s", paramsMapContent2.substring(0, Math.min(paramsMapContent2.length(), 15))));
                }
                int i = 0;
                while (i < 6) {
                    int i2 = slotID[i];
                    int configKey2 = configKey;
                    int configKey3 = perTypeCount3[i];
                    if (i2 < configKey3) {
                        slotID[i] = perTypeCount3[i];
                    }
                    i++;
                    configKey = configKey2;
                }
                int configKey4 = configKey;
                String[] strArrSplit = paramsMapContent2.split("\\r?\\n");
                boolean firstLine = true;
                int length = strArrSplit.length;
                boolean endFound = false;
                ParamsMapEntry lastAddedRnEntry5 = lastAddedRnEntry4;
                String paramName2 = configName2;
                String paramName3 = configName;
                int i3 = 0;
                while (true) {
                    if (i3 >= length) {
                        configsAdded = configsAdded3;
                        rnDefaults = rnDefaults3;
                        lastAddedRnEntry = lastAddedRnEntry5;
                        perTypeCount = perTypeCount3;
                        paramName = paramName2;
                        break;
                    }
                    int i4 = length;
                    String line = strArrSplit[i3];
                    if (firstLine) {
                        firstLine = false;
                        configsAdded2 = configsAdded3;
                        rnDefaults2 = rnDefaults3;
                        paramsMapContent = paramsMapContent2;
                        strArr = strArrSplit;
                        perTypeCount2 = perTypeCount3;
                    } else {
                        strArr = strArrSplit;
                        if (line.startsWith("END")) {
                            configsAdded = configsAdded3;
                            rnDefaults = rnDefaults3;
                            lastAddedRnEntry = lastAddedRnEntry5;
                            endFound = true;
                            perTypeCount = perTypeCount3;
                            paramName = paramName2;
                            break;
                        }
                        String[] tokens = line.split(",", -1);
                        String paramName4 = paramName2;
                        String paramName5 = tokens[0];
                        if (paramName5.startsWith("+") || tokens[0].startsWith("-")) {
                            configsAdded2 = configsAdded3;
                            rnDefaults2 = rnDefaults3;
                            paramsMapContent = paramsMapContent2;
                            ParamsMapEntry lastAddedRnEntry6 = lastAddedRnEntry5;
                            perTypeCount2 = perTypeCount3;
                            paramName3 = tokens[0].substring(1);
                            int configIndex2 = configIndex + 1;
                            if (tokens[0].charAt(0) == '+') {
                                curUnitType = 1;
                            } else {
                                curUnitType = 2;
                            }
                            if (tokens.length > 1 && !tokens[1].isEmpty()) {
                                curSlotId = Integer.parseInt(tokens[1], 16);
                            } else {
                                int i5 = slotID[1];
                                slotID[1] = i5 + 1;
                                curSlotId = i5;
                            }
                            entries.add(new ParamsMapEntry(VIRTUAL_GK_PREFIX + paramName3, "", 1, configIndex2, 1, curSlotId, 1, curUnitType, false, false, 0, false));
                            configIndex = configIndex2;
                            paramName2 = paramName4;
                            lastAddedRnEntry5 = lastAddedRnEntry6;
                        } else if (tokens[0].startsWith("*")) {
                            configKey4 = 0;
                            paramName3 = tokens[0].substring(1);
                            if (tokens.length > 1 && !tokens[1].isEmpty()) {
                                prevKey2 = Integer.parseInt(tokens[1], 16);
                            } else {
                                prevKey2 = 0;
                            }
                            if (tokens.length > 2 && !tokens[2].isEmpty()) {
                                configKey4 = Integer.parseInt(tokens[2], 16);
                            }
                            if (parsingMultipleMaps) {
                                String keyStr = Integer.toString(configKey4);
                                if (configsAdded3.containsKey(keyStr)) {
                                    List<ParamsMapEntry> addedEntries = configs.get(keyStr);
                                    if (addedEntries == null || addedEntries.isEmpty()) {
                                        break loop0;
                                    }
                                    paramsMapContent = paramsMapContent2;
                                    int configIndex3 = addedEntries.get(0).configIndex;
                                    configIndex = configIndex3;
                                } else {
                                    paramsMapContent = paramsMapContent2;
                                    if (configs.containsKey(paramName3)) {
                                        List<ParamsMapEntry> addedEntries2 = configs.get(paramName3);
                                        if (addedEntries2 == null || addedEntries2.isEmpty()) {
                                            break loop0;
                                        }
                                        int configIndex4 = addedEntries2.get(0).configIndex;
                                        configIndex = configIndex4;
                                    } else {
                                        maxConfigIndex++;
                                        String idString = configKey4 != 0 ? keyStr : paramName3;
                                        configsAdded3.put(idString, new HashSet<>());
                                        configs.put(idString, new ArrayList<>());
                                        configIndexToId.put(Integer.valueOf(maxConfigIndex), idString);
                                        configIndex = maxConfigIndex;
                                    }
                                }
                                configsAdded2 = configsAdded3;
                                rnDefaults2 = rnDefaults3;
                                perTypeCount2 = perTypeCount3;
                                paramName2 = paramName4;
                            } else {
                                paramsMapContent = paramsMapContent2;
                                maxConfigIndex++;
                                configIndex = maxConfigIndex;
                                configsAdded2 = configsAdded3;
                                rnDefaults2 = rnDefaults3;
                                perTypeCount2 = perTypeCount3;
                                paramName2 = paramName4;
                            }
                        } else {
                            paramsMapContent = paramsMapContent2;
                            if (tokens[0].startsWith("?")) {
                                if (lastAddedRnEntry5 != null) {
                                    String configParamName = lastAddedRnEntry5.configName + ":" + lastAddedRnEntry5.paramName;
                                    rnDefaults3.put(configParamName, line.substring(1));
                                }
                                lastAddedRnEntry5 = null;
                                configsAdded2 = configsAdded3;
                                rnDefaults2 = rnDefaults3;
                                perTypeCount2 = perTypeCount3;
                                paramName2 = paramName4;
                            } else {
                                if (tokens.length <= 1) {
                                    throw new RuntimeException("Found incognible line : " + line);
                                }
                                String paramName6 = tokens[0].equals("") ? "_" : tokens[0];
                                int deltaKey = tokens[1].equals("") ? 1 : Integer.parseInt(tokens[1], 16);
                                int curKey = prevKey2 + deltaKey;
                                prevKey2 = curKey;
                                if (!parsingMultipleMaps) {
                                    configsAdded2 = configsAdded3;
                                    lastAddedRnEntry2 = lastAddedRnEntry5;
                                } else {
                                    lastAddedRnEntry2 = lastAddedRnEntry5;
                                    String keyStr2 = Integer.toString(configKey4);
                                    String paramKeyStr = Integer.toString(curKey);
                                    if (configsAdded3.containsKey(keyStr2)) {
                                        set = configsAdded3.get(keyStr2);
                                    } else {
                                        set = configsAdded3.get(paramName3);
                                    }
                                    Set<String> addedParams = set;
                                    configsAdded2 = configsAdded3;
                                    if ((addedParams != null && addedParams.contains(paramKeyStr)) || (addedParams != null && addedParams.contains(paramName6))) {
                                        rnDefaults2 = rnDefaults3;
                                        paramName2 = paramName6;
                                        perTypeCount2 = perTypeCount3;
                                        lastAddedRnEntry5 = lastAddedRnEntry2;
                                    } else {
                                        String idString2 = MobileConfigKeyUtils.isFakeParamKey(curKey) ? paramName6 : paramKeyStr;
                                        if (addedParams != null) {
                                            addedParams.add(idString2);
                                        }
                                    }
                                }
                                int flag = (tokens.length <= 2 || tokens[2].isEmpty()) ? 4 : Integer.parseInt(tokens[2], 16);
                                int type = (flag & 28) >> 2;
                                boolean std_default = (flag & 64) != 0;
                                rnDefaults2 = rnDefaults3;
                                if (tokens.length > 3 && !tokens[3].isEmpty()) {
                                    curSlotId2 = Integer.parseInt(tokens[3], 16);
                                } else {
                                    int i6 = slotID[type];
                                    slotID[type] = i6 + 1;
                                    curSlotId2 = i6;
                                }
                                perTypeCount3[type] = perTypeCount3[type] + 1;
                                perTypeCount2 = perTypeCount3;
                                boolean sessionless = (flag / 2) % 2 == 1;
                                int curUnitType2 = unitType;
                                if (curUnitType2 == 2 || curUnitType2 == 1 || curUnitType2 == 0) {
                                    curUnitType2 = sessionless ? 1 : 2;
                                }
                                boolean requireCallsiteDefault = flag % 2 == 1;
                                boolean isRNParam = (flag & 32) != 0;
                                if (!isRNParam || addRNParam) {
                                    ParamsMapEntry entryToAdd = new ParamsMapEntry(paramName3, paramName6, curKey, configIndex, curKey, curSlotId2, MobileConfigParamTypeUtil.valueOf(type), curUnitType2, requireCallsiteDefault, std_default, configKey4, isRNParam);
                                    if (parsingMultipleMaps) {
                                        String idString3 = configKey4 != 0 ? Integer.toString(configKey4) : paramName3;
                                        configs.get(idString3).add(entryToAdd);
                                        if (!isRNParam) {
                                            lastAddedRnEntry3 = lastAddedRnEntry2;
                                        } else {
                                            lastAddedRnEntry3 = entryToAdd;
                                        }
                                        lastAddedRnEntry5 = lastAddedRnEntry3;
                                        paramName2 = paramName6;
                                    } else {
                                        entries.add(entryToAdd);
                                        lastAddedRnEntry5 = lastAddedRnEntry2;
                                        paramName2 = paramName6;
                                    }
                                } else {
                                    lastAddedRnEntry5 = lastAddedRnEntry2;
                                    paramName2 = paramName6;
                                }
                            }
                        }
                    }
                    i3++;
                    length = i4;
                    strArrSplit = strArr;
                    paramsMapContent2 = paramsMapContent;
                    configsAdded3 = configsAdded2;
                    rnDefaults3 = rnDefaults2;
                    perTypeCount3 = perTypeCount2;
                }
            }
        }
        Map<String, String> rnDefaults4 = rnDefaults3;
        if (parsingMultipleMaps) {
            for (Map.Entry<Integer, String> entry : configIndexToId.entrySet()) {
                entries.addAll(configs.get(entry.getValue()));
            }
        }
        return new ParsedContent(entries, rnDefaults4);
    }
}
