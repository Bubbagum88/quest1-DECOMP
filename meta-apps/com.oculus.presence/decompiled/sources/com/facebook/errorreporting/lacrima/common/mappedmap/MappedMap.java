package com.facebook.errorreporting.lacrima.common.mappedmap;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import X.C0PR;
import androidx.core.graphics.PaintCompat;
import androidx.versionedparcelable.ParcelUtils;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile;
import java.io.IOException;
import java.io.InputStream;
import java.io.UnsupportedEncodingException;
import java.nio.BufferOverflowException;
import java.nio.ByteBuffer;
import java.nio.MappedByteBuffer;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Properties;
import java.util.Set;

/* loaded from: classes.dex */
public class MappedMap {
    public static final String ENC = "Ascii";
    public static final String TAG = "lacrima";
    public static Set validKeys;
    public final MappedFile mMappedFile;
    public final Object mLock = AnonymousClass002.A0j();
    public int mNewEntryOffset = 0;
    public final Map offsets = AnonymousClass001.A11();
    public final Map maxLengths = AnonymousClass001.A11();

    public class ByteBufferInputStream extends InputStream {
        public ByteBuffer buf;

        @Override // java.io.InputStream
        public int read(byte[] bArr, int i, int i2) {
            if (i2 == 0) {
                return 0;
            }
            if (!this.buf.hasRemaining()) {
                return -1;
            }
            int min = Math.min(i2, this.buf.remaining());
            this.buf.get(bArr, i, min);
            return min;
        }

        public ByteBufferInputStream(ByteBuffer byteBuffer) {
            this.buf = byteBuffer;
        }

        @Override // java.io.InputStream
        public int read() {
            if (!this.buf.hasRemaining()) {
                return -1;
            }
            return this.buf.get() & 255;
        }
    }

    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* JADX WARN: Unknown enum class pattern. Please report as an issue! */
    public final class Key {
        public static final /* synthetic */ Key[] $VALUES;
        public static final Key critical_cadm_camera_core_camera;
        public static final Key critical_cadm_camera_core_camera_session_id;
        public static final Key critical_cadm_camera_core_effect_ids;
        public static final Key critical_cadm_camera_core_last_event;
        public static final Key critical_cadm_camera_core_product_id;
        public static final Key critical_cadm_camera_core_product_name;
        public static final Key critical_cadm_comp_name;
        public static final Key critical_cadm_comp_type;
        public static final Key critical_cadm_cs_mode;
        public static final Key critical_cadm_curr_comp_name;
        public static final Key critical_cadm_curr_comp_type;
        public static final Key critical_cadm_curr_intent_action;
        public static final Key critical_cadm_dex_load_result;
        public static final Key critical_cadm_game_id;
        public static final Key critical_cadm_group_id;
        public static final Key critical_cadm_helium_webview;
        public static final Key critical_cadm_intent_action;
        public static final Key critical_cadm_intern_trigger;
        public static final Key critical_cadm_is_bg;
        public static final Key critical_cadm_last_start_temp;
        public static final Key critical_cadm_last_videocall_id;
        public static final Key critical_cadm_last_videocall_waterfall_id;
        public static final Key critical_cadm_main_process_num_deaths;
        public static final Key critical_cadm_main_process_state;
        public static final Key critical_cadm_messaging_e2ee_status;
        public static final Key critical_cadm_msys_bootstrap_state;
        public static final Key critical_cadm_msys_bootstrapper_version;
        public static final Key critical_cadm_msys_did_create_database;
        public static final Key critical_cadm_nt_context;
        public static final Key critical_cadm_page_id;
        public static final Key critical_cadm_request_since_last_C1;
        public static final Key critical_cadm_rooms_funnel_session_id;
        public static final Key critical_cadm_rtc_call_id;
        public static final Key critical_cadm_rtc_peer_id;
        public static final Key critical_cadm_splash_screen_dismissed;
        public static final Key critical_cadm_test_app_data_1;
        public static final Key critical_cadm_time_of_last_C1;
        public static final Key critical_cadm_tool_type;
        public static final Key critical_test_mapped_1;
        public static final Key large_cadm_test_app_data_2;
        public static final Key large_test_mapped_2;
        public static final Key test_a;
        public static final Key test_b;
        public static final Key test_c;
        public final int mMaxLength;
        public final String mShortKey;

