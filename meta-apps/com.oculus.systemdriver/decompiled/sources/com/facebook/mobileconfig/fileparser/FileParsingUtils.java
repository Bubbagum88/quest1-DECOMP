package com.facebook.mobileconfig.fileparser;

import android.content.res.AssetManager;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.metadata.ParamsMapHeader;
import java.io.BufferedReader;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.CharBuffer;
import java.nio.IntBuffer;
import java.nio.channels.Channels;
import java.nio.channels.ReadableByteChannel;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FileParsingUtils {
    public static final int BOOL_CONFIG_OFFSET = 7;
    public static final int CONFIG_KEY_SHIFT = 12;
    public static final int CONFIG_NAME_KEY = -2;
    public static final int FLAG_OFFSET = 9;
    public static final int HAS_NAME_OFFSET = 8;
    private static final int MAGIC_NUMBER = 32767;
    public static final String PARAMS_FILE_EXTENSION = ".txt";
    public static final String PARAMS_MAP_V4_FILENAME_PREFIX = "params_map_v4_u";
    public static final String PARAMS_MAP_V4_U0_FILENAME = "params_map_v4_u0.txt";
    public static final String PARAMS_NAMES_V4_U0_FILENAME = "params_names_v4_u0.txt";
    public static final int PARAM_KEY_BITMASK = 4095;
    public static final int PARAM_SLOT_BIT_MASK = -65536;
    public static final int PARAM_SLOT_SHIFT = 16;
    public static final int PARAM_TYPE_BIT_MASK = 14336;
    public static final int PARAM_TYPE_SHIFT = 11;
    private static final String TAG = "FileParsingUtils";

    public static boolean isNative(int paramContent) {
        return (paramContent & 1) == 1;
    }

    public static boolean isReactNative(int paramContent) {
        return (paramContent & 16384) > 0;
    }

    public static int getConfigKey(int stableId) {
        return stableId >>> 12;
    }

    public static int getParamKey(int stableId) {
        return stableId & PARAM_KEY_BITMASK;
    }

    public static int getFlag(int paramInfo) {
        return (paramInfo >> 9) & 127;
    }

    public static int getParamType(int paramContent) {
        return (paramContent & PARAM_TYPE_BIT_MASK) >> 11;
    }

    public static int getSlotId(int paramContent) {
        return ((-65536) & paramContent) >> 16;
    }

    public static boolean hasName(int paramContent) {
        return (paramContent & 256) > 0;
    }

    public static int getStableId(int configKey, int paramKey) {
        return (configKey << 12) | paramKey;
    }

    public static String getFileContentAsString(String filePath) {
        try {
            InputStream is = new FileInputStream(filePath);
            try {
                String fileContentAsString = getFileContentAsString(is);
                is.close();
                return fileContentAsString;
            } finally {
            }
        } catch (IOException ex) {
            BLog.wtf(TAG, ex, "getFileContentAsString: failed for path: %s ", filePath);
            return "";
        }
    }

    public static String getFileContentAsString(InputStream filePath) {
        StringBuilder sb = new StringBuilder();
        try {
            Reader reader = new BufferedReader(new InputStreamReader(filePath, Charset.forName(StandardCharsets.UTF_8.name())));
            while (true) {
                try {
                    int c = reader.read();
                    if (c == -1) {
                        break;
                    }
                    sb.append((char) c);
                } finally {
                }
            }
            reader.close();
        } catch (IOException ex) {
            BLog.wtf(TAG, "getFileContentAsString: failed due to exception: ", ex);
        }
        return sb.toString();
    }

    @Nullable
    public static byte[] getFileContentAsByte(String filePath) {
        try {
            InputStream is = new FileInputStream(filePath);
            try {
                byte[] fileContentAsByte = getFileContentAsByte(is);
                is.close();
                return fileContentAsByte;
            } finally {
            }
        } catch (IOException ex) {
            BLog.wtf(TAG, "getFileContentAsByte from path: failed due to exception: ", ex);
            return null;
        }
    }

    @Nullable
    public static byte[] getFileContentAsByte(@Nullable InputStream file) {
        if (file == null) {
            return null;
        }
        try {
            ByteArrayOutputStream buffer = new ByteArrayOutputStream();
            try {
                byte[] data = new byte[1024];
                while (true) {
                    int nRead = file.read(data, 0, data.length);
                    if (nRead != -1) {
                        buffer.write(data, 0, nRead);
                    } else {
                        byte[] byteArray = buffer.toByteArray();
                        buffer.close();
                        return byteArray;
                    }
                }
            } finally {
            }
        } catch (IOException ex) {
            BLog.wtf(TAG, "getFileContentAsByte: failed due to exception: ", ex);
            return null;
        }
    }

    public static int getUnitTypeFromFileName(String fileName) {
        String fileName2 = new File(fileName).getName();
        if (fileName2.equals("params_map.txt")) {
            return 0;
        }
        if (fileName2.contains("_kMobileConfigAdminId")) {
            return 4;
        }
        if (fileName2.contains("_u")) {
            return Integer.parseInt(fileName2.substring(fileName2.indexOf("_u") + 2, fileName2.indexOf(PARAMS_FILE_EXTENSION)));
        }
        return 0;
    }

    public static String getParamsNamesFromParamsMap(String filePath) {
        File path = new File(filePath);
        String nameBase = path.getName().toString().replace("params_map", "params_names");
        if (path.getParent() == null) {
            return "";
        }
        return new File(path.getParent().toString(), nameBase).toString();
    }

    public static boolean isVersion4Resource(String filePath) {
        return filePath.contains("_v4_u");
    }

    public static String getVersion4ResourcePath(String filePath, int unitType) {
        File path = new File(filePath);
        if (path.isDirectory()) {
            return new File(path, getParamsMapV4FileName(unitType)).toString();
        }
        return new File(path.getParent(), getParamsMapV4FileName(unitType)).toString();
    }

    public static String getParamsMapV4FileName(int unitType) {
        if (unitType <= 2) {
            return PARAMS_MAP_V4_U0_FILENAME;
        }
        return PARAMS_MAP_V4_FILENAME_PREFIX + String.valueOf(unitType) + PARAMS_FILE_EXTENSION;
    }

    @Nullable
    public static byte[] getParamsMapContentLatest(AssetManager am, int unitType) {
        String fileName = getParamsMapV4FileName(unitType);
        byte[] ret = getFileContentAsByteFromAssets(am, fileName);
        if (ret == null) {
            return getFileContentAsByteFromAssets(am, "params_map.txt");
        }
        return ret;
    }

    @Nullable
    public static byte[] getParamsMapContentLatest(AssetManager am) {
        return getParamsMapContentLatest(am, 2);
    }

    @Nullable
    public static byte[] getParamsNamesContentLatest(AssetManager am, int unitType) {
        String fileName;
        if (unitType <= 2) {
            fileName = PARAMS_NAMES_V4_U0_FILENAME;
        } else {
            fileName = "params_names_v4_u" + String.valueOf(unitType) + PARAMS_FILE_EXTENSION;
        }
        return getFileContentAsByteFromAssets(am, fileName);
    }

    @Nullable
    public static byte[] getFileContentAsByteFromAssets(AssetManager am, String fileName) {
        try {
            InputStream file = am.open(fileName, 3);
            if (file != null) {
                try {
                    byte[] fileContentAsByte = getFileContentAsByte(file);
                    file.close();
                    return fileContentAsByte;
                } finally {
                }
            }
            if (file != null) {
                file.close();
                return null;
            }
            return null;
        } catch (IOException ex) {
            BLog.wtf(TAG, "getFileContentAsByteFromAssets: failed to get file %s, due to exception: ", fileName, ex);
            return null;
        }
    }

    @Nullable
    public static byte[] getParamsNamesContentLatest(AssetManager am) {
        return getParamsNamesContentLatest(am, 2);
    }

    public static ParamsMapHeader getHeaderInfoFromParamsMapFile(InputStream input) {
        return getHeaderInfoFromParamsMapFile(Channels.newChannel(input));
    }

    public static ParamsMapHeader getHeaderInfoFromParamsMap(byte[] paramsMap) {
        try {
            InputStream paramsStream = new ByteArrayInputStream(paramsMap);
            try {
                ReadableByteChannel paramsChannel = Channels.newChannel(paramsStream);
                try {
                    ParamsMapHeader headerInfoFromParamsMapFile = getHeaderInfoFromParamsMapFile(paramsChannel);
                    if (paramsChannel != null) {
                        paramsChannel.close();
                    }
                    paramsStream.close();
                    return headerInfoFromParamsMapFile;
                } finally {
                }
            } finally {
            }
        } catch (IOException ex) {
            BLog.wtf(TAG, "getHeaderInfoFromParamsMap: failed to get header info", ex);
            return new ParamsMapHeader();
        }
    }

    public static ParamsMapHeader getHeaderInfoFromParamsMapFile(ReadableByteChannel channel) {
        ByteBuffer buf;
        ParamsMapHeader header = new ParamsMapHeader();
        try {
            buf = ByteBuffer.allocate(2);
        } catch (IOException e) {
            BLog.wtf(TAG, e, "getHeaderInfoFromParamsMapFile: IOException");
        } catch (NumberFormatException e2) {
            BLog.wtf(TAG, e2, "getHeaderInfoFromParamsMapFile: NumberFormatException while getting content from v2");
        }
        if (channel.read(buf) != 2) {
            BLog.wtf(TAG, "getHeaderInfoFromParamsMapFile: failed to get first two chars");
            return header;
        }
        buf.flip();
        CharBuffer charBuf = Charset.forName("US-ASCII").decode(buf);
        if (charBuf == null) {
            BLog.wtf(TAG, "getHeaderInfoFromParamsMapFile: failed to get first two byte");
            return header;
        }
        String version = charBuf.toString();
        if (version == null) {
            BLog.wtf(TAG, "getHeaderInfoFromParamsMapFile: failed to get first two chars");
            return header;
        }
        if (version.equals("v2")) {
            header.version = 2;
            ByteBuffer buf2 = ByteBuffer.allocate(128);
            if (channel.read(buf2) < 0) {
                BLog.wtf(TAG, "getHeaderInfoFromParamsMapFile: failed to get first line");
                return header;
            }
            buf2.flip();
            String content = Charset.forName("US-ASCII").decode(buf2).toString();
            String[] lines = content.split("\\r?\\n");
            if (lines.length == 0) {
                return header;
            }
            String[] parts = lines[0].split(",");
            if (parts.length >= 2) {
                header.schemaHash = parts[1];
            }
            if (parts.length >= 3) {
                header.configCount = Integer.parseInt(parts[2]);
            }
            return header;
        }
        if (!version.equals("v4")) {
            BLog.wtf(TAG, "getSchemaHashFromMclistFile: failed to get header version");
            return header;
        }
        header.version = 4;
        ByteBuffer buf3 = ByteBuffer.allocate(28);
        buf3.order(ByteOrder.LITTLE_ENDIAN);
        if (channel.read(buf3) != 28) {
            BLog.wtf(TAG, "getSchemaHashFromMclistFile: failed to get header required info");
            return header;
        }
        buf3.flip();
        int headerSize = buf3.getShort();
        int magic = buf3.getShort();
        if (magic != MAGIC_NUMBER) {
            BLog.wtf(TAG, "getSchemaHashFromMclistFile: magic mismatch");
            return header;
        }
        header.configCount = buf3.getShort();
        header.paramCount = buf3.getShort();
        header.boolCount = buf3.getShort();
        header.i64Count = buf3.getShort();
        header.doubleCount = buf3.getShort();
        header.stringCount = buf3.getShort();
        buf3.position(26);
        int hashLength = buf3.getShort();
        ByteBuffer buf4 = ByteBuffer.allocate(hashLength);
        if (headerSize != hashLength + 30) {
            BLog.wtf(TAG, "getSchemaHashFromMclistFile: header size doesn't match, in file: %d, read: %d", Integer.valueOf(headerSize), Integer.valueOf(hashLength + 30));
            return header;
        }
        if (channel.read(buf4) != hashLength) {
            BLog.wtf(TAG, "getSchemaHashFromMclistFile: failed to read hash");
            return header;
        }
        buf4.flip();
        header.schemaHash = Charset.forName("US-ASCII").decode(buf4).toString();
        return header;
    }

    public static int[] loadParamsArrayFromChannel(int size, ReadableByteChannel channel) {
        int[] ret = new int[size];
        try {
            ByteBuffer paramBuffer = ByteBuffer.allocateDirect(size * 4);
            paramBuffer.order(ByteOrder.LITTLE_ENDIAN);
            if (channel.read(paramBuffer) != size * 4) {
                BLog.wtf(TAG, "populateTranslationTableNewToNew: Failed loading params_map v4 file, didn't read expected param size: %d", Integer.valueOf(ret.length / 2));
            }
            paramBuffer.flip();
            IntBuffer intBuffer = paramBuffer.asIntBuffer();
            intBuffer.get(ret);
        } catch (IOException ex) {
            BLog.wtf(TAG, ex, "buildTranslationTable load into array failed");
        }
        return ret;
    }
}
