package com.facebook.acra.util.minidump;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import android.util.JsonReader;
import android.util.JsonToken;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.io.StringReader;
import java.util.HashSet;
import javax.annotation.Nullable;

@SuppressLint({"HexColorValueUsage"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MinidumpReader {
    private static final String ALT_STACK = "WriteThreadUnwindStream failed";
    private static final String CUSTOM_STREAM_GLOBAL = "global";
    public static final String LOG_TAG = "MinidumpReader";
    public static final int MD_FB_APP_CUSTOM_DATA = -87110918;
    public static final int MD_FB_APP_STATE_LOG = -87110452;
    public static final int MD_FB_APP_VERSION_CODE = -87110917;
    public static final int MD_FB_APP_VERSION_NAME = -87110916;
    public static final int MD_FB_DUMP_ERROR_LOG = -87110912;
    public static final int MD_FB_JAVA_STACK = -87110915;
    public static final int MD_FB_STREAM_MARKERS = -87162880;
    private static final long MD_FB_UNWIND_SYMBOLS_OFFSET = 17592186044416L;
    private static final int MD_HEADER_SIGNATURE = 1347241037;
    public static final int MD_LINUX_CMD_LINE = 1197932550;
    public static final int MD_MODULE_LIST_STREAM = 4;
    private static final int MD_MODULE_LIST_STREAM_OFFSET = 16;
    private static final int MD_THREAD_LIST_STREAM_OFFSET = 8;
    private static final int MODULE_FULL_SIZE = 108;
    private static final String MODULE_LIST = "WriteMappings failed";
    private static final int MODULE_LIST_OFFSET = 24;
    private static final String THREAD_LIST = "WriteThreadListStream failed";
    private RandomAccessFile mHandle;
    private int mStreamCount;
    private int mStreamsPos;

    public static boolean checkMinidumpMarkerStream(long j) {
        return (((16 & j) > 0L ? 1 : ((16 & j) == 0L ? 0 : -1)) != 0) || ((((8 & j) > 0L ? 1 : ((8 & j) == 0L ? 0 : -1)) != 0) && (((j & MD_FB_UNWIND_SYMBOLS_OFFSET) > 0L ? 1 : ((j & MD_FB_UNWIND_SYMBOLS_OFFSET) == 0L ? 0 : -1)) != 0));
    }

    static class MDLocationDescription {
        public int pos;
        public int size;

        public MDLocationDescription(int i, int i2) {
            this.pos = i;
            this.size = i2;
        }
    }

    public static class MinidumpMarkers {
        public long endMarker;
        public long startMarker;

        public MinidumpMarkers(long j, long j2) {
            this.startMarker = j;
            this.endMarker = j2;
        }
    }

    public MinidumpReader(RandomAccessFile randomAccessFile) throws IOException {
        this.mHandle = randomAccessFile;
        this.mHandle.seek(0L);
        if (readIntLE() != MD_HEADER_SIGNATURE) {
            throw new RuntimeException("Invalid minidump signature");
        }
        this.mHandle.skipBytes(4);
        this.mStreamCount = readIntLE();
        this.mStreamsPos = readIntLE();
    }

    @Nullable
    private MDLocationDescription findStream(int i) throws IOException {
        this.mHandle.seek(this.mStreamsPos);
        for (int i2 = 0; i2 < this.mStreamCount; i2++) {
            int intLE = readIntLE();
            int intLE2 = readIntLE();
            int intLE3 = readIntLE();
            if (intLE == i) {
                return new MDLocationDescription(intLE3, intLE2);
            }
        }
        return null;
    }

    @Nullable
    public String getString(int i) throws IOException {
        String string = getString(findStream(i));
        if (TextUtils.isEmpty(string)) {
            return null;
        }
        return string;
    }

    @Nullable
    private String getString(@Nullable MDLocationDescription mDLocationDescription) throws IOException {
        if (mDLocationDescription == null) {
            return null;
        }
        this.mHandle.seek(mDLocationDescription.pos);
        byte[] bArr = new byte[mDLocationDescription.size];
        this.mHandle.read(bArr);
        return new String(bArr);
    }

    @Nullable
    private String getModuleString(MDLocationDescription mDLocationDescription) throws IOException {
        this.mHandle.seek(mDLocationDescription.pos);
        byte[] bArr = new byte[mDLocationDescription.size];
        byte[] bArr2 = new byte[mDLocationDescription.size / 2];
        this.mHandle.read(bArr);
        for (int i = 0; i < mDLocationDescription.size / 2; i++) {
            bArr2[i] = bArr[i * 2];
        }
        return new String(bArr2);
    }

    private static boolean isSystemModule(@Nullable String str) {
        return str != null && (str.startsWith("/system") || str.startsWith("/apex") || str.startsWith("/vendor") || str.startsWith("/odm")) && (str.endsWith(".so") || str.contains("app_process") || str.endsWith("linker"));
    }

    @Nullable
    public HashSet<String> getModuleList() throws IOException {
        try {
            MDLocationDescription mDLocationDescriptionFindStream = findStream(4);
            if (mDLocationDescriptionFindStream == null) {
                BLog.e(LOG_TAG, "Stream is Null");
                return null;
            }
            this.mHandle.seek(mDLocationDescriptionFindStream.pos);
            int intLE = readIntLE();
            HashSet<String> hashSet = new HashSet<>();
            int i = mDLocationDescriptionFindStream.pos;
            for (int i2 = 0; i2 < intLE; i2++) {
                this.mHandle.seek(i + MODULE_LIST_OFFSET);
                this.mHandle.seek(readIntLE());
                String moduleString = getModuleString(new MDLocationDescription((int) this.mHandle.getFilePointer(), readIntLE()));
                if (isSystemModule(moduleString)) {
                    hashSet.add(moduleString);
                }
                i += MODULE_FULL_SIZE;
            }
            return hashSet;
        } catch (IOException e) {
            BLog.e(LOG_TAG, e, "getModuleList failed to read");
            return null;
        }
    }

    @Nullable
    public String getErrorLogData() {
        try {
            return getString(MD_FB_DUMP_ERROR_LOG);
        } catch (IOException e) {
            BLog.e(LOG_TAG, e, "getErrorLogData error: %s", "");
            return null;
        }
    }

    @Nullable
    public MinidumpMarkers getMinidumpMarkers() throws IOException {
        try {
            if (findStream(MD_FB_STREAM_MARKERS) == null) {
                return null;
            }
            this.mHandle.seek(r0.pos);
            return new MinidumpMarkers(readLongIntLE(), readLongIntLE());
        } catch (IOException e) {
            BLog.e(LOG_TAG, e, "getMinidumpMarkers failed to read");
            return null;
        }
    }

    public static boolean checkMinidumpErrLogStream(@Nullable String str) {
        if (str == null) {
            return false;
        }
        if (str.contains(MODULE_LIST)) {
            return true;
        }
        return str.contains(THREAD_LIST) && str.contains(ALT_STACK);
    }

    public boolean checkIfMinidumpCorrupted() throws IOException {
        MinidumpMarkers minidumpMarkers = getMinidumpMarkers();
        return (minidumpMarkers != null ? checkMinidumpMarkerStream(minidumpMarkers.startMarker ^ minidumpMarkers.endMarker) : false) || checkMinidumpErrLogStream(getErrorLogData());
    }

    @Nullable
    public String getJavaStack() {
        try {
            return getString(MD_FB_JAVA_STACK);
        } catch (IOException e) {
            BLog.e(LOG_TAG, e, "getJavaStack error");
            return null;
        }
    }

    @Nullable
    public String getCustomData(String str) {
        String string;
        try {
            string = getString(MD_FB_APP_CUSTOM_DATA);
            if (string == null) {
                return null;
            }
            try {
                return getCustomDataFromJson(string, str);
            } catch (Exception e) {
                e = e;
                BLog.e(LOG_TAG, e, "getCustomData error: %s", string);
                return null;
            }
        } catch (Exception e2) {
            e = e2;
            string = "";
        }
    }

    @Nullable
    public String getCustomDataFromJson(String str, String str2) throws IOException {
        JsonReader jsonReader = new JsonReader(new StringReader(str));
        try {
            JsonReader jsonReaderRetrieveJsonNode = retrieveJsonNode(retrieveJsonNode(jsonReader, CUSTOM_STREAM_GLOBAL), str2);
            String strNextString = jsonReaderRetrieveJsonNode != null ? jsonReaderRetrieveJsonNode.nextString() : null;
            jsonReader.close();
            return strNextString;
        } catch (Throwable th) {
            try {
                jsonReader.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    @Nullable
    private static JsonReader retrieveJsonNode(@Nullable JsonReader jsonReader, String str) throws IOException {
        if (jsonReader == null) {
            return null;
        }
        jsonReader.beginObject();
        while (jsonReader.hasNext()) {
            String strNextName = jsonReader.nextName();
            if (jsonReader.peek() != JsonToken.NULL) {
                if (strNextName.equals(str)) {
                    return jsonReader;
                }
                jsonReader.skipValue();
            }
        }
        jsonReader.endObject();
        return null;
    }

    @Nullable
    public Integer getInt(int i) throws IOException {
        return getInt(findStream(i));
    }

    @Nullable
    private Integer getInt(@Nullable MDLocationDescription mDLocationDescription) throws IOException {
        if (mDLocationDescription == null || mDLocationDescription.size != 4) {
            return null;
        }
        this.mHandle.seek(mDLocationDescription.pos);
        return Integer.valueOf(readIntLE());
    }

    private int readIntLE() throws IOException {
        int i = this.mHandle.readInt();
        return ((i >> MODULE_LIST_OFFSET) & 255) | ((i & 255) << MODULE_LIST_OFFSET) | ((65280 & i) << 8) | ((16711680 & i) >> 8);
    }

    private long readLongIntLE() throws IOException {
        long j = this.mHandle.readLong();
        return (((j >> 56) & 255) << 0) | (((j >> 0) & 255) << 56) | (((j >> 8) & 255) << 48) | (((j >> 16) & 255) << 40) | (((j >> 24) & 255) << 32) | (((j >> 32) & 255) << 24) | (((j >> 40) & 255) << 16) | (((j >> 48) & 255) << 8);
    }
}
