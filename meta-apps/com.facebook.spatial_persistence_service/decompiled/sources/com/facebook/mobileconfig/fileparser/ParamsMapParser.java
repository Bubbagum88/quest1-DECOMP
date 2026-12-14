package com.facebook.mobileconfig.fileparser;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfig.metadata.ParamsMapHeader;
import com.facebook.mobileconfig.metadata.ParsedContent;
import com.facebook.mobileconfig.specifier.MobileConfigKeyUtils;
import com.facebook.mobileconfig.specifier.MobileConfigParamTypeUtil;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.nio.channels.Channels;
import java.nio.channels.ReadableByteChannel;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.jvm.internal.IntCompanionObject;
import org.json.JSONArray;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ParamsMapParser {
    public static final String END_MARKER = "END";
    public static final String PARAMS_MAP_V2_PREFIX = "v2,";
    private static final String TAG = "ParamsMapParser";
    public boolean addRNParam;

    @Nullable
    private Set<Integer> baseIds;

    @Nullable
    public ParamsMapHeader header;

    @Nullable
    private Map<Integer, ParamsMapEntry> idToEntry;

    @Nullable
    private Map<Integer, List<Integer>> idxToId;

    @Nullable
    private Map<Integer, Integer> keyToIndex;

    @Nullable
    private ParamsMapEntry lastAddedRnEntry;
    public Map<Integer, Map<Integer, String>> namesMap;

    @Nullable
    public ParsedContent output;

    @Nullable
    private int[] paramData;
    private boolean parsingMultiple;

    @Nullable
    private ParsedContent tmpParsed;
    int unitType;

    public ParamsMapParser(boolean parsingMultiple) {
        this.output = null;
        this.paramData = null;
        this.addRNParam = false;
        this.header = null;
        this.namesMap = new HashMap();
        this.unitType = 0;
        this.tmpParsed = null;
        this.lastAddedRnEntry = null;
        this.parsingMultiple = false;
        this.parsingMultiple = parsingMultiple;
    }

    public ParamsMapParser() {
        this.output = null;
        this.paramData = null;
        this.addRNParam = false;
        this.header = null;
        this.namesMap = new HashMap();
        this.unitType = 0;
        this.tmpParsed = null;
        this.lastAddedRnEntry = null;
        this.parsingMultiple = false;
    }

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
                result.put(param.configName + ":" + param.paramName, param);
            }
        }
        return result;
    }

    public void parseParamsMap(String filePath) {
        if (FileParsingUtils.isVersion4Resource(filePath)) {
            parseParamsMapV4(filePath, FileParsingUtils.getParamsNamesFromParamsMap(filePath), FileParsingUtils.getUnitTypeFromFileName(filePath));
            return;
        }
        this.output = new ParsedContent();
        String content = FileParsingUtils.getFileContentAsString(filePath);
        this.output.mParamsList = ParamsMapParserOld.parseParamsMapResource(content, 0);
    }

    public void parseParamsMapV4(String filePath, String namesPath, int unitType) {
        try {
            InputStream params = new FileInputStream(filePath);
            InputStream names = new FileInputStream(namesPath);
            parseParamsMapV4(params, names, unitType);
        } catch (IOException ex) {
            BLog.e(TAG, "Failed to parse params map V4 by paths", ex);
        }
    }

    public void parseParamsMapV4(InputStream params, InputStream names, int unitType) {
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

    public void loadParamsMapV4(InputStream params, InputStream names) {
        try {
            ReadableByteChannel paramsChannel = Channels.newChannel(params);
            try {
                this.header = FileParsingUtils.getHeaderInfoFromParamsMapFile(paramsChannel);
                if (this.header.paramCount > 0) {
                    this.paramData = FileParsingUtils.loadParamsArrayFromChannel(this.header.paramCount * 2, paramsChannel);
                    this.namesMap = loadIdNameMappingFromStream(names);
                    if (paramsChannel != null) {
                        paramsChannel.close();
                        return;
                    }
                    return;
                }
                if (paramsChannel != null) {
                    paramsChannel.close();
                }
            } catch (Throwable th) {
                if (paramsChannel != null) {
                    try {
                        paramsChannel.close();
                    } catch (Throwable th2) {
                    }
                }
                throw th;
            }
        } catch (IOException ex) {
            BLog.e(TAG, "Failed to load params map due to exception", ex);
        }
    }

    public void postProcessV4Base() {
        String str;
        int baseParamKey;
        if (this.tmpParsed == null) {
            this.output = new ParsedContent();
            ParamsMapHeader paramsMapHeader = this.header;
            if (paramsMapHeader == null || this.paramData == null || this.namesMap == null) {
                BLog.e(TAG, "Failed to load base params_map v4");
                return;
            }
            this.output.mSchemaHash = paramsMapHeader.schemaHash;
            this.output.mParamsList = new ArrayList();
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
                        if (this.unitType == 0) {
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
                    int paramType = MobileConfigParamTypeUtil.valueOf(FileParsingUtils.getParamType(this.paramData[i]));
                    boolean isRNParam = (flag & 32) != 0;
                    if (!isRNParam || this.addRNParam) {
                        String str2 = "";
                        if (this.namesMap.containsKey(Integer.valueOf(configKey))) {
                            Map<Integer, String> map = this.namesMap.get(Integer.valueOf(configKey));
                            map.getClass();
                            String str3 = map.get(-2);
                            str3.getClass();
                            str = str3;
                        } else {
                            str = "";
                        }
                        if (this.namesMap.containsKey(Integer.valueOf(configKey))) {
                            Map<Integer, String> map2 = this.namesMap.get(Integer.valueOf(configKey));
                            map2.getClass();
                            if (map2.containsKey(Integer.valueOf(paramKey))) {
                                String str4 = this.namesMap.get(Integer.valueOf(configKey)).get(Integer.valueOf(paramKey));
                                str4.getClass();
                                str4.getClass();
                                str2 = str4;
                            }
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
            ParsedContent parsedContent = this.output;
            parsedContent.getClass();
            if (parsedContent.mSchemaHash.isEmpty() || this.header == null || this.idxToId == null || this.idToEntry == null) {
                BLog.e(TAG, "Failed to load base params_map v4 while adding added_params_map");
                return;
            }
            ParsedContent parsedContent2 = this.output;
            parsedContent2.mSchemaHash = ParamsMapParserOld.mergeSchemaHash(parsedContent2.mSchemaHash, this.tmpParsed.mSchemaHash);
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
                        int size = this.output.mParamsList.size();
                        int addedParamKey = IntCompanionObject.MAX_VALUE;
                        if (baseIdx >= size || this.output.mParamsList.get(baseIdx).configIndex != configIdx) {
                            baseParamKey = IntCompanionObject.MAX_VALUE;
                        } else {
                            baseParamKey = this.output.mParamsList.get(baseIdx).key;
                        }
                        if (addedIdx < rnList.size()) {
                            addedParamKey = FileParsingUtils.getParamKey(rnList.get(addedIdx).intValue());
                        }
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

    public static Map<Integer, Map<Integer, String>> parseIdNameJsonObject(JSONArray idNameJson) throws JSONException {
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
    /* JADX WARN: Type inference failed for: r0v17, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v22, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v24, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v26 */
    /* JADX WARN: Type inference failed for: r11v5, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r11v7, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r12v2, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r14v7, types: [java.lang.String[]] */
    /* JADX WARN: Type inference failed for: r14v8, types: [java.lang.String] */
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
    public boolean addParamsMapBasedOnV4(InputStream addedAssets) {
        ParamsMapHeader paramsMapHeader;
        int prevKey;
        String str;
        BufferedReader reader;
        String[] parts;
        String paramName;
        int slotId;
        int curUnitType;
        String str2 = ",";
        int[] iArr = this.paramData;
        if (iArr == null || (paramsMapHeader = this.header) == null || this.output == null || iArr.length != paramsMapHeader.paramCount * 2) {
            throw new RuntimeException("parsing v2 added params map but base is not ready");
        }
        int deltaKey = 0;
        try {
            this.baseIds = new HashSet(this.output.mParamsList.size());
            this.keyToIndex = new HashMap(this.header.configCount);
            this.tmpParsed = new ParsedContent();
            this.idToEntry = new HashMap();
            this.idxToId = new HashMap();
            for (ParamsMapEntry entry : this.output.mParamsList) {
                this.baseIds.add(Integer.valueOf(FileParsingUtils.getStableId(entry.configKey, entry.key)));
                if (!this.keyToIndex.containsKey(Integer.valueOf(entry.configKey))) {
                    this.keyToIndex.put(Integer.valueOf(entry.configKey), Integer.valueOf(entry.configIndex));
                }
            }
            BufferedReader reader2 = new BufferedReader(new InputStreamReader(addedAssets));
            String readLine = reader2.readLine();
            readLine.getClass();
            String line = readLine;
            if (!line.startsWith("v2,")) {
                throw new RuntimeException(String.format("parsing v2 added params map but encountered none v2 prefix", new Object[0]));
            }
            String[] parts2 = line.split(",");
            if (parts2.length < 2) {
                throw new RuntimeException(String.format("failed to parse first line for added params map", new Object[0]));
            }
            ?? r9 = 1;
            this.tmpParsed.mSchemaHash = parts2[1];
            int configIndex = -1;
            int maxConfigIndex = this.header.configCount;
            int prevKey2 = -1;
            int configKey = 0;
            String configName = "";
            while (reader2.ready()) {
                String readLine2 = reader2.readLine();
                readLine2.getClass();
                String line2 = readLine2;
                if (line2.startsWith("END")) {
                    return r9;
                }
                ?? split = line2.split(str2, -1);
                if (split[deltaKey].startsWith("*")) {
                    String configName2 = split[deltaKey].substring(r9);
                    if (split.length > r9 && !split[r9].isEmpty()) {
                        prevKey = Integer.parseInt(split[r9], 16);
                    } else {
                        prevKey = 0;
                    }
                    int prevKey3 = split.length;
                    if (prevKey3 > 2 && !split[2].isEmpty()) {
                        int configKey2 = Integer.parseInt(split[2], 16);
                        if (!this.keyToIndex.containsKey(Integer.valueOf(configKey2))) {
                            this.header.configCount++;
                            configIndex = maxConfigIndex;
                            this.keyToIndex.put(Integer.valueOf(configKey2), Integer.valueOf(configIndex));
                            maxConfigIndex++;
                            str = str2;
                            prevKey2 = prevKey;
                            reader = reader2;
                            parts = parts2;
                            configName = configName2;
                            configKey = configKey2;
                        } else {
                            configIndex = this.keyToIndex.get(Integer.valueOf(configKey2)).intValue();
                            str = str2;
                            prevKey2 = prevKey;
                            reader = reader2;
                            parts = parts2;
                            configName = configName2;
                            configKey = configKey2;
                        }
                    } else {
                        throw new RuntimeException(String.format("failed to get config key of line %s", line2));
                    }
                } else if (split[0].startsWith("?")) {
                    if (this.lastAddedRnEntry != null) {
                        String nameKeyStr = this.lastAddedRnEntry.configName + ":" + this.lastAddedRnEntry.paramName;
                        this.tmpParsed.mDefaults.put(nameKeyStr, line2.substring(1));
                    }
                    this.lastAddedRnEntry = null;
                    str = str2;
                    reader = reader2;
                    parts = parts2;
                } else {
                    if (split.length <= 1) {
                        throw new RuntimeException("Found incognible line : " + line2);
                    }
                    int deltaKey2 = split[1].equals("") ? 1 : Integer.parseInt(split[1], 16);
                    int curKey = prevKey2 + deltaKey2;
                    prevKey2 = curKey;
                    int stableId = FileParsingUtils.getStableId(configKey, curKey);
                    str = str2;
                    if (this.baseIds.contains(Integer.valueOf(stableId))) {
                        str2 = str;
                        deltaKey = 0;
                        r9 = 1;
                    } else {
                        if (!this.idxToId.containsKey(Integer.valueOf(configIndex))) {
                            List<Integer> ids = new ArrayList<>();
                            this.idxToId.put(Integer.valueOf(configIndex), ids);
                        }
                        List<Integer> list = this.idxToId.get(Integer.valueOf(configIndex));
                        list.getClass();
                        list.add(Integer.valueOf(stableId));
                        if (!MobileConfigKeyUtils.validParamName(split[0])) {
                            paramName = "";
                        } else {
                            paramName = split[0];
                        }
                        int flag = (split.length <= 2 || split[2].isEmpty()) ? 4 : Integer.parseInt(split[2], 16);
                        int type = (flag & 28) >> 2;
                        boolean std_default = (flag & 64) != 0;
                        if (type == 1) {
                            reader = reader2;
                            ParamsMapHeader paramsMapHeader2 = this.header;
                            int i = paramsMapHeader2.boolCount;
                            paramsMapHeader2.boolCount = i + 1;
                            slotId = i;
                        } else if (type == 2) {
                            reader = reader2;
                            ParamsMapHeader paramsMapHeader3 = this.header;
                            int i2 = paramsMapHeader3.i64Count;
                            paramsMapHeader3.i64Count = i2 + 1;
                            slotId = i2;
                        } else if (type == 4) {
                            reader = reader2;
                            ParamsMapHeader paramsMapHeader4 = this.header;
                            int i3 = paramsMapHeader4.doubleCount;
                            paramsMapHeader4.doubleCount = i3 + 1;
                            slotId = i3;
                        } else {
                            ParamsMapHeader paramsMapHeader5 = this.header;
                            reader = reader2;
                            int i4 = paramsMapHeader5.stringCount;
                            paramsMapHeader5.stringCount = i4 + 1;
                            slotId = i4;
                        }
                        boolean sessionless = (flag / 2) % 2 == 1;
                        int curUnitType2 = this.unitType;
                        int curUnitType3 = this.unitType;
                        if (curUnitType3 != 0) {
                            curUnitType = curUnitType2;
                        } else {
                            curUnitType = sessionless ? 1 : 2;
                        }
                        parts = parts2;
                        boolean requireCallsiteDefault = flag % 2 == 1;
                        boolean isRNParam = (flag & 32) != 0;
                        if (isRNParam && !this.addRNParam) {
                        }
                        ParamsMapEntry entryToAdd = new ParamsMapEntry(configName, paramName, curKey, configIndex, curKey, slotId, MobileConfigParamTypeUtil.valueOf(type), curUnitType, requireCallsiteDefault, std_default, configKey, isRNParam);
                        if (isRNParam) {
                            this.lastAddedRnEntry = entryToAdd;
                        }
                        this.idToEntry.put(Integer.valueOf(stableId), entryToAdd);
                        this.header.paramCount++;
                    }
                }
                str2 = str;
                reader2 = reader;
                parts2 = parts;
                deltaKey = 0;
                r9 = 1;
            }
            return false;
        } catch (IOException ex) {
            BLog.e(TAG, "Failed to parse added params map due to exception", ex);
            return false;
        }
    }
}
