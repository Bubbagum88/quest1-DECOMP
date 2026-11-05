package com.facebook.acra.util.minidump;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import android.util.JsonReader;
import android.util.JsonToken;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.io.StringReader;
import java.util.HashSet;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C0Qr;

@SuppressLint({"HexColorValueUsage"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MinidumpReader {
    public static final String ALT_STACK = "WriteThreadUnwindStream failed";
    public static final String CUSTOM_STREAM_GLOBAL = "global";
    public static final String LOG_TAG = "MinidumpReader";
    public static final int MD_FB_APP_CUSTOM_DATA = -87110918;
    public static final int MD_FB_APP_STATE_LOG = -87110452;
    public static final int MD_FB_APP_VERSION_CODE = -87110917;
    public static final int MD_FB_APP_VERSION_NAME = -87110916;
    public static final int MD_FB_DUMP_ERROR_LOG = -87110912;
    public static final int MD_FB_JAVA_STACK = -87110915;
    public static final int MD_FB_STREAM_MARKERS = -87162880;
    public static final long MD_FB_UNWIND_SYMBOLS_OFFSET = 17592186044416L;
    public static final int MD_HEADER_SIGNATURE = 1347241037;
    public static final int MD_LINUX_CMD_LINE = 1197932550;
    public static final int MD_MODULE_LIST_STREAM = 4;
    public static final int MD_MODULE_LIST_STREAM_OFFSET = 16;
    public static final int MD_THREAD_LIST_STREAM_OFFSET = 8;
    public static final int MODULE_FULL_SIZE = 108;
    public static final String MODULE_LIST = "WriteMappings failed";
    public static final int MODULE_LIST_OFFSET = 24;
    public static final String THREAD_LIST = "WriteThreadListStream failed";
    public RandomAccessFile mHandle;
    public int mStreamCount;
    public int mStreamsPos;

    @Nullable
    public static JsonReader retrieveJsonNode(@Nullable JsonReader jsonReader, String str) throws IOException {
        if (jsonReader != null) {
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
        }
        return null;
    }

    @Nullable
    public HashSet<String> getModuleList() throws IOException {
        try {
            MDLocationDescription mDLocationDescriptionFindStream = findStream(4);
            if (mDLocationDescriptionFindStream == null) {
                C0Qr.A0D(LOG_TAG, "Stream is Null");
                return null;
            }
            this.mHandle.seek(mDLocationDescriptionFindStream.pos);
            int intLE = readIntLE();
            HashSet<String> hashSetA03 = AnonymousClass001.A03();
            int i = mDLocationDescriptionFindStream.pos;
            for (int i2 = 0; i2 < intLE; i2++) {
                this.mHandle.seek(i + 24);
                this.mHandle.seek(readIntLE());
                String moduleString = getModuleString(new MDLocationDescription((int) this.mHandle.getFilePointer(), readIntLE()));
                if (isSystemModule(moduleString)) {
                    hashSetA03.add(moduleString);
                }
                i += MODULE_FULL_SIZE;
            }
            return hashSetA03;
        } catch (IOException e) {
            C0Qr.A0I(LOG_TAG, "getModuleList failed to read", e);
            return null;
        }
    }

    public static class MDLocationDescription {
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

    public static boolean checkMinidumpErrLogStream(@Nullable String str) {
        if (str == null) {
            return false;
        }
        if (str.contains(MODULE_LIST)) {
            return true;
        }
        return str.contains(THREAD_LIST) && str.contains(ALT_STACK);
    }

    public static boolean checkMinidumpMarkerStream(long j) {
        return AnonymousClass000.A1M(((16 & j) > 0L ? 1 : ((16 & j) == 0L ? 0 : -1))) || (AnonymousClass000.A1M(((8 & j) > 0L ? 1 : ((8 & j) == 0L ? 0 : -1))) && AnonymousClass000.A1M(((j & MD_FB_UNWIND_SYMBOLS_OFFSET) > 0L ? 1 : ((j & MD_FB_UNWIND_SYMBOLS_OFFSET) == 0L ? 0 : -1))));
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
    private Integer getInt(@Nullable MDLocationDescription mDLocationDescription) throws IOException {
        if (mDLocationDescription == null || mDLocationDescription.size != 4) {
            return null;
        }
        this.mHandle.seek(mDLocationDescription.pos);
        return Integer.valueOf(readIntLE());
    }

    @Nullable
    private String getModuleString(MDLocationDescription mDLocationDescription) throws IOException {
        this.mHandle.seek(mDLocationDescription.pos);
        int i = mDLocationDescription.size;
        byte[] bArr = new byte[i];
        byte[] bArr2 = new byte[i >> 1];
        this.mHandle.read(bArr);
        for (int i2 = 0; i2 < (mDLocationDescription.size >> 1); i2++) {
            bArr2[i2] = bArr[i2 << 1];
        }
        return new String(bArr2);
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

    public static boolean isSystemModule(@Nullable String str) {
        if (str == null) {
            return false;
        }
        if (str.startsWith("/system") || str.startsWith("/apex") || str.startsWith("/vendor") || str.startsWith("/odm")) {
            return str.endsWith(".so") || str.contains("app_process") || str.endsWith("linker");
        }
        return false;
    }

    private int readIntLE() throws IOException {
        int i = this.mHandle.readInt();
        return ((i >> 24) & 255) | ((i & 255) << 24) | ((65280 & i) << 8) | ((16711680 & i) >> 8);
    }

    private long readLongIntLE() throws IOException {
        long j = this.mHandle.readLong();
        return (((j >> 56) & 255) << 0) | (((j >> 0) & 255) << 56) | (((j >> 8) & 255) << 48) | (((j >> 16) & 255) << 40) | (((j >> 24) & 255) << 32) | (((j >> 32) & 255) << 24) | (((j >> 40) & 255) << 16) | (((j >> 48) & 255) << 8);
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
    public MinidumpMarkers getMinidumpMarkers() throws IOException {
        try {
            if (findStream(MD_FB_STREAM_MARKERS) == null) {
                return null;
            }
            this.mHandle.seek(r0.pos);
            return new MinidumpMarkers(readLongIntLE(), readLongIntLE());
        } catch (IOException e) {
            C0Qr.A0I(LOG_TAG, "getMinidumpMarkers failed to read", e);
            return null;
        }
    }

    public MinidumpReader(RandomAccessFile randomAccessFile) throws IOException {
        this.mHandle = randomAccessFile;
        randomAccessFile.seek(0L);
        if (readIntLE() != 1347241037) {
            throw AnonymousClass001.A01("Invalid minidump signature");
        }
        this.mHandle.skipBytes(4);
        this.mStreamCount = readIntLE();
        this.mStreamsPos = readIntLE();
    }

    public boolean checkIfMinidumpCorrupted() throws IOException {
        MinidumpMarkers minidumpMarkers = getMinidumpMarkers();
        return (minidumpMarkers != null ? checkMinidumpMarkerStream(minidumpMarkers.startMarker ^ minidumpMarkers.endMarker) : false) || checkMinidumpErrLogStream(getErrorLogData());
    }

    @Nullable
    public String getCustomData(String str) {
        String string;
        String customDataFromJson = null;
        try {
            string = getString(MD_FB_APP_CUSTOM_DATA);
            if (string != null) {
                try {
                    customDataFromJson = getCustomDataFromJson(string, str);
                    return customDataFromJson;
                } catch (Exception e) {
                    e = e;
                    C0Qr.A0N(LOG_TAG, "getCustomData error: %s", e, AnonymousClass000.A1a(string));
                    return customDataFromJson;
                }
            }
        } catch (Exception e2) {
            e = e2;
            string = "";
        }
        return customDataFromJson;
    }

    @Nullable
    public String getErrorLogData() {
        try {
            return getString(MD_FB_DUMP_ERROR_LOG);
        } catch (IOException e) {
            String str = LOG_TAG;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = "";
            C0Qr.A0N(str, "getErrorLogData error: %s", e, objArrA08);
            return null;
        }
    }

    @Nullable
    public String getJavaStack() {
        try {
            return getString(MD_FB_JAVA_STACK);
        } catch (IOException e) {
            C0Qr.A0I(LOG_TAG, "getJavaStack error", e);
            return null;
        }
    }

    @Nullable
    public Integer getInt(int i) throws IOException {
        return getInt(findStream(i));
    }

    @Nullable
    public String getString(int i) throws IOException {
        String string = getString(findStream(i));
        if (TextUtils.isEmpty(string)) {
            return null;
        }
        return string;
    }
}
