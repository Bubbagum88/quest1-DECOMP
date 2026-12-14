package com.facebook.mobileconfig.fileparser;

import android.text.TextUtils;
import android.util.Pair;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapEntry;
import com.facebook.mobileconfig.metadata.ParamsMapHeader;
import com.facebook.mobileconfig.metadata.ParamsMapList;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.charset.StandardCharsets;
import java.security.GeneralSecurityException;
import java.security.MessageDigest;
import java.util.List;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ParamsMapFileWriterV4 {
    static final int BOOL_CONFIG_OFFSET = 7;
    static final int CONFIG_ID_OFFSET = 12;
    static final int FLAG_OFFSET = 9;
    static final int HAS_NAME_OFFSET = 8;
    static final String ID_NAME_MAPPING_FILR_FORMAT = "params_names_v4_u%d.txt";
    static final int MAGIC_BYTES = 32767;
    static final String PARAMS_MAP_FILE_FORMAT = "params_map_v4_u%d.txt";
    static final short PARAM_KEY_BIT_MASK = 4095;
    static final int SESSIONLESS_OFFSET = 11;
    static final int SLOT_ID_OFFSET = 16;
    static final String TAG = "ParamsMapFileWriterV4";
    static final String VERSION_4 = "v4";
    private final ParamsMapList mParamsMapList;
    private String mSchemaHash;

    public ParamsMapFileWriterV4(ParamsMapList paramsMapList) {
        this.mSchemaHash = "";
        this.mParamsMapList = paramsMapList;
    }

    public ParamsMapFileWriterV4(ParamsMapList paramsMapList, String schemaHash) {
        this.mSchemaHash = "";
        this.mParamsMapList = paramsMapList;
        this.mSchemaHash = schemaHash;
    }

    private static String getHexString(byte[] bytes) {
        StringBuilder builder = new StringBuilder(bytes.length);
        for (byte b : bytes) {
            builder.append(String.format(Locale.US, "%02X", Byte.valueOf(b)));
        }
        return builder.toString().toLowerCase(Locale.US);
    }

    private static void updateHasherWithInt(MessageDigest hasher, int intData) {
        hasher.update(ByteBuffer.allocate(4).putInt(intData).array());
    }

    private static void updateHasherWithString(MessageDigest hasher, String strData) {
        hasher.update(strData.getBytes(StandardCharsets.US_ASCII));
    }

    public String getSchemaHash() {
        if (!TextUtils.isEmpty(this.mSchemaHash)) {
            return this.mSchemaHash;
        }
        try {
            MessageDigest schemaHasher = MessageDigest.getInstance("MD5");
            int lastConfigKey = -1;
            for (ParamsMapEntry param : this.mParamsMapList.entries) {
                if (param.configKey != lastConfigKey) {
                    if (lastConfigKey != -1) {
                        updateHasherWithString(schemaHasher, "|");
                    }
                    updateHasherWithInt(schemaHasher, param.configKey);
                    lastConfigKey = param.configKey;
                }
                updateHasherWithString(schemaHasher, ":");
                updateHasherWithInt(schemaHasher, param.key);
            }
            this.mSchemaHash = getHexString(schemaHasher.digest());
        } catch (GeneralSecurityException ex) {
            BLog.e(TAG, ex, "Failed to generate schema hash");
            this.mSchemaHash = "";
        }
        return this.mSchemaHash;
    }

    public Pair<byte[], byte[]> getV4ParamsMapBytes(boolean retrieveNameBytes) {
        ByteArrayOutputStream v4NamesMapOutputStream;
        try {
            ByteArrayOutputStream v4ParamsMapOutputStream = new ByteArrayOutputStream();
            if (retrieveNameBytes) {
                try {
                    v4NamesMapOutputStream = new ByteArrayOutputStream();
                } finally {
                }
            } else {
                v4NamesMapOutputStream = null;
            }
            try {
                writeV4ToOutputStream(v4ParamsMapOutputStream, v4NamesMapOutputStream);
                Pair<byte[], byte[]> create = Pair.create(v4ParamsMapOutputStream.toByteArray(), v4NamesMapOutputStream != null ? v4NamesMapOutputStream.toByteArray() : null);
                if (v4NamesMapOutputStream != null) {
                    v4NamesMapOutputStream.close();
                }
                v4ParamsMapOutputStream.close();
                return create;
            } finally {
            }
        } catch (IOException | GeneralSecurityException ex) {
            BLog.e(TAG, ex, "Failed to write v4 bytes");
            return Pair.create(new byte[0], new byte[0]);
        }
    }

    public Pair<String, String> getV4ParamsMapFile(File paramsMapResourceDir) {
        if (this.mParamsMapList.entries.isEmpty()) {
            return Pair.create(null, null);
        }
        int unitTypeInFileNameU = decideUnitTypeInParamsFile(this.mParamsMapList.entries.get(0));
        String v4paramsMapFileName = paramsMapResourceDir.getAbsolutePath() + File.separator + String.format(Locale.US, PARAMS_MAP_FILE_FORMAT, Integer.valueOf(unitTypeInFileNameU));
        String v4NameMapFileName = paramsMapResourceDir.getAbsolutePath() + File.separator + String.format(Locale.US, ID_NAME_MAPPING_FILR_FORMAT, Integer.valueOf(unitTypeInFileNameU));
        try {
            FileOutputStream v4ParamsMapFileStream = new FileOutputStream(new File(v4paramsMapFileName));
            try {
                FileOutputStream v4NamesMapFileStream = new FileOutputStream(new File(v4NameMapFileName));
                try {
                    writeV4ToOutputStream(v4ParamsMapFileStream, v4NamesMapFileStream);
                    Pair<String, String> create = Pair.create(v4paramsMapFileName, v4NameMapFileName);
                    v4NamesMapFileStream.close();
                    v4ParamsMapFileStream.close();
                    return create;
                } finally {
                }
            } catch (Throwable th) {
                try {
                    v4ParamsMapFileStream.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
                throw th;
            }
        } catch (IOException | GeneralSecurityException ex) {
            BLog.e(TAG, ex, "Failed to write v4 files");
            return Pair.create(null, null);
        }
    }

    private void writeV4ToOutputStream(OutputStream v4ParamsOutputStream, @Nullable OutputStream v4NamesOutputStream) throws GeneralSecurityException, IOException {
        ParamsMapHeader paramsMapHeader = generateParamsMapHeader();
        writeParamsFile(v4ParamsOutputStream, paramsMapHeader);
        if (v4NamesOutputStream != null) {
            writeIdNameMappingFile(v4NamesOutputStream);
        }
    }

    private void writeParamsFile(OutputStream v4ParamsOutputStream, ParamsMapHeader paramsMapHeader) throws IOException {
        v4ParamsOutputStream.write(buildBinaryParamData(paramsMapHeader));
    }

    private void writeIdNameMappingFile(OutputStream v4NamesOutputStream) throws IOException {
        OutputStreamWriter outputStreamWriter = new OutputStreamWriter(v4NamesOutputStream);
        outputStreamWriter.write("[");
        int configCount = this.mParamsMapList.getConfigCount();
        for (int i = 0; i < configCount; i++) {
            List<ParamsMapEntry> paramsPerConfig = this.mParamsMapList.getEntriesOfConfigIndex(i);
            String configNameMappingRecord = buildIdNameMappingRecord(paramsPerConfig);
            if (i == configCount - 1) {
                configNameMappingRecord = configNameMappingRecord.substring(0, configNameMappingRecord.length() - 1);
            }
            outputStreamWriter.write(configNameMappingRecord);
        }
        outputStreamWriter.write("]");
        outputStreamWriter.flush();
    }

    private ParamsMapHeader generateParamsMapHeader() {
        ParamsMapHeader paramsMapHeader = new ParamsMapHeader();
        paramsMapHeader.schemaHash = getSchemaHash();
        paramsMapHeader.version = 4;
        paramsMapHeader.configCount = this.mParamsMapList.getConfigCount();
        paramsMapHeader.paramCount = this.mParamsMapList.entries.size();
        insertStatisticIntoParamHeader(paramsMapHeader);
        return paramsMapHeader;
    }

    private void insertStatisticIntoParamHeader(ParamsMapHeader paramsMapHeader) {
        for (ParamsMapEntry paramsMapEntry : this.mParamsMapList.entries) {
            int i = paramsMapEntry.paramType;
            if (i == 1) {
                paramsMapHeader.boolCount++;
            } else if (i == 2) {
                paramsMapHeader.i64Count++;
            } else if (i == 3) {
                paramsMapHeader.stringCount++;
            } else if (i == 4) {
                paramsMapHeader.doubleCount++;
            }
        }
    }

    private byte[] buildBinaryParamData(ParamsMapHeader paramsMapHeader) {
        int headerSize = paramsMapHeader.schemaHash.length() + 30;
        int bodySize = paramsMapHeader.paramCount * 8;
        ByteBuffer buf = ByteBuffer.allocate(headerSize + bodySize);
        buf.order(ByteOrder.LITTLE_ENDIAN);
        buf.put(VERSION_4.getBytes(StandardCharsets.US_ASCII));
        buf.putShort((short) headerSize);
        buf.putShort(Short.MAX_VALUE);
        buf.putShort((short) paramsMapHeader.configCount);
        buf.putShort((short) paramsMapHeader.paramCount);
        buf.putShort((short) paramsMapHeader.boolCount);
        buf.putShort((short) paramsMapHeader.i64Count);
        buf.putShort((short) paramsMapHeader.doubleCount);
        buf.putShort((short) paramsMapHeader.stringCount);
        buf.putShort((short) 0);
        buf.putShort((short) 0);
        buf.putInt(0);
        buf.putShort((short) 0);
        buf.putShort((short) paramsMapHeader.schemaHash.length());
        buf.put(paramsMapHeader.schemaHash.getBytes(StandardCharsets.US_ASCII));
        for (ParamsMapEntry paramsMapEntry : this.mParamsMapList.entries) {
            int keysField = buildKeysField(paramsMapEntry.configKey, paramsMapEntry.key);
            int infoField = buildInfoField(paramsMapEntry);
            buf.putInt(infoField);
            buf.putInt(keysField);
        }
        return buf.array();
    }

    private static int buildKeysField(int configKey, int key) {
        int configKeyWithOffset = configKey << 12;
        return configKeyWithOffset | key;
    }

    private static int buildInfoField(ParamsMapEntry mapEntry) {
        int slotIdWithOffset = mapEntry.slotId << 16;
        int flagWithOffset = buildParamOldFlags(mapEntry) << 9;
        int infoField = slotIdWithOffset | flagWithOffset;
        return infoField;
    }

    private static String buildIdNameMappingRecord(List<ParamsMapEntry> paramsMapEntryList) {
        StringBuilder sb = new StringBuilder();
        if (paramsMapEntryList.isEmpty()) {
            return sb.toString();
        }
        sb.append("\"");
        sb.append(paramsMapEntryList.get(0).configKey);
        sb.append(":");
        sb.append(paramsMapEntryList.get(0).configName);
        sb.append(":");
        for (ParamsMapEntry paramsMapEntry : paramsMapEntryList) {
            sb.append(paramsMapEntry.key);
            sb.append(":");
            sb.append(paramsMapEntry.paramName);
            sb.append(":");
        }
        sb.setLength(sb.length() - 1);
        sb.append("\",");
        return sb.toString();
    }

    private static int decideUnitTypeInParamsFile(ParamsMapEntry paramsMapEntry) {
        int unitType = paramsMapEntry.unitType;
        if (2 == unitType || 1 == unitType) {
            return 0;
        }
        return unitType;
    }

    private static int buildParamOldFlags(ParamsMapEntry paramsMapEntry) {
        int i = paramsMapEntry.stdDefaultValue ? 64 : 0;
        int i2 = paramsMapEntry.isRNParam ? 32 : 0;
        return i | i2 | (paramsMapEntry.unitType == 1 ? 32 : 0) | (paramsMapEntry.paramType << 2) | (paramsMapEntry.requireCallsiteDefault ? 1 : 0);
    }
}
