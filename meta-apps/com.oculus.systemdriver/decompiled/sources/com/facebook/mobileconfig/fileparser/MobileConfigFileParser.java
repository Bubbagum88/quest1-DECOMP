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
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigFileParser {
    public static final int CURRENT_PARMAS_MAP_VERSION = 2;
    private static final String TAG = "MobileConfigFileParser";

    @Nullable
    public static long[][] buildTranslationTable(String oldFilePath, String newFilePath, @Nullable String oldSchemaHash, @Nullable String newSchemaHash, int[] typeCount) {
        BLog.i(TAG, "Populating translation table, old %s, new %s", oldFilePath, newFilePath);
        if (oldSchemaHash == null || oldSchemaHash.isEmpty()) {
            return null;
        }
        try {
            ReadableByteChannel oldParamsChannel = new RandomAccessFile(oldFilePath, "r").getChannel();
            try {
                ReadableByteChannel newParamsChannel = new RandomAccessFile(newFilePath, "r").getChannel();
                try {
                    long[][] buildTranslationTableFromParamsMapV4Pairs = buildTranslationTableFromParamsMapV4Pairs(typeCount, oldSchemaHash, newSchemaHash, oldParamsChannel, newParamsChannel);
                    if (newParamsChannel != null) {
                        newParamsChannel.close();
                    }
                    if (oldParamsChannel != null) {
                        oldParamsChannel.close();
                    }
                    return buildTranslationTableFromParamsMapV4Pairs;
                } finally {
                }
            } finally {
            }
        } catch (IOException ex) {
            BLog.e(TAG, "Failed to populate translation table due to exception", ex);
            return null;
        }
    }

    @Nullable
    public static long[][] buildTranslationTable(String oldParamToSpecFilePath, InputStream inputStream, @Nullable String oldSchemaHash, @Nullable String newSchemaHash, int[] typeCount) {
        BLog.i(TAG, "Populating translation table");
        if (oldSchemaHash == null || oldSchemaHash.isEmpty()) {
            return null;
        }
        try {
            ReadableByteChannel oldParamsChannel = new RandomAccessFile(oldParamToSpecFilePath, "r").getChannel();
            try {
                ReadableByteChannel newParamsChannel = Channels.newChannel(inputStream);
                try {
                    long[][] buildTranslationTableFromParamsMapV4Pairs = buildTranslationTableFromParamsMapV4Pairs(typeCount, oldSchemaHash, newSchemaHash, oldParamsChannel, newParamsChannel);
                    if (newParamsChannel != null) {
                        newParamsChannel.close();
                    }
                    if (oldParamsChannel != null) {
                        oldParamsChannel.close();
                    }
                    return buildTranslationTableFromParamsMapV4Pairs;
                } finally {
                }
            } finally {
            }
        } catch (IOException ex) {
            BLog.e(TAG, "Failed to populate translation table due to exception", ex);
            return null;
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

    public static boolean populateTranslationTableInternalOldToOld(long[][] translationTable, ReadableByteChannel oldParamsChannel, ReadableByteChannel newParamsChannel) {
        boolean z;
        long[][] jArr = translationTable;
        int i = 16;
        boolean z2 = false;
        try {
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
                            return z2;
                        }
                        int type_id = MobileConfigSpecifierUtil.getParamType(newSpecifier) - 1;
                        int slot_id = MobileConfigSpecifierUtil.getSlotId(newSpecifier);
                        if (type_id >= 0) {
                            try {
                                if (type_id < jArr.length && slot_id >= 0 && jArr[type_id] != null && slot_id < jArr[type_id].length) {
                                    jArr[type_id][slot_id] = oldSpecifier;
                                    newBuf.clear();
                                    int newRead2 = newParamsChannel.read(newBuf);
                                    oldBuf.clear();
                                    int oldRead2 = oldParamsChannel.read(oldBuf);
                                    oldRead = oldRead2;
                                    newRead = newRead2;
                                }
                            } catch (IOException e) {
                                ex = e;
                                z = false;
                                BLog.wtf(TAG, ex, "populateTranslationTableInternalOldToOld: IOException");
                                return z;
                            }
                        }
                        BLog.wtf(TAG, "populateTranslationTableInternalOldToOld: Type/slot ids out of bound type_id: %d slot_id: %d", Integer.valueOf(type_id), Integer.valueOf(slot_id));
                        return false;
                    }
                    if (oldHash > newHash) {
                        newBuf.clear();
                        newRead = newParamsChannel.read(newBuf);
                    } else {
                        oldBuf.clear();
                        oldRead = oldParamsChannel.read(oldBuf);
                    }
                    i = 16;
                    z2 = false;
                    jArr = translationTable;
                }
                return true;
            } catch (IOException e2) {
                ex = e2;
                z = z2;
            }
        } catch (BufferUnderflowException ex) {
            BLog.wtf(TAG, ex, "populateTranslationTableInternalOldToOld: BufferUnderflowException");
            return false;
        }
    }

    public static int compareUnsigned(long x, long y) {
        return Long.compare(x - Long.MIN_VALUE, Long.MIN_VALUE + y);
    }

    public static int compareUnsigned(int x, int y) {
        return Integer.compare(x + EditorInfoCompat.IME_FLAG_FORCE_ASCII, EditorInfoCompat.IME_FLAG_FORCE_ASCII + y);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r8v0 */
    /* JADX WARN: Type inference failed for: r8v1 */
    /* JADX WARN: Type inference failed for: r8v3 */
    /* JADX WARN: Type inference failed for: r8v4 */
    /* JADX WARN: Type inference failed for: r8v5 */
    /* JADX WARN: Type inference failed for: r8v8 */
    @Nullable
    public static long[][] buildTranslationTableFromParamsMapV4Pairs(int[] typeCount, @Nullable String oldSchemaHash, @Nullable String newSchemaHash, ReadableByteChannel oldParamsChannel, ReadableByteChannel newParamsChannel) {
        int[] oldParamData;
        int[] oldParamData2;
        ParamsMapHeader oldHeader;
        int i;
        ParamsMapHeader oldHeader2;
        int i2;
        int[] oldParamData3;
        ParamsMapHeader oldHeader3;
        char c;
        boolean z;
        int i3;
        int newSlotId;
        ParamsMapHeader oldHeader4 = FileParsingUtils.getHeaderInfoFromParamsMapFile(oldParamsChannel);
        BLog.i(TAG, "Populating translation table: old hash: %s, config table hash %s", oldHeader4.schemaHash, oldSchemaHash);
        int oldStableIds = 0;
        ?? r8 = 2;
        if (!doesNativeSchemaMatch(oldHeader4.schemaHash, oldSchemaHash)) {
            BLog.wtf(TAG, "Populating translation table failed: old hash: %s, config table hash %s", oldHeader4.schemaHash, oldSchemaHash);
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
            oldParamData = FileParsingUtils.loadParamsArrayFromChannel(oldHeader4.paramCount * 2, oldParamsChannel);
        } catch (BufferUnderflowException e2) {
            ex = e2;
            BLog.wtf(TAG, ex, "buildTranslationTableFromParamsMapV4Pairs: BufferUnderflowException");
            return null;
        }
        try {
            int[] newParamData = FileParsingUtils.loadParamsArrayFromChannel(newHeader.paramCount * 2, newParamsChannel);
            int oldIdx = 0;
            int newIdx = 0;
            while (oldIdx < oldParamData.length && newIdx < newParamData.length) {
                int oldParamInfo = oldParamData[oldIdx];
                int oldStableIds2 = oldParamData[oldIdx + 1];
                int newParamInfo = newParamData[newIdx];
                int newStableIds = newParamData[newIdx + 1];
                try {
                    if (!FileParsingUtils.isNative(oldParamInfo)) {
                        oldParamData2 = oldParamData;
                        oldHeader = oldHeader4;
                        i = oldStableIds;
                        oldHeader2 = r8;
                        i2 = 1;
                    } else if (FileParsingUtils.isNative(newParamInfo)) {
                        if (oldStableIds2 == newStableIds) {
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
                                            oldHeader3 = oldHeader4;
                                            c = 2;
                                            z = true;
                                            i3 = 0;
                                        }
                                        BLog.wtf(TAG, "populateTranslationTableNewToNew: Type/slot ids out of bound type_id: %d slot_id: %d", Integer.valueOf(type), Integer.valueOf(newSlotId));
                                        return null;
                                    }
                                } catch (BufferUnderflowException e3) {
                                    ex = e3;
                                    BLog.wtf(TAG, ex, "buildTranslationTableFromParamsMapV4Pairs: BufferUnderflowException");
                                    return null;
                                }
                            }
                            newSlotId = newSlotId2;
                            BLog.wtf(TAG, "populateTranslationTableNewToNew: Type/slot ids out of bound type_id: %d slot_id: %d", Integer.valueOf(type), Integer.valueOf(newSlotId));
                            return null;
                        }
                        oldParamData3 = oldParamData;
                        oldHeader3 = oldHeader4;
                        c = 2;
                        z = true;
                        i3 = 0;
                        if (compareUnsigned(oldStableIds2, newStableIds) < 0) {
                            oldIdx += 2;
                        } else {
                            newIdx += 2;
                        }
                        r8 = c;
                        oldStableIds = i3;
                        oldParamData = oldParamData3;
                        oldHeader4 = oldHeader3;
                    } else {
                        oldParamData2 = oldParamData;
                        oldHeader = oldHeader4;
                        i = oldStableIds;
                        oldHeader2 = r8;
                        i2 = 1;
                    }
                    if (!FileParsingUtils.isNative(oldParamInfo)) {
                        oldIdx += 2;
                    }
                    if (FileParsingUtils.isNative(newParamInfo)) {
                        r8 = oldHeader2;
                        oldStableIds = i;
                        oldParamData = oldParamData2;
                        oldHeader4 = oldHeader;
                    } else {
                        newIdx += 2;
                        r8 = oldHeader2;
                        oldStableIds = i;
                        oldParamData = oldParamData2;
                        oldHeader4 = oldHeader;
                    }
                } catch (BufferUnderflowException e4) {
                    ex = e4;
                    BLog.wtf(TAG, ex, "buildTranslationTableFromParamsMapV4Pairs: BufferUnderflowException");
                    return null;
                }
            }
            return translationTable;
        } catch (BufferUnderflowException e5) {
            ex = e5;
            BLog.wtf(TAG, ex, "buildTranslationTableFromParamsMapV4Pairs: BufferUnderflowException");
            return null;
        }
    }
}
