package com.facebook.mobileconfig.fileparser;

import androidx.core.view.inputmethod.EditorInfoCompat;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapHeader;
import com.facebook.mobileconfig.specifier.MobileConfigSpecifierUtil;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.Channels;
import java.nio.channels.ReadableByteChannel;
import java.nio.charset.Charset;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigFileParser {
    public static final int CURRENT_PARMAS_MAP_VERSION = 2;
    public static final int CURRENT_SPEC_TO_PARAM_VERSION = 2;
    private static final String TAG = "MobileConfigFileParser";

    public enum BuildType {
        NOT_BUILD,
        OLD_TO_OLD,
        OLD_TO_NEW,
        NEW_TO_NEW
    }

    @Nullable
    public static long[][] buildTranslationTable(String oldFilePath, String newFilePath, @Nullable String oldSchemaHash, @Nullable String newSchemaHash, int[] typeCount, BuildType buildType) {
        BLog.i(TAG, "Populating translation table, old %s, new %s", oldFilePath, newFilePath);
        if (oldSchemaHash == null || oldSchemaHash.isEmpty()) {
            return null;
        }
        try {
            ReadableByteChannel newParamsChannel = new RandomAccessFile(oldFilePath, "r").getChannel();
            try {
                newParamsChannel = new RandomAccessFile(newFilePath, "r").getChannel();
                try {
                    int i = AnonymousClass1.$SwitchMap$com$facebook$mobileconfig$fileparser$MobileConfigFileParser$BuildType[buildType.ordinal()];
                    if (i == 1) {
                        long[][] jArrBuildTranslationTableOldToOld = buildTranslationTableOldToOld(typeCount, oldSchemaHash, newSchemaHash, newParamsChannel, newParamsChannel);
                        if (newParamsChannel != null) {
                            newParamsChannel.close();
                        }
                        if (newParamsChannel != null) {
                            newParamsChannel.close();
                        }
                        return jArrBuildTranslationTableOldToOld;
                    }
                    if (i == 2) {
                        long[][] jArrBuildTranslationTableOldToNew = buildTranslationTableOldToNew(typeCount, oldSchemaHash, newSchemaHash, newParamsChannel, newParamsChannel);
                        if (newParamsChannel != null) {
                            newParamsChannel.close();
                        }
                        if (newParamsChannel != null) {
                            newParamsChannel.close();
                        }
                        return jArrBuildTranslationTableOldToNew;
                    }
                    if (i != 3) {
                        if (newParamsChannel != null) {
                            newParamsChannel.close();
                        }
                        if (newParamsChannel != null) {
                            newParamsChannel.close();
                        }
                        return null;
                    }
                    long[][] jArrBuildTranslationTableNewToNew = buildTranslationTableNewToNew(typeCount, oldSchemaHash, newSchemaHash, newParamsChannel, newParamsChannel);
                    if (newParamsChannel != null) {
                        newParamsChannel.close();
                    }
                    if (newParamsChannel != null) {
                        newParamsChannel.close();
                    }
                    return jArrBuildTranslationTableNewToNew;
                } finally {
                    if (newParamsChannel != null) {
                        try {
                            newParamsChannel.close();
                        } catch (Throwable th) {
                        }
                    }
                }
            } catch (Throwable th2) {
                throw th2;
            }
        } catch (IOException ex) {
            BLog.e(TAG, "Failed to populate translation table due to exception", ex);
            return null;
        }
    }

    /* renamed from: com.facebook.mobileconfig.fileparser.MobileConfigFileParser$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfig$fileparser$MobileConfigFileParser$BuildType = new int[BuildType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$mobileconfig$fileparser$MobileConfigFileParser$BuildType[BuildType.OLD_TO_OLD.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$fileparser$MobileConfigFileParser$BuildType[BuildType.OLD_TO_NEW.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$fileparser$MobileConfigFileParser$BuildType[BuildType.NEW_TO_NEW.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfig$fileparser$MobileConfigFileParser$BuildType[BuildType.NOT_BUILD.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
        }
    }

    @Nullable
    public static long[][] buildTranslationTable(String oldParamToSpecFilePath, InputStream inputStream, @Nullable String oldSchemaHash, @Nullable String newSchemaHash, int[] typeCount, BuildType buildType) {
        BLog.i(TAG, "Populating translation table");
        if (oldSchemaHash == null || oldSchemaHash.isEmpty()) {
            return null;
        }
        try {
            ReadableByteChannel oldParamsChannel = new RandomAccessFile(oldParamToSpecFilePath, "r").getChannel();
            try {
                ReadableByteChannel newParamsChannel = Channels.newChannel(inputStream);
                try {
                    int i = AnonymousClass1.$SwitchMap$com$facebook$mobileconfig$fileparser$MobileConfigFileParser$BuildType[buildType.ordinal()];
                    if (i == 1) {
                        long[][] jArrBuildTranslationTableOldToOld = buildTranslationTableOldToOld(typeCount, oldSchemaHash, newSchemaHash, oldParamsChannel, newParamsChannel);
                        if (newParamsChannel != null) {
                            newParamsChannel.close();
                        }
                        if (oldParamsChannel != null) {
                            oldParamsChannel.close();
                        }
                        return jArrBuildTranslationTableOldToOld;
                    }
                    if (i == 2) {
                        long[][] jArrBuildTranslationTableOldToNew = buildTranslationTableOldToNew(typeCount, oldSchemaHash, newSchemaHash, oldParamsChannel, newParamsChannel);
                        if (newParamsChannel != null) {
                            newParamsChannel.close();
                        }
                        if (oldParamsChannel != null) {
                            oldParamsChannel.close();
                        }
                        return jArrBuildTranslationTableOldToNew;
                    }
                    if (i != 3) {
                        if (newParamsChannel != null) {
                            newParamsChannel.close();
                        }
                        if (oldParamsChannel != null) {
                            oldParamsChannel.close();
                        }
                        return null;
                    }
                    long[][] jArrBuildTranslationTableNewToNew = buildTranslationTableNewToNew(typeCount, oldSchemaHash, newSchemaHash, oldParamsChannel, newParamsChannel);
                    if (newParamsChannel != null) {
                        newParamsChannel.close();
                    }
                    if (oldParamsChannel != null) {
                        oldParamsChannel.close();
                    }
                    return jArrBuildTranslationTableNewToNew;
                } catch (Throwable th) {
                    if (newParamsChannel != null) {
                        try {
                            newParamsChannel.close();
                        } catch (Throwable th2) {
                        }
                    }
                    throw th;
                }
            } catch (Throwable th3) {
                if (oldParamsChannel != null) {
                    try {
                        oldParamsChannel.close();
                    } catch (Throwable th4) {
                    }
                }
                throw th3;
            }
        } catch (IOException ex) {
            BLog.e(TAG, "Failed to populate translation table due to exception", ex);
            return null;
        }
    }

    @Nullable
    public static long[][] buildTranslationTableOldToOld(int[] typeCount, @Nullable String oldSchemaHash, @Nullable String newSchemaHash, ReadableByteChannel oldParamsChannel, ReadableByteChannel newParamsChannel) throws IOException {
        String schemaHash = getSchemaHashFromSpecToParamFile(oldParamsChannel);
        BLog.i(TAG, "Populating translation table: old spec_to_param hash: %s, config table hash %s", schemaHash, oldSchemaHash);
        if (!doesNativeSchemaMatch(schemaHash, oldSchemaHash)) {
            BLog.wtf(TAG, "Populating translation table failed: old spec_to_param hash: %s, config table hash %s", schemaHash, oldSchemaHash);
            return null;
        }
        String schemaHash2 = getSchemaHashFromSpecToParamFile(newParamsChannel);
        BLog.i(TAG, "Populating translation table: new spec_to_param hash: %s, new codegen hash: %s", schemaHash2, newSchemaHash);
        if (!doesNativeSchemaMatch(schemaHash2, newSchemaHash)) {
            BLog.wtf(TAG, "Populating translation table failed: new spec_to_param hash: %s, new codegen hash: %s", schemaHash2, newSchemaHash);
            return null;
        }
        long[][] translationTable = {new long[typeCount[0]], new long[typeCount[1]], new long[typeCount[2]], new long[typeCount[3]]};
        boolean success = populateTranslationTableInternalOldToOld(translationTable, oldParamsChannel, newParamsChannel);
        if (!success) {
            BLog.i(TAG, "Tried to populate translation table, success:%s", Boolean.valueOf(success));
            return null;
        }
        return translationTable;
    }

    public static String getSchemaHashFromSpecToParamFile(ReadableByteChannel channel) throws IOException {
        try {
            ByteBuffer buf = ByteBuffer.allocate(6);
            buf.order(ByteOrder.BIG_ENDIAN);
            int read = channel.read(buf);
            if (read != 6) {
                return "";
            }
            buf.flip();
            Short magic = Short.valueOf(buf.getShort());
            if (magic.shortValue() != Short.MAX_VALUE) {
                return "";
            }
            Short versionNumber = Short.valueOf(buf.getShort());
            if (versionNumber.shortValue() != 2) {
                return "";
            }
            Short schemaHashSize = Short.valueOf(buf.getShort());
            ByteBuffer hashBuf = ByteBuffer.allocate(schemaHashSize.shortValue());
            hashBuf.order(ByteOrder.BIG_ENDIAN);
            int read2 = channel.read(hashBuf);
            if (read2 != schemaHashSize.shortValue()) {
                return "";
            }
            hashBuf.flip();
            return Charset.forName("US-ASCII").decode(hashBuf).toString();
        } catch (IOException e) {
            BLog.wtf(TAG, e, "populateTranslationTableInternalOldToOld: IOException");
            return "";
        }
    }

    private static boolean doesNativeSchemaMatch(@Nullable String hash1, @Nullable String hash2) {
        if (hash1 == null || hash1.isEmpty() || hash2 == null || hash2.isEmpty()) {
            return false;
        }
        int nativePos = hash1.indexOf(58);
        if (nativePos != -1) {
            hash1 = hash1.substring(0, nativePos);
        }
        int nativePos2 = hash2.indexOf(58);
        if (nativePos2 != -1) {
            hash2 = hash2.substring(0, nativePos2);
        }
        return hash1.equals(hash2);
    }

    public static boolean populateTranslationTableInternalOldToOld(long[][] translationTable, ReadableByteChannel oldParamsChannel, ReadableByteChannel newParamsChannel) throws IOException {
        long[][] jArr = translationTable;
        int i = 16;
        boolean z = false;
        try {
            ByteBuffer oldBuf = ByteBuffer.allocate(16);
            oldBuf.order(ByteOrder.BIG_ENDIAN);
            ByteBuffer newBuf = ByteBuffer.allocate(16);
            newBuf.order(ByteOrder.BIG_ENDIAN);
            int oldRead = oldParamsChannel.read(oldBuf);
            int newRead = newParamsChannel.read(newBuf);
            while (newRead == i && oldRead == i) {
                oldBuf.flip();
                newBuf.flip();
                long newHash = newBuf.getLong();
                long newSpecifier = newBuf.getLong();
                long oldHash = oldBuf.getLong();
                long oldSpecifier = oldBuf.getLong();
                if (oldHash == newHash) {
                    if (MobileConfigSpecifierUtil.getParamType(newSpecifier) != MobileConfigSpecifierUtil.getParamType(oldSpecifier)) {
                        BLog.wtf(TAG, "populateTranslationTableInternalOldToOld: invalid specifiers");
                        return z;
                    }
                    int type_id = MobileConfigSpecifierUtil.getParamType(newSpecifier) - 1;
                    int slot_id = MobileConfigSpecifierUtil.getSlotId(newSpecifier);
                    if (type_id >= 0 && type_id < jArr.length && slot_id >= 0 && jArr[type_id] != null && slot_id < jArr[type_id].length) {
                        jArr[type_id][slot_id] = oldSpecifier;
                        newBuf.clear();
                        int newRead2 = newParamsChannel.read(newBuf);
                        oldBuf.clear();
                        int oldRead2 = oldParamsChannel.read(oldBuf);
                        oldRead = oldRead2;
                        newRead = newRead2;
                    } else {
                        BLog.wtf(TAG, "populateTranslationTableInternalOldToOld: Type/slot ids out of bound type_id: %d slot_id: %d", Integer.valueOf(type_id), Integer.valueOf(slot_id));
                        return false;
                    }
                } else if (oldHash > newHash) {
                    newBuf.clear();
                    newRead = newParamsChannel.read(newBuf);
                } else {
                    oldBuf.clear();
                    oldRead = oldParamsChannel.read(oldBuf);
                }
                i = 16;
                z = false;
                jArr = translationTable;
            }
            return true;
        } catch (IOException ex) {
            BLog.wtf(TAG, ex, "populateTranslationTableInternalOldToOld: IOException");
            return false;
        } catch (BufferUnderflowException ex2) {
            BLog.wtf(TAG, ex2, "populateTranslationTableInternalOldToOld: BufferUnderflowException");
            return false;
        }
    }

    public static int compareUnsigned(long x, long y) {
        return ((x - Long.MIN_VALUE) > (Long.MIN_VALUE + y) ? 1 : ((x - Long.MIN_VALUE) == (Long.MIN_VALUE + y) ? 0 : -1));
    }

    public static int compareUnsigned(int x, int y) {
        return Integer.compare(x + EditorInfoCompat.IME_FLAG_FORCE_ASCII, EditorInfoCompat.IME_FLAG_FORCE_ASCII + y);
    }

    @Nullable
    public static long[][] buildTranslationTableNewToNew(int[] typeCount, @Nullable String oldSchemaHash, @Nullable String newSchemaHash, ReadableByteChannel oldParamsChannel, ReadableByteChannel newParamsChannel) {
        int[] oldParamData;
        int[] oldParamData2;
        ParamsMapHeader oldHeader;
        int[] oldParamData3;
        ParamsMapHeader oldHeader2;
        int newSlotId;
        ParamsMapHeader oldHeader3 = FileParsingUtils.getHeaderInfoFromParamsMapFile(oldParamsChannel);
        BLog.i(TAG, "Populating translation table: old hash: %s, config table hash %s", oldHeader3.schemaHash, oldSchemaHash);
        if (!doesNativeSchemaMatch(oldHeader3.schemaHash, oldSchemaHash)) {
            BLog.wtf(TAG, "Populating translation table failed: old hash: %s, config table hash %s", oldHeader3.schemaHash, oldSchemaHash);
            return null;
        }
        ParamsMapHeader newHeader = FileParsingUtils.getHeaderInfoFromParamsMapFile(newParamsChannel);
        BLog.i(TAG, "Populating translation table: new hash: %s, new codegen hash: %s", newHeader.schemaHash, newSchemaHash);
        if (!doesNativeSchemaMatch(newHeader.schemaHash, newSchemaHash)) {
            BLog.wtf(TAG, "Populating translation table failed: new hash: %s, new codegen hash: %s", newHeader.schemaHash, newSchemaHash);
            return null;
        }
        long[][] translationTable = {new long[typeCount[0]], new long[typeCount[1]], new long[typeCount[2]], new long[typeCount[3]]};
        try {
        } catch (BufferUnderflowException e) {
            ex = e;
        }
        try {
            oldParamData = FileParsingUtils.loadParamsArrayFromChannel(oldHeader3.paramCount * 2, oldParamsChannel);
        } catch (BufferUnderflowException e2) {
            ex = e2;
            BLog.wtf(TAG, ex, "buildTranslationTableNewToNew: BufferUnderflowException");
            return null;
        }
        try {
            int[] newParamData = FileParsingUtils.loadParamsArrayFromChannel(newHeader.paramCount * 2, newParamsChannel);
            int oldIdx = 0;
            int newIdx = 0;
            while (oldIdx < oldParamData.length && newIdx < newParamData.length) {
                int oldParamInfo = oldParamData[oldIdx];
                int oldStableIds = oldParamData[oldIdx + 1];
                int newParamInfo = newParamData[newIdx];
                int newStableIds = newParamData[newIdx + 1];
                try {
                    if (!FileParsingUtils.isNative(oldParamInfo)) {
                        oldParamData2 = oldParamData;
                        oldHeader = oldHeader3;
                    } else if (FileParsingUtils.isNative(newParamInfo)) {
                        if (oldStableIds == newStableIds) {
                            int type = FileParsingUtils.getParamType(oldParamInfo);
                            long oldSpecifier = MobileConfigSpecifierUtil.makeSpecifier(type, 0, 1, FileParsingUtils.getSlotId(oldParamInfo), 0, false);
                            int newSlotId2 = FileParsingUtils.getSlotId(newParamInfo);
                            oldParamData3 = oldParamData;
                            if (type > 0) {
                                try {
                                    if (type <= translationTable.length) {
                                        newSlotId = newSlotId2;
                                        if (newSlotId >= 0 && newSlotId < translationTable[type - 1].length) {
                                            translationTable[type - 1][FileParsingUtils.getSlotId(newParamInfo)] = oldSpecifier;
                                            oldIdx += 2;
                                            newIdx += 2;
                                            oldHeader2 = oldHeader3;
                                        } else {
                                            BLog.wtf(TAG, "populateTranslationTableNewToNew: Type/slot ids out of bound type_id: %d slot_id: %d", Integer.valueOf(type), Integer.valueOf(newSlotId));
                                            return null;
                                        }
                                    }
                                } catch (BufferUnderflowException e3) {
                                    ex = e3;
                                    BLog.wtf(TAG, ex, "buildTranslationTableNewToNew: BufferUnderflowException");
                                    return null;
                                }
                            }
                            newSlotId = newSlotId2;
                            BLog.wtf(TAG, "populateTranslationTableNewToNew: Type/slot ids out of bound type_id: %d slot_id: %d", Integer.valueOf(type), Integer.valueOf(newSlotId));
                            return null;
                        }
                        oldParamData3 = oldParamData;
                        oldHeader2 = oldHeader3;
                        if (compareUnsigned(oldStableIds, newStableIds) < 0) {
                            oldIdx += 2;
                        } else {
                            newIdx += 2;
                        }
                        oldParamData = oldParamData3;
                        oldHeader3 = oldHeader2;
                    } else {
                        oldParamData2 = oldParamData;
                        oldHeader = oldHeader3;
                    }
                    if (!FileParsingUtils.isNative(oldParamInfo)) {
                        oldIdx += 2;
                    }
                    if (FileParsingUtils.isNative(newParamInfo)) {
                        oldParamData = oldParamData2;
                        oldHeader3 = oldHeader;
                    } else {
                        newIdx += 2;
                        oldParamData = oldParamData2;
                        oldHeader3 = oldHeader;
                    }
                } catch (BufferUnderflowException e4) {
                    ex = e4;
                    BLog.wtf(TAG, ex, "buildTranslationTableNewToNew: BufferUnderflowException");
                    return null;
                }
            }
            return translationTable;
        } catch (BufferUnderflowException e5) {
            ex = e5;
            BLog.wtf(TAG, ex, "buildTranslationTableNewToNew: BufferUnderflowException");
            return null;
        }
    }

    @Nullable
    public static long[][] buildTranslationTableOldToNew(int[] typeCount, @Nullable String oldSchemaHash, @Nullable String newSchemaHash, ReadableByteChannel oldParamsChannel, ReadableByteChannel newParamsChannel) throws IOException {
        int newSlotId;
        int[] newData;
        ByteBuffer oldBuf;
        String oldSchemaHashInFile = getSchemaHashFromSpecToParamFile(oldParamsChannel);
        BLog.i(TAG, "Populating translation table: old hash: %s, config table hash %s", oldSchemaHashInFile, oldSchemaHash);
        char c = 2;
        if (!doesNativeSchemaMatch(oldSchemaHashInFile, oldSchemaHash)) {
            BLog.wtf(TAG, "Populating translation table failed: old hash: %s, config table hash %s", oldSchemaHashInFile, oldSchemaHash);
            return null;
        }
        ParamsMapHeader newHeader = FileParsingUtils.getHeaderInfoFromParamsMapFile(newParamsChannel);
        BLog.i(TAG, "Populating translation table: new hash: %s, new codegen hash: %s", newHeader.schemaHash, newSchemaHash);
        if (!doesNativeSchemaMatch(newHeader.schemaHash, newSchemaHash)) {
            BLog.wtf(TAG, "Populating translation table failed: new hash: %s, new codegen hash: %s", newHeader.schemaHash, newSchemaHash);
            return null;
        }
        long[][] translationTable = {new long[typeCount[0]], new long[typeCount[1]], new long[typeCount[2]], new long[typeCount[3]]};
        try {
            try {
                int[] newData2 = FileParsingUtils.loadParamsArrayFromChannel(newHeader.paramCount * 2, newParamsChannel);
                int i = 16;
                ByteBuffer oldBuf2 = ByteBuffer.allocate(16);
                oldBuf2.order(ByteOrder.BIG_ENDIAN);
                int readCount = oldParamsChannel.read(oldBuf2);
                int newIdx = 0;
                while (newIdx < newData2.length && readCount == i) {
                    oldBuf2.flip();
                    long paramContent = oldBuf2.getLong();
                    long oldSpecifier = oldBuf2.getLong();
                    int newParamInfo = newData2[newIdx];
                    int newStableId = newData2[newIdx + 1];
                    if (!FileParsingUtils.isNative(newParamInfo)) {
                        newIdx += 2;
                    } else {
                        ParamsMapHeader newHeader2 = newHeader;
                        ByteBuffer oldBuf3 = oldBuf2;
                        int oldKeys = ((int) ((paramContent >>> c) & 4294963200L)) | ((int) (paramContent & 16383));
                        if (oldKeys == newStableId) {
                            try {
                                int type = FileParsingUtils.getParamType(newParamInfo);
                                int newSlotId2 = FileParsingUtils.getSlotId(newParamInfo);
                                if (type <= 0 || type > translationTable.length) {
                                    newSlotId = newSlotId2;
                                    BLog.wtf(TAG, "populateTranslationTableNewToNew: Type/slot ids out of bound type_id: %d slot_id: %d", Integer.valueOf(type), Integer.valueOf(newSlotId));
                                    return null;
                                }
                                newSlotId = newSlotId2;
                                if (newSlotId >= 0) {
                                    newData = newData2;
                                    if (newSlotId < translationTable[type - 1].length) {
                                        translationTable[type - 1][FileParsingUtils.getSlotId(newParamInfo)] = oldSpecifier;
                                        oldBuf3.clear();
                                        oldBuf = oldBuf3;
                                        readCount = oldParamsChannel.read(oldBuf);
                                        newIdx += 2;
                                    }
                                }
                                BLog.wtf(TAG, "populateTranslationTableNewToNew: Type/slot ids out of bound type_id: %d slot_id: %d", Integer.valueOf(type), Integer.valueOf(newSlotId));
                                return null;
                            } catch (IOException e) {
                                ex = e;
                                BLog.wtf(TAG, ex, "populateTranslationTableInternal: IOException");
                                return null;
                            } catch (BufferUnderflowException e2) {
                                ex = e2;
                                BLog.wtf(TAG, ex, "populateTranslationTableInternal: BufferUnderflowException");
                                return null;
                            }
                        }
                        newData = newData2;
                        oldBuf = oldBuf3;
                        if (compareUnsigned(oldKeys, newStableId) < 0) {
                            oldBuf.clear();
                            readCount = oldParamsChannel.read(oldBuf);
                        } else {
                            newIdx += 2;
                        }
                        oldBuf2 = oldBuf;
                        newHeader = newHeader2;
                        newData2 = newData;
                        c = 2;
                        i = 16;
                    }
                }
                return translationTable;
            } catch (IOException e3) {
                ex = e3;
                BLog.wtf(TAG, ex, "populateTranslationTableInternal: IOException");
                return null;
            } catch (BufferUnderflowException e4) {
                ex = e4;
                BLog.wtf(TAG, ex, "populateTranslationTableInternal: BufferUnderflowException");
                return null;
            }
        } catch (IOException e5) {
            ex = e5;
        } catch (BufferUnderflowException e6) {
            ex = e6;
        }
    }
}
