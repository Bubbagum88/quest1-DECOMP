package com.facebook.mobileconfig.fileparser;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfig.metadata.ParamsMapHeader;
import com.facebook.mobileconfig.metadata.ParsedContent;
import com.facebook.mobileconfig.specifier.MobileConfigKeyUtils;
import java.io.ByteArrayInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.nio.channels.Channels;
import java.nio.channels.ReadableByteChannel;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ParamsMapParser {
    public static final String END_MARKER = "END";
    public static final String PARAMS_MAP_V2_PREFIX = "v2,";
    private static final String TAG = "ParamsMapParser";

    @Nullable
    private Set<Integer> baseIds;

    @Nullable
    private Map<Integer, ParamsMapEntry> idToEntry;

    @Nullable
    private Map<Integer, List<Integer>> idxToId;

    @Nullable
    private Map<Integer, Integer> keyToIndex;
    public ParsedContent output = new ParsedContent();

    @Nullable
    private int[] paramData = null;
    public boolean addRNParam = false;
    public ParamsMapHeader header = new ParamsMapHeader();
    public Map<Integer, Map<Integer, String>> namesMap = new HashMap();
    int unitType = 0;

    @Nullable
    private ParsedContent tmpParsed = null;

    @Nullable
    private ParamsMapEntry lastAddedRnEntry = null;

    public Map<String, ParamsMapEntry> parseParamsMapToMapTryLatestVersion(String path, int expectedUnitType) {
        String v4Path = path;
        if (!FileParsingUtils.isVersion4Resource(path)) {
            v4Path = FileParsingUtils.getVersion4ResourcePath(path, expectedUnitType);
        }
        if (new File(v4Path).exists()) {
            this.addRNParam = true;
            this.unitType = expectedUnitType;
            parseParamsMap(v4Path);
            ParsedContent parsedContent = this.output;
            if (parsedContent == null) {
                return new HashMap();
            }
            return getMapToMapFromArray(parsedContent.mParamsList, expectedUnitType);
        }
        String content = FileParsingUtils.getFileContentAsString(path);
        return ParamsMapParserOld.parseParamsMapToMap(content, expectedUnitType);
    }

    public static Map<String, ParamsMapEntry> getMapToMapFromArray(List<ParamsMapEntry> params, int expectedUnitType) {
        Map<String, ParamsMapEntry> result = new HashMap<>();
        for (ParamsMapEntry param : params) {
            if (expectedUnitType == 0 || param.unitType == expectedUnitType) {
                if (MobileConfigKeyUtils.validConfigName(param.configName) && MobileConfigKeyUtils.validParamName(param.paramName)) {
                    result.put(param.configName + ":" + param.paramName, param);
                }
            }
        }
        return result;
    }

    public void parseParamsMapTryLatestVersion(String path, int expectedUnitType) {
        String v4Path = path;
        if (!FileParsingUtils.isVersion4Resource(path)) {
            v4Path = FileParsingUtils.getVersion4ResourcePath(path, expectedUnitType);
        }
        if (new File(v4Path).exists()) {
            this.addRNParam = true;
            this.unitType = expectedUnitType;
            parseParamsMap(v4Path);
            return;
        }
        parseParamsMap(path);
    }

    public void parseParamsMap(String filePath) {
        if (FileParsingUtils.isVersion4Resource(filePath)) {
            String paramNameFilename = FileParsingUtils.getParamsNamesFromParamsMap(filePath);
            File paramNameFile = new File(paramNameFilename);
            if (paramNameFile.exists()) {
                parseParamsMapV4(filePath, paramNameFilename, FileParsingUtils.getUnitTypeFromFileName(filePath));
                return;
            } else {
                parseParamsMapV4(filePath, (String) null, FileParsingUtils.getUnitTypeFromFileName(filePath));
                return;
            }
        }
        this.output = new ParsedContent();
        String content = FileParsingUtils.getFileContentAsString(filePath);
        this.output.mParamsList = ParamsMapParserOld.parseParamsMapResource(content, 0);
    }

    public void parseParamsMap(@Nullable byte[] paramsMap, @Nullable byte[] namesMap, int unitType) {
        if (paramsMap == null || paramsMap.length < 2) {
            return;
        }
        String version = new String(paramsMap, 0, 2);
        this.addRNParam = true;
        if (version.equals("v2")) {
            String content = new String(paramsMap);
            this.output = ParamsMapParserOld.parseAllParamsMapResourceWithDefaults(content, "", this.addRNParam, unitType);
            this.header = new ParamsMapHeader();
            this.header.schemaHash = this.output.mSchemaHash;
            this.header.version = 2;
            return;
        }
        if (version.equals("v4")) {
            byte[] namesMap2 = namesMap == null ? new byte[0] : namesMap;
            try {
                InputStream paramsMapStream = new ByteArrayInputStream(paramsMap);
                try {
                    InputStream paramsNamesStream = new ByteArrayInputStream(namesMap2);
                    try {
                        parseParamsMapV4(paramsMapStream, paramsNamesStream, unitType);
                        paramsNamesStream.close();
                        paramsMapStream.close();
                        return;
                    } finally {
                    }
                } finally {
                }
            } catch (IOException ex) {
                BLog.e(TAG, "Failed to load two input streams when parsing params map to map", ex);
                return;
            }
        }
        BLog.e(TAG, "unrecognizable params map byte array");
    }

    public Map<String, ParamsMapEntry> getParamsMapToMap() {
        return getMapToMapFromArray(this.output.mParamsList, this.unitType);
    }

    public Map<String, ParamsMapEntry> getConfigMapToMap(@Nullable byte[] paramsMap, @Nullable byte[] namesMap, int unitType) {
        parseParamsMap(paramsMap, namesMap, unitType);
        return getMapToMapFromArray(this.output.mParamsList, unitType);
    }

    public void parseParamsMapV4(String filePath, @Nullable String namesPath, int unitType) {
        try {
            InputStream params = new FileInputStream(filePath);
            InputStream names = namesPath == null ? null : new FileInputStream(namesPath);
            parseParamsMapV4(params, names, unitType);
        } catch (IOException ex) {
            BLog.e(TAG, "Failed to parse params map V4 by paths", ex);
        }
    }

    public void parseParamsMapV4(InputStream params, @Nullable InputStream names, int unitType) {
        this.unitType = unitType;
        loadParamsMapV4(params, names);
        postProcessV4Base();
    }

    public void parseParamsMap(String basePath, String addedPath) {
        try {
            if (FileParsingUtils.isVersion4Resource(basePath)) {
                parseParamsMapV4(basePath, FileParsingUtils.getParamsNamesFromParamsMap(basePath), FileParsingUtils.getUnitTypeFromFileName(basePath));
                InputStream added = new FileInputStream(addedPath);
                addParamsMapBasedOnV4(added);
                postProcessV4Base();
            } else {
                String baseContent = FileParsingUtils.getFileContentAsString(basePath);
                String addedContent = FileParsingUtils.getFileContentAsString(addedPath);
                this.output = ParamsMapParserOld.parseAllParamsMapResourceWithDefaults(baseContent, addedContent, this.addRNParam, 0);
            }
        } catch (IOException ex) {
            BLog.e(TAG, ex, "Failed to parse params giving a single path: %s added path: %s", basePath, addedPath);
        }
    }

    public void loadParamsMapV4(InputStream params, @Nullable InputStream names) {
        try {
            ReadableByteChannel paramsChannel = Channels.newChannel(params);
            try {
                this.header = FileParsingUtils.getHeaderInfoFromParamsMapFile(paramsChannel);
                if (this.header.paramCount > 0) {
                    this.paramData = FileParsingUtils.loadParamsArrayFromChannel(this.header.paramCount * 2, paramsChannel);
                    if (names != null) {
                        this.namesMap = loadIdNameMappingFromStream(names);
                    } else {
                        this.namesMap = new HashMap();
                    }
                    if (paramsChannel != null) {
                        paramsChannel.close();
                        return;
                    }
                    return;
                }
                if (paramsChannel != null) {
                    paramsChannel.close();
                }
            } finally {
            }
        } catch (IOException ex) {
            BLog.e(TAG, "Failed to load params map due to exception", ex);
        }
    }

    public void postProcessV4Base() {
        String str;
        int baseParamKey;
        if (this.tmpParsed != null) {
            if (((ParsedContent) Objects.requireNonNull(this.output)).mSchemaHash.isEmpty() || this.header == null || this.idxToId == null || this.idToEntry == null) {
                BLog.e(TAG, "Failed to load base params_map v4 while adding added_params_map");
                return;
            }
            ParsedContent parsedContent = this.output;
            parsedContent.mSchemaHash = ParamsMapParserOld.mergeSchemaHash(parsedContent.mSchemaHash, this.tmpParsed.mSchemaHash);
            this.tmpParsed.mDefaults.putAll(this.output.mDefaults);
            this.output.mDefaults = this.tmpParsed.mDefaults;
            this.tmpParsed.mParamsList = new ArrayList(this.header.paramCount);
            int baseIdx = 0;
            for (int configIdx = 0; configIdx < this.header.configCount; configIdx++) {
                if (!this.idxToId.containsKey(Integer.valueOf(configIdx))) {
                    while (baseIdx < this.output.mParamsList.size() && this.output.mParamsList.get(baseIdx).configIndex == configIdx) {
                        this.tmpParsed.mParamsList.add(this.output.mParamsList.get(baseIdx));
                        baseIdx++;
                    }
                } else {
                    List<Integer> rnList = this.idxToId.get(Integer.valueOf(configIdx));
                    int addedIdx = 0;
                    while (true) {
                        if ((baseIdx >= this.output.mParamsList.size() || this.output.mParamsList.get(baseIdx).configIndex != configIdx) && addedIdx >= rnList.size()) {
                            break;
                        }
                        if (baseIdx >= this.output.mParamsList.size() || this.output.mParamsList.get(baseIdx).configIndex != configIdx) {
                            baseParamKey = Integer.MAX_VALUE;
                        } else {
                            baseParamKey = this.output.mParamsList.get(baseIdx).key;
                        }
                        int addedParamKey = addedIdx < rnList.size() ? FileParsingUtils.getParamKey(rnList.get(addedIdx).intValue()) : Integer.MAX_VALUE;
                        if (baseParamKey <= addedParamKey) {
                            this.tmpParsed.mParamsList.add(this.output.mParamsList.get(baseIdx));
                            baseIdx++;
                        } else {
                            this.tmpParsed.mParamsList.add(this.idToEntry.get(rnList.get(addedIdx)));
                            addedIdx++;
                        }
                    }
                }
            }
            this.output.mParamsList = this.tmpParsed.mParamsList;
            return;
        }
        if (this.paramData != null && this.namesMap != null) {
            this.output.mSchemaHash = this.header.schemaHash;
            int curConfigKey = 0;
            int configIndex = -1;
            int configUnitType = 0;
            int i = 0;
            while (true) {
                int[] iArr = this.paramData;
                if (i < iArr.length) {
                    int configKey = FileParsingUtils.getConfigKey(iArr[i + 1]);
                    int paramKey = FileParsingUtils.getParamKey(this.paramData[i + 1]);
                    int flag = FileParsingUtils.getFlag(this.paramData[i]);
                    int sessionless = (flag & 2) >> 1;
                    if (configKey != curConfigKey) {
                        curConfigKey = configKey;
                        configIndex++;
                        int i2 = this.unitType;
                        if (i2 == 0 || i2 == 1 || i2 == 2) {
                            if (sessionless > 0) {
                                configUnitType = 1;
                            } else {
                                configUnitType = 2;
                            }
                        } else {
                            configUnitType = this.unitType;
                        }
                    }
                    int slotId = FileParsingUtils.getSlotId(this.paramData[i]);
                    int paramType = FileParsingUtils.getParamType(this.paramData[i]);
                    boolean isRNParam = (flag & 32) != 0;
                    if (!isRNParam || this.addRNParam) {
                        String str2 = "";
                        if (this.namesMap.containsKey(Integer.valueOf(configKey))) {
                            str = (String) Objects.requireNonNull((String) ((Map) Objects.requireNonNull(this.namesMap.get(Integer.valueOf(configKey)))).get(-2));
                        } else {
                            str = "";
                        }
                        if (this.namesMap.containsKey(Integer.valueOf(configKey)) && ((Map) Objects.requireNonNull(this.namesMap.get(Integer.valueOf(configKey)))).containsKey(Integer.valueOf(paramKey))) {
                            str2 = (String) Objects.requireNonNull((String) Objects.requireNonNull(this.namesMap.get(Integer.valueOf(configKey)).get(Integer.valueOf(paramKey))));
                        }
                        ParamsMapEntry entryToAdd = new ParamsMapEntry(str, str2, paramKey, configIndex, paramKey, slotId, paramType, configUnitType, flag % 2 == 1, (flag >> 6) == 1, configKey, (flag & 32) > 0);
                        this.output.mParamsList.add(entryToAdd);
                    }
                    i += 2;
                } else {
                    return;
                }
            }
        } else {
            BLog.e(TAG, "Failed to load base params_map v4");
        }
    }

    public static Map<Integer, Map<Integer, String>> loadIdNameMappingFileFromPath(String filePath) {
        try {
            InputStream is = new FileInputStream(filePath);
            return loadIdNameMappingFromStream(is);
        } catch (FileNotFoundException e) {
            BLog.e(TAG, e.toString(), e);
            return new HashMap();
        }
    }

    public static Map<Integer, Map<Integer, String>> loadIdNameMappingFromStream(InputStream file) {
        String content = FileParsingUtils.getFileContentAsString(file);
        return loadIdNameMappingFile(content);
    }

    public static Map<Integer, Map<Integer, String>> loadIdNameMappingFile(String fileContent) {
        try {
            JSONArray mappings = new JSONArray(fileContent);
            return parseIdNameJsonObject(mappings);
        } catch (JSONException e) {
            BLog.e(TAG, e.toString(), e);
            return new HashMap();
        }
    }

    public static Map<Integer, Map<Integer, String>> parseIdNameJsonObject(@Nullable JSONArray idNameJson) throws JSONException {
        Map<Integer, Map<Integer, String>> map = new HashMap<>();
        if (idNameJson == null) {
            return map;
        }
        for (int i = 0; i < idNameJson.length(); i++) {
            String configContent = idNameJson.getString(i);
            if (configContent != null) {
                String[] splitContent = configContent.split(":");
                Integer configKey = Integer.valueOf(Integer.parseInt(splitContent[0]));
                String configName = splitContent[1];
                Map<Integer, String> paramNames = new HashMap<>();
                paramNames.put(-2, configName);
                for (int j = 2; j < splitContent.length; j += 2) {
                    int paramKey = Integer.parseInt(splitContent[j]);
                    String paramName = splitContent[j + 1];
                    paramNames.put(Integer.valueOf(paramKey), paramName);
                }
                map.put(configKey, paramNames);
            }
        }
        return map;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:82:0x02d9  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x02e2  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x030f A[Catch: IOException -> 0x037c, TryCatch #0 {IOException -> 0x037c, blocks: (B:11:0x0019, B:12:0x0050, B:14:0x0056, B:16:0x007b, B:21:0x008d, B:23:0x00ac, B:25:0x00b3, B:27:0x00c7, B:29:0x00cd, B:31:0x00e2, B:122:0x00f5, B:124:0x00ff, B:126:0x0107, B:127:0x010f, B:129:0x0113, B:131:0x011b, B:133:0x012e, B:134:0x0154, B:136:0x0173, B:137:0x0185, B:33:0x0186, B:117:0x0192, B:119:0x0196, B:120:0x01bf, B:35:0x01cc, B:37:0x01d0, B:40:0x01e1, B:47:0x01fe, B:49:0x020a, B:50:0x021d, B:52:0x023f, B:53:0x0246, B:55:0x024a, B:57:0x0252, B:58:0x025c, B:67:0x0276, B:68:0x02a6, B:71:0x02b0, B:73:0x02b8, B:75:0x02bf, B:80:0x02d2, B:83:0x02de, B:87:0x02e7, B:93:0x02f1, B:95:0x030f, B:96:0x0311, B:104:0x0282, B:105:0x028e, B:106:0x029a, B:111:0x01da, B:113:0x0333, B:114:0x0350, B:145:0x0356, B:146:0x0369, B:147:0x036a, B:148:0x037b), top: B:10:0x0019 }] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x02e4  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x02dc  */
    /* JADX WARN: Type inference failed for: r0v19, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v24, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v26, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v28 */
    /* JADX WARN: Type inference failed for: r11v5, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r11v7, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r12v2, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r14v8, types: [java.lang.String[]] */
    /* JADX WARN: Type inference failed for: r14v9, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v15, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v17, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v31, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r4v18, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r4v9, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r9v0 */
    /* JADX WARN: Type inference failed for: r9v1, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r9v14 */
    /* JADX WARN: Type inference failed for: r9v15 */
    /* JADX WARN: Type inference failed for: r9v20 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean addParamsMapBasedOnV4(java.io.InputStream r36) {
        /*
            Method dump skipped, instructions count: 913
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.fileparser.ParamsMapParser.addParamsMapBasedOnV4(java.io.InputStream):boolean");
    }
}