        static {
            Key A0J = AnonymousClass003.A0J("critical_cadm_main_process_state", ParcelUtils.INNER_BUNDLE_KEY, 0, 5);
            critical_cadm_main_process_state = A0J;
            Key A0J2 = AnonymousClass003.A0J("critical_cadm_main_process_num_deaths", "b", 1, 4);
            critical_cadm_main_process_num_deaths = A0J2;
            Key A0J3 = AnonymousClass003.A0J("critical_cadm_splash_screen_dismissed", "c", 2, 5);
            critical_cadm_splash_screen_dismissed = A0J3;
            Key A0J4 = AnonymousClass003.A0J("critical_cadm_intern_trigger", "d", 3, 5);
            critical_cadm_intern_trigger = A0J4;
            Key A0J5 = AnonymousClass003.A0J("critical_cadm_last_start_temp", "e", 4, 9);
            critical_cadm_last_start_temp = A0J5;
            Key A0J6 = AnonymousClass003.A0J("critical_cadm_rooms_funnel_session_id", "f", 5, 100);
            critical_cadm_rooms_funnel_session_id = A0J6;
            Key A0J7 = AnonymousClass003.A0J("critical_cadm_nt_context", "g", 6, 512);
            critical_cadm_nt_context = A0J7;
            Key A0J8 = AnonymousClass003.A0J("critical_cadm_request_since_last_C1", "h", 7, 20);
            critical_cadm_request_since_last_C1 = A0J8;
            Key A0J9 = AnonymousClass003.A0J("critical_cadm_time_of_last_C1", "i", 8, 20);
            critical_cadm_time_of_last_C1 = A0J9;
            Key A0J10 = AnonymousClass003.A0J("critical_cadm_dex_load_result", "j", 9, 20);
            critical_cadm_dex_load_result = A0J10;
            Key A0J11 = AnonymousClass003.A0J("critical_cadm_camera_core_product_name", "k", 10, 40);
            critical_cadm_camera_core_product_name = A0J11;
            Key A0J12 = AnonymousClass003.A0J("critical_cadm_camera_core_camera", "ka", 11, 40);
            critical_cadm_camera_core_camera = A0J12;
            Key A0J13 = AnonymousClass003.A0J("critical_cadm_camera_core_product_id", "kb", 12, 40);
            critical_cadm_camera_core_product_id = A0J13;
            Key A0J14 = AnonymousClass003.A0J("critical_cadm_camera_core_camera_session_id", "l", 13, 50);
            critical_cadm_camera_core_camera_session_id = A0J14;
            Key A0J15 = AnonymousClass003.A0J("critical_cadm_camera_core_effect_ids", PaintCompat.EM_STRING, 14, 40);
            critical_cadm_camera_core_effect_ids = A0J15;
            Key A0J16 = AnonymousClass003.A0J("critical_cadm_camera_core_last_event", "ma", 15, 40);
            critical_cadm_camera_core_last_event = A0J16;
            Key A0J17 = AnonymousClass003.A0J("critical_cadm_tool_type", "n", 16, 20);
            critical_cadm_tool_type = A0J17;
            Key A0J18 = AnonymousClass003.A0J("critical_cadm_page_id", "nb", 17, 20);
            critical_cadm_page_id = A0J18;
            Key A0J19 = AnonymousClass003.A0J("critical_cadm_msys_bootstrap_state", "o", 18, 9);
            critical_cadm_msys_bootstrap_state = A0J19;
            Key A0J20 = AnonymousClass003.A0J("critical_cadm_msys_bootstrapper_version", "p", 19, 1);
            critical_cadm_msys_bootstrapper_version = A0J20;
            Key A0J21 = AnonymousClass003.A0J("critical_cadm_msys_did_create_database", "q", 20, 5);
            critical_cadm_msys_did_create_database = A0J21;
            Key A0J22 = AnonymousClass003.A0J("critical_cadm_messaging_e2ee_status", "qa", 21, 4);
            critical_cadm_messaging_e2ee_status = A0J22;
            Key A0J23 = AnonymousClass003.A0J("critical_cadm_rtc_call_id", "r", 22, 40);
            critical_cadm_rtc_call_id = A0J23;
            Key A0J24 = AnonymousClass003.A0J("critical_cadm_rtc_peer_id", "s", 23, 15);
            critical_cadm_rtc_peer_id = A0J24;
            Key A0J25 = AnonymousClass003.A0J("critical_cadm_last_videocall_waterfall_id", "t", 24, 40);
            critical_cadm_last_videocall_waterfall_id = A0J25;
            Key A0J26 = AnonymousClass003.A0J("critical_cadm_last_videocall_id", "u", 25, 15);
            critical_cadm_last_videocall_id = A0J26;
            Key A0J27 = AnonymousClass003.A0J("critical_cadm_group_id", "v", 26, 30);
            critical_cadm_group_id = A0J27;
            Key A0J28 = AnonymousClass003.A0J("critical_cadm_helium_webview", "w", 27, 1);
            critical_cadm_helium_webview = A0J28;
            Key A0J29 = AnonymousClass003.A0J("test_a", "ta", 28, 5);
            test_a = A0J29;
            Key A0J30 = AnonymousClass003.A0J("test_b", "tb", 29, 20);
            test_b = A0J30;
            Key A0J31 = AnonymousClass003.A0J("test_c", "tc", 30, 80);
            test_c = A0J31;
            Key A0J32 = AnonymousClass003.A0J("critical_cadm_test_app_data_1", "td", 31, 5);
            critical_cadm_test_app_data_1 = A0J32;
            Key A0J33 = AnonymousClass003.A0J("large_cadm_test_app_data_2", "te", 32, 5);
            large_cadm_test_app_data_2 = A0J33;
            Key A0J34 = AnonymousClass003.A0J("critical_test_mapped_1", "tf", 33, 5);
            critical_test_mapped_1 = A0J34;
            Key A0J35 = AnonymousClass003.A0J("large_test_mapped_2", "tg", 34, 5);
            large_test_mapped_2 = A0J35;
            Key A0J36 = AnonymousClass003.A0J("critical_cadm_comp_type", "x", 35, 10);
            critical_cadm_comp_type = A0J36;
            Key A0J37 = AnonymousClass003.A0J("critical_cadm_comp_name", "y", 36, 80);
            critical_cadm_comp_name = A0J37;
            Key A0J38 = AnonymousClass003.A0J("critical_cadm_intent_action", "z", 37, 80);
            critical_cadm_intent_action = A0J38;
            Key A0J39 = AnonymousClass003.A0J("critical_cadm_cs_mode", "aa", 38, 8);
            critical_cadm_cs_mode = A0J39;
            Key A0J40 = AnonymousClass003.A0J("critical_cadm_curr_comp_type", "ab", 39, 10);
            critical_cadm_curr_comp_type = A0J40;
            Key A0J41 = AnonymousClass003.A0J("critical_cadm_curr_comp_name", "ac", 40, 80);
            critical_cadm_curr_comp_name = A0J41;
            Key A0J42 = AnonymousClass003.A0J("critical_cadm_curr_intent_action", "ad", 41, 80);
            critical_cadm_curr_intent_action = A0J42;
            Key A0J43 = AnonymousClass003.A0J("critical_cadm_is_bg", "ah", 42, 7);
            critical_cadm_is_bg = A0J43;
            Key A0J44 = AnonymousClass003.A0J("critical_cadm_game_id", "ae", 43, 30);
            critical_cadm_game_id = A0J44;
            Key[] keyArr = new Key[44];
            System.arraycopy(new Key[]{A0J, A0J2, A0J3, A0J4, A0J5, A0J6, A0J7, A0J8, A0J9, A0J10, A0J11, A0J12, A0J13, A0J14, A0J15, A0J16, A0J17, A0J18, A0J19, A0J20, A0J21, A0J22, A0J23, A0J24, A0J25, A0J26, A0J27}, 0, keyArr, 0, 27);
            System.arraycopy(new Key[]{A0J28, A0J29, A0J30, A0J31, A0J32, A0J33, A0J34, A0J35, A0J36, A0J37, A0J38, A0J39, A0J40, A0J41, A0J42, A0J43, A0J44}, 0, keyArr, 27, 17);
            $VALUES = keyArr;
        }

        public static Key valueOf(String str) {
            return (Key) Enum.valueOf(Key.class, str);
        }

        public static Key[] values() {
            return (Key[]) $VALUES.clone();
        }

        public Key(String str, int i, int i2, String str2) {
            this.mMaxLength = i2;
            this.mShortKey = str2;
        }

        public int getMaxLength() {
            return this.mMaxLength;
        }

        public String getName() {
            return name();
        }

        public String getShortName() {
            return this.mShortKey;
        }
    }

    public static boolean isValidKey(String str) {
        if (validKeys == null) {
            validKeys = AnonymousClass002.A0w();
            for (Key key : Key.values()) {
                validKeys.add(key.getName());
            }
        }
        return validKeys.contains(str);
    }

    public Map parseAll() {
        HashMap A11;
        synchronized (this.mLock) {
            Properties properties = new Properties();
            try {
                MappedByteBuffer mappedByteBuffer = this.mMappedFile.getMappedByteBuffer();
                mappedByteBuffer.position(0);
                properties.load(new ByteBufferInputStream(mappedByteBuffer));
            } catch (IOException e) {
                C0Ki.A07("lacrima", "Cannot parse mmapped values", e);
            }
            HashMap A112 = AnonymousClass001.A11();
            for (Key key : Key.values()) {
                A112.put(key.getShortName(), key.getName());
            }
            A11 = AnonymousClass001.A11();
            Iterator it = properties.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(it);
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append("");
                A11.put(AnonymousClass000.A0j(A112.get(A17.getKey()), A0z), AnonymousClass000.A0j(A17.getValue(), AnonymousClass000.A0n("")));
            }
        }
        return A11;
    }

    public void put(Key key, String str) {
        MappedByteBuffer mappedByteBuffer;
        int maxLength;
        String str2;
        String str3;
        Object[] objArr;
        synchronized (this.mLock) {
            try {
                mappedByteBuffer = this.mMappedFile.getMappedByteBuffer();
                maxLength = key.getMaxLength();
            } catch (UnsupportedEncodingException | BufferOverflowException e) {
                C0Ki.A0A("lacrima", "Cannot save mmapped value: %s", e, key);
            }
            if (this.offsets.get(key.getShortName()) == null) {
                int length = key.getShortName().length();
                int length2 = str.length();
                int i = length + length2 + 4;
                int mappedBufferSize = this.mMappedFile.getMappedBufferSize();
                int i2 = this.mNewEntryOffset;
                if (i > mappedBufferSize - i2) {
                    str2 = "lacrima";
                    str3 = "Cannot save mmapped value: %s";
                    objArr = new Object[]{key};
                } else {
                    AnonymousClass001.A1P(key.getShortName(), this.offsets, i2);
                    AnonymousClass001.A1P(key.getShortName(), this.maxLengths, maxLength);
                    if (length2 > maxLength) {
                        str = str.substring(0, maxLength);
                    }
                    writeEntryAtOffset(mappedByteBuffer, this.mNewEntryOffset, key, str);
                    this.mNewEntryOffset = mappedByteBuffer.position();
                    mappedByteBuffer.put("#".getBytes("Ascii"));
                }
            } else {
                Integer num = (Integer) this.offsets.get(key.getShortName());
                C0PR.A00(num);
                int intValue = num.intValue();
                Integer num2 = (Integer) this.maxLengths.get(key.getShortName());
                C0PR.A00(num2);
                int intValue2 = num2.intValue();
                if (str.length() > intValue2) {
                    str = str.substring(0, intValue2);
                }
                if (key.getShortName().length() + str.length() + 4 > this.mMappedFile.getMappedBufferSize() - intValue) {
                    str2 = "lacrima";
                    str3 = "Cannot save mmapped value: %s";
                    objArr = new Object[]{key};
                } else {
                    writeEntryAtOffset(mappedByteBuffer, intValue, key, str);
                }
            }
            C0Ki.A0C(str2, str3, objArr);
        }
    }

    public void remove(Key key) {
        synchronized (this.mLock) {
            Integer num = (Integer) this.offsets.get(key.getShortName());
            if (num == null) {
                return;
            }
            MappedByteBuffer mappedByteBuffer = this.mMappedFile.getMappedByteBuffer();
            try {
                mappedByteBuffer.position(num.intValue());
                mappedByteBuffer.put("#\n".getBytes("Ascii"));
            } catch (UnsupportedEncodingException unused) {
            }
        }
    }

    public MappedMap(MappedFile mappedFile) {
        this.mMappedFile = mappedFile;
    }

    private void writeEntryAtOffset(MappedByteBuffer mappedByteBuffer, int i, Key key, String str) {
        mappedByteBuffer.position(i);
        String A0w = AnonymousClass001.A0w(key.getShortName(), str, mappedByteBuffer);
        mappedByteBuffer.put("\n#".getBytes(A0w));
        for (int length = str.length(); length < key.getMaxLength(); length++) {
            mappedByteBuffer.put("#".getBytes(A0w));
        }
        mappedByteBuffer.put(DirectReportInternal.LINE_BREAK.getBytes(A0w));
    }

    public void put(String str, String str2) {
        put(Key.valueOf(str), str2);
    }

    public void remove(String str) {
        remove(Key.valueOf(str));
    }
}
