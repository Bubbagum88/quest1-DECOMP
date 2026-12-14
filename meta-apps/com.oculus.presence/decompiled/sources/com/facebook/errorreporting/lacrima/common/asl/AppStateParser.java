package com.facebook.errorreporting.lacrima.common.asl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0HL;
import X.C0HV;
import X.C0HW;
import X.C0Ki;
import android.text.TextUtils;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.util.Iterator;
import java.util.Properties;

/* loaded from: classes.dex */
public class AppStateParser {
    public static final int ABS_AND_REL_TIMESTAMP_WITH_FLAG_BYTES = 17;
    public static final int ACTIVITY_CALLBACK_STAGE_LENGTH = 1;
    public static final int ACTIVITY_CALLBACK_STAGE_OFFSET = 196;
    public static final int ACTIVITY_CALLBACK_STATE_LENGTH = 1;
    public static final int ACTIVITY_CALLBACK_STATE_OFFSET = 200;
    public static final int ACTIVITY_FINISHING_LENGTH = 1;
    public static final int ACTIVITY_FINISHING_OFFSET = 198;
    public static final int ACTIVITY_STATE_LENGTH = 1;
    public static final int ACTIVITY_STATE_OFFSET = 1;
    public static final byte APPLICATION_THREAD_PROCESS_STATE_LENGTH = 4;
    public static final int APPLICATION_THREAD_PROCESS_STATE_OFFSET = 749;
    public static final short ATTRIBUTION_ID_MAX_LENGTH = 1000;
    public static final int ATTRIBUTION_ID_OFFSET = 753;
    public static final int BOOL_FLAG_BYTES = 1;
    public static final int COLD_START_MODE_LENGTH = 1;
    public static final int COLD_START_MODE_OFFSET = 166;
    public static final int CONTENT_PROVIDER_DIED_LENGTH = 89;
    public static final int CONTENT_PROVIDER_DIED_OFFSET = 275;
    public static final byte CONTENT_PROVIDER_MAX_LENGTH = 80;
    public static final String DEFAULT_ATTRIBUTION_ID = "unknown";
    public static final byte ENDPOINT_MAX_LENGTH1 = 80;
    public static final byte ENDPOINT_MAX_LENGTH2 = Byte.MAX_VALUE;
    public static final int ENDPOINT_OFFSET1 = 85;
    public static final int ENDPOINT_OFFSET2 = 622;
    public static final long ERROR_IO_EXCEPTION = -536;
    public static final long ERROR_VALUE_CORRUPTED = -647;
    public static final long ERROR_VALUE_INVALID = -869;
    public static final long ERROR_VALUE_NOT_FOUND = -314;
    public static final long ERROR_VALUE_NOT_SET = -758;
    public static final long ERROR_VALUE_UPDATING = -425;
    public static final int FOREGROUND_ENTITY_LENGTH = 1;
    public static final int FOREGROUND_ENTITY_OFFSET = 2;
    public static final int FOREGROUND_UNTIL_FIRST_ACTIVITY_LENGTH = 1;
    public static final int FOREGROUND_UNTIL_FIRST_ACTIVITY_OFFSET = 178;
    public static final int HOME_OR_TASK_SWITCHER_PRESSED_LENGTH = 1;
    public static final int HOME_OR_TASK_SWITCHER_PRESSED_OFFSET = 202;
    public static final int LAST_ON_PAUSE_REQUEST_EXECUTE_START_TIME_MS_LENGTH = 17;
    public static final int LAST_ON_PAUSE_REQUEST_EXECUTE_START_TIME_MS_OFFSET = 241;
    public static final int LAST_ON_PAUSE_REQUEST_RECEIVED_TIME_MS_LENGTH = 17;
    public static final int LAST_ON_PAUSE_REQUEST_RECEIVED_TIME_MS_OFFSET = 207;
    public static final int LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_EXECUTE_START_TIME_MS_LENGTH = 17;
    public static final int LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_EXECUTE_START_TIME_MS_OFFSET = 258;
    public static final int LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_RECEIVED_TIME_MS_LENGTH = 17;
    public static final int LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_RECEIVED_TIME_MS_OFFSET = 224;
    public static final byte LAST_UPDATE_MS_LENGTH = 15;
    public static final int LAST_UPDATE_MS_OFFSET = 180;
    public static final int LONG_BYTES = 8;
    public static final int LONG_WITH_STATE_FLAG_BYTES = 9;
    public static final byte NAV_MODULE_MAX_LENGTH = 80;
    public static final int NAV_MODULE_OFFSET = 3;
    public static final int NUMBER_STARTED_ACTIVITIES_LENGTH = 1;
    public static final int NUMBER_STARTED_ACTIVITIES_OFFSET = 203;
    public static final int NUMBER_STOPPED_ACTIVITIES_LENGTH = 1;
    public static final int NUMBER_STOPPED_ACTIVITIES_OFFSET = 204;
    public static final int ON_PAUSE_REQUEST_EXECUTED_HOOK_ERR_MSG_LENGTH = 128;
    public static final int ON_PAUSE_REQUEST_EXECUTED_HOOK_ERR_MSG_OFFSET = 494;
    public static final int ON_PAUSE_REQUEST_EXECUTED_HOOK_SUCCESS_LENGTH = 1;
    public static final int ON_PAUSE_REQUEST_EXECUTED_HOOK_SUCCESS_OFFSET = 493;
    public static final int ON_PAUSE_REQUEST_RECEIVED_HOOK_ERR_MSG_LENGTH = 128;
    public static final int ON_PAUSE_REQUEST_RECEIVED_HOOK_ERR_MSG_OFFSET = 365;
    public static final int ON_PAUSE_REQUEST_RECEIVED_HOOK_SUCCESS_LENGTH = 1;
    public static final int ON_PAUSE_REQUEST_RECEIVED_HOOK_SUCCESS_OFFSET = 364;
    public static final int SCREEN_LOCKED_LENGTH = 1;
    public static final int SCREEN_LOCKED_OFFSET = 205;
    public static final int STATE_FLAG_BYTES = 1;
    public static final byte STATE_FLAG_CAN_USE = 0;
    public static final byte STATE_FLAG_UPDATING = 1;
    public static final int STATUS_LENGTH = 1;
    public static final int STATUS_OFFSET = 0;
    public static final int SYSTEM_BINDER_DIED_LENGTH = 1;
    public static final int SYSTEM_BINDER_DIED_OFFSET = 206;
    public static final String TAG = "lacrima";
    public static final byte TIME_TO_FIRST_ACTIVITY_MAX_LENGTH = 10;
    public static final int TIME_TO_FIRST_ACTIVITY_OFFSET = 167;
    public final File mAslFile;

    public class RelAndAbsTimestamp {
        public final long absTimeMs;
        public final long errorCode;
        public final boolean isValid;
        public final long relTimeMs;
        public final boolean wasNotSet;

        public String toString() {
            String str;
            StringBuilder A0o = AnonymousClass000.A0o("[Rel And Abs Timestamp ");
            if (this.wasNotSet) {
                str = "was not set";
            } else {
                if (!this.isValid) {
                    A0o.append("was not valid with error code ");
                    A0o.append(this.errorCode);
                    return AnonymousClass000.A0k("]", A0o);
                }
                A0o.append("rel time ");
                A0o.append(this.relTimeMs);
                str = " ms";
                A0o.append(" ms");
                A0o.append(" and ");
                A0o.append("abs time ");
                A0o.append(this.absTimeMs);
            }
            A0o.append(str);
            return AnonymousClass000.A0k("]", A0o);
        }

        public RelAndAbsTimestamp(long j, long j2) {
            this.relTimeMs = j;
            this.absTimeMs = j2;
            this.errorCode = 0L;
            this.isValid = true;
            this.wasNotSet = false;
        }

        public RelAndAbsTimestamp(long j) {
            this.relTimeMs = 0L;
            this.absTimeMs = 0L;
            this.errorCode = j;
            this.isValid = false;
            this.wasNotSet = j == -758;
        }
    }

    public class SuccessState {
        public final String errMsg;
        public final boolean success;

        public String toString() {
            String str = this.success ? "Succeeded" : "Failed";
            String str2 = this.errMsg;
            if (str2 == null) {
                str2 = "<none>";
            }
            return C00170Hu.A0E("[Success State: ", str, " Err Msg If Present: ", str2, "]");
        }

        public SuccessState(boolean z, String str) {
            this.success = z;
            this.errMsg = str;
        }
    }

    private synchronized char getForegroundEntitySymbol() {
        char c;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 2) {
                try {
                    A0h = AnonymousClass001.A0h(this);
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read foreground entity", e);
                }
                try {
                    c = (char) AnonymousClass002.A00(A0h, 2L);
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }
        c = ' ';
        return c;
    }

    private synchronized long parseLongValue(long j, String str) {
        long j2;
        if (j < 0) {
            throw AnonymousClass003.A0N();
        }
        if (!AnonymousClass002.A1U(this) || AnonymousClass002.A0R(this) <= j) {
            j2 = -314;
        } else {
            try {
                RandomAccessFile A0h = AnonymousClass001.A0h(this);
                try {
                    if (AnonymousClass002.A00(A0h, j) == 1) {
                        j2 = -425;
                    } else {
                        j2 = A0h.readLong();
                        if (j2 < 0) {
                            j2 = -869;
                        }
                    }
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException e) {
                C0Ki.A0A("lacrima", "Could not read %s due to IO issue", e, str);
                j2 = -536;
            } catch (NumberFormatException e2) {
                C0Ki.A0A("lacrima", "Could not read %s", e2, str);
                j2 = -647;
            }
        }
        return j2;
    }

    private synchronized RelAndAbsTimestamp parseRelAndAbsTimeMsValue(long j, String str) {
        RelAndAbsTimestamp relAndAbsTimestamp;
        if (j < 0) {
            throw AnonymousClass003.A0N();
        }
        if (!AnonymousClass002.A1U(this) || AnonymousClass002.A0R(this) <= j) {
            return null;
        }
        try {
            RandomAccessFile A0h = AnonymousClass001.A0h(this);
            try {
                if (AnonymousClass002.A00(A0h, j) == 1) {
                    relAndAbsTimestamp = new RelAndAbsTimestamp(-425L);
                } else {
                    long readLong = A0h.readLong();
                    if (readLong < 0) {
                        relAndAbsTimestamp = new RelAndAbsTimestamp(-869L);
                    } else {
                        long readLong2 = A0h.readLong();
                        relAndAbsTimestamp = readLong2 < 0 ? new RelAndAbsTimestamp(-869L) : new RelAndAbsTimestamp(readLong, readLong2);
                    }
                }
                A0h.close();
            } catch (Throwable th) {
                try {
                    A0h.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            C0Ki.A0A("lacrima", "Could not read %s due to IO issue", e, str);
            relAndAbsTimestamp = new RelAndAbsTimestamp(-536L);
        } catch (NumberFormatException e2) {
            C0Ki.A0A("lacrima", "Could not read %s", e2, str);
            relAndAbsTimestamp = new RelAndAbsTimestamp(-647L);
        }
        return relAndAbsTimestamp;
    }

    private synchronized SuccessState readSuccessState(String str, int i, int i2) {
        String str2;
        boolean z;
        if (i < 0 || i2 < 0) {
            throw AnonymousClass003.A0N();
        }
        if (AnonymousClass002.A1U(this)) {
            long j = i;
            if (AnonymousClass002.A0R(this) > j) {
                long j2 = i2;
                if (AnonymousClass002.A0R(this) > j2) {
                    boolean z2 = false;
                    try {
                        RandomAccessFile A0h = AnonymousClass001.A0h(this);
                        try {
                            z = AnonymousClass000.A1S(AnonymousClass002.A00(A0h, j));
                            try {
                                int A00 = AnonymousClass002.A00(A0h, j2);
                                if (A00 != 0) {
                                    byte[] bArr = new byte[A00];
                                    A0h.readFully(bArr, 0, A00);
                                    str2 = new String(bArr);
                                } else {
                                    str2 = null;
                                }
                                try {
                                    A0h.close();
                                } catch (IOException e) {
                                    e = e;
                                    e.getMessage();
                                    return new SuccessState(z, str2);
                                }
                            } catch (Throwable th) {
                                th = th;
                                z2 = z;
                                try {
                                    A0h.close();
                                } catch (Throwable unused) {
                                }
                                try {
                                    throw th;
                                } catch (IOException e2) {
                                    e = e2;
                                    z = z2;
                                    str2 = null;
                                    e.getMessage();
                                    return new SuccessState(z, str2);
                                }
                            }
                        } catch (Throwable th2) {
                            th = th2;
                        }
                    } catch (IOException e3) {
                        e = e3;
                        str2 = null;
                        z = false;
                    }
                    return new SuccessState(z, str2);
                }
            }
        }
        return null;
    }

    public synchronized String getForegroundEntityName(C0HV c0hv) {
        String str;
        try {
            String canonicalPath = this.mAslFile.getCanonicalPath();
            if (c0hv != null) {
                char foregroundEntitySymbol = getForegroundEntitySymbol();
                File A0d = AnonymousClass002.A0d(AnonymousClass000.A0k("_entity", AnonymousClass000.A0n(canonicalPath)));
                if (foregroundEntitySymbol == ' ') {
                    str = "NONE";
                } else if (foregroundEntitySymbol == '!') {
                    str = "OTHERS";
                } else {
                    Properties properties = new Properties();
                    str = null;
                    try {
                        FileInputStream A0K = AnonymousClass003.A0K(A0d);
                        try {
                            properties.load(A0K);
                            A0K.close();
                            Iterator<String> it = properties.stringPropertyNames().iterator();
                            while (true) {
                                if (!it.hasNext()) {
                                    break;
                                }
                                String A0y = AnonymousClass001.A0y(it);
                                String property = properties.getProperty(A0y);
                                if (!TextUtils.isEmpty(property) && foregroundEntitySymbol == property.charAt(0)) {
                                    str = A0y;
                                    break;
                                }
                            }
                        } catch (Throwable th) {
                            try {
                                A0K.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    } catch (IOException unused2) {
                    }
                }
                if (str == null) {
                    str = "";
                }
            } else {
                str = "NONE";
            }
        } catch (IOException unused3) {
            str = "";
        }
        return str;
    }

    public synchronized char readActivityCallbackStageSymbol() {
        char c;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 196) {
                try {
                    A0h = AnonymousClass001.A0h(this);
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read activity callback stage", e);
                }
                try {
                    c = (char) AnonymousClass002.A00(A0h, 196L);
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }
        c = C0HL.A01.mLogSymbol;
        return c;
    }

    public synchronized int readActivityCallbackState() {
        int i;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 200) {
                try {
                    A0h = AnonymousClass001.A0h(this);
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read activity callback state byte", e);
                }
                try {
                    i = AnonymousClass002.A00(A0h, 200L) - 48;
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }
        i = 0;
        return i;
    }

    public synchronized boolean readActivityFinishing() {
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 198) {
                try {
                    RandomAccessFile A0h = AnonymousClass001.A0h(this);
                    try {
                        boolean A1V = AnonymousClass000.A1V((char) AnonymousClass002.A00(A0h, 198L), 49);
                        A0h.close();
                        return A1V;
                    } catch (Throwable th) {
                        try {
                            A0h.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read activity finishing byte", e);
                }
            }
        }
        return false;
    }

    public synchronized int readApplicationThreadProcessState() {
        int i;
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 749) {
                try {
                    RandomAccessFile A0h = AnonymousClass001.A0h(this);
                    try {
                        A0h.seek(749L);
                        i = A0h.readInt();
                        A0h.close();
                    } catch (Throwable th) {
                        try {
                            A0h.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read application thread process state", e);
                }
            }
        }
        i = -1;
        return i;
    }

    public synchronized String readAttributionId() {
        String str;
        if (AnonymousClass002.A1U(this) && AnonymousClass002.A0R(this) > 753) {
            try {
                RandomAccessFile A0h = AnonymousClass001.A0h(this);
                try {
                    A0h.seek(753L);
                    int readShort = A0h.readShort();
                    if (readShort == 0) {
                        str = "unknown";
                    } else {
                        if (readShort > 1000) {
                            readShort = 1000;
                        }
                        byte[] bArr = new byte[readShort];
                        A0h.readFully(bArr, 0, readShort);
                        str = new String(bArr);
                    }
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Could not read attribution ID", e);
            }
        }
        str = "unknown";
        return str;
    }

    public synchronized char readColdStartModeSymbol() {
        char c;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this) && AnonymousClass002.A0R(this) > 166) {
            try {
                A0h = AnonymousClass001.A0h(this);
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Could not read cold start mode", e);
            }
            try {
                c = (char) AnonymousClass002.A00(A0h, 166L);
                A0h.close();
            } catch (Throwable th) {
                try {
                    A0h.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        }
        c = ' ';
        return c;
    }

    public synchronized boolean readContentProviderDiedEvent() {
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 275) {
                try {
                    RandomAccessFile A0h = AnonymousClass001.A0h(this);
                    try {
                        boolean A1V = AnonymousClass000.A1V((char) AnonymousClass002.A00(A0h, 275L), 49);
                        A0h.close();
                        return A1V;
                    } catch (Throwable th) {
                        try {
                            A0h.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read content provider died byte", e);
                }
            }
        }
        return false;
    }

    public synchronized String readContentProviderDiedName() {
        String str;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 275) {
                try {
                    A0h = AnonymousClass001.A0h(this);
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read content provider died name", e);
                }
                try {
                    str = AnonymousClass001.A0q(A0h, 284L);
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }
        str = "";
        return str;
    }

    public synchronized long readContentProviderDiedTime() {
        long j;
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 275) {
                try {
                    RandomAccessFile A0h = AnonymousClass001.A0h(this);
                    try {
                        A0h.seek(276L);
                        j = A0h.readLong();
                        A0h.close();
                    } catch (Throwable th) {
                        try {
                            A0h.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read content provider died time", e);
                }
            }
        }
        j = 0;
        return j;
    }

    public synchronized String readEndPoint() {
        return AnonymousClass000.A0k(readEndPoint2(), AnonymousClass000.A0n(readEndPoint1()));
    }

    public synchronized String readEndPoint1() {
        String str;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this) && AnonymousClass002.A0R(this) > 85) {
            try {
                A0h = AnonymousClass001.A0h(this);
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Could not read end point", e);
            }
            try {
                str = AnonymousClass001.A0q(A0h, 85L);
                A0h.close();
            } catch (Throwable th) {
                try {
                    A0h.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        }
        str = "unknown";
        return str;
    }

    public synchronized String readEndPoint2() {
        String str;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this) && AnonymousClass002.A0R(this) > 622) {
            try {
                A0h = AnonymousClass001.A0h(this);
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Could not read end point", e);
            }
            try {
                int A00 = AnonymousClass002.A00(A0h, 622L);
                if (A00 == 0) {
                    str = "";
                } else {
                    byte[] bArr = new byte[A00];
                    A0h.readFully(bArr, 0, A00);
                    str = new String(bArr);
                }
                A0h.close();
            } catch (Throwable th) {
                try {
                    A0h.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        }
        str = "";
        return str;
    }

    public synchronized char readForegroundStateSymbol() {
        char c;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 1) {
                try {
                    A0h = AnonymousClass001.A0h(this);
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read activity state", e);
                }
                try {
                    c = (char) AnonymousClass002.A00(A0h, 1L);
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }
        c = C0HW.BYTE_NOT_PRESENT.mLogSymbol;
        return c;
    }

    public synchronized boolean readForegroundUntilFirstActivityTransition() {
        if (AnonymousClass002.A1U(this) && AnonymousClass002.A0R(this) > 178) {
            try {
                RandomAccessFile A0h = AnonymousClass001.A0h(this);
                try {
                    boolean A1V = AnonymousClass000.A1V((char) AnonymousClass002.A00(A0h, 178L), 49);
                    A0h.close();
                    return A1V;
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Could not read foreground until first activity transition", e);
            }
        }
        return false;
    }

    public synchronized boolean readHomeTaskSwitcherPressed() {
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 202) {
                try {
                    RandomAccessFile A0h = AnonymousClass001.A0h(this);
                    try {
                        boolean A1V = AnonymousClass000.A1V((char) AnonymousClass002.A00(A0h, 202L), 49);
                        A0h.close();
                        return A1V;
                    } catch (Throwable th) {
                        try {
                            A0h.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read home task switcher pressed byte", e);
                }
            }
        }
        return false;
    }

    /* JADX WARN: Finally extract failed */
    public synchronized long readLastTimeUpdateMs() {
        if (AnonymousClass002.A1U(this) && AnonymousClass002.A0R(this) > 180) {
            try {
                RandomAccessFile A0h = AnonymousClass001.A0h(this);
                try {
                    int A00 = AnonymousClass002.A00(A0h, 180L);
                    if (A00 != 0) {
                        byte[] bArr = new byte[A00];
                        A0h.readFully(bArr, 0, A00);
                        long parseLong = Long.parseLong(new String(bArr));
                        A0h.close();
                        return parseLong;
                    }
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException | NumberFormatException e) {
                C0Ki.A06("lacrima", "Could not read end point", e);
            }
        }
        return 0L;
    }

    public synchronized String readNavigationModule() {
        String str;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this) && AnonymousClass002.A0R(this) > 3) {
            try {
                A0h = AnonymousClass001.A0h(this);
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Could not read nav module", e);
            }
            try {
                str = AnonymousClass001.A0q(A0h, 3L);
                A0h.close();
            } catch (Throwable th) {
                try {
                    A0h.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        }
        str = "unknown";
        return str;
    }

    public synchronized int readNumberActivities(boolean z) {
        byte b;
        int i = z ? 203 : 204;
        if (AnonymousClass002.A1U(this)) {
            long j = i;
            if (AnonymousClass002.A0R(this) > j) {
                try {
                    RandomAccessFile A0h = AnonymousClass001.A0h(this);
                    try {
                        b = AnonymousClass002.A00(A0h, j);
                        A0h.close();
                    } catch (Throwable th) {
                        try {
                            A0h.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read number of activities byte", e);
                }
            }
        }
        b = 0;
        return b;
    }

    public synchronized Boolean readScreenLocked() {
        Boolean bool;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 205) {
                try {
                    A0h = AnonymousClass001.A0h(this);
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read lock screen byte", e);
                }
                try {
                    char A00 = (char) AnonymousClass002.A00(A0h, 205L);
                    bool = A00 == ' ' ? null : Boolean.valueOf(AnonymousClass000.A1V(A00, 49));
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }
        bool = false;
        return bool;
    }

    public synchronized char readStatusSymbol() {
        char symbol;
        RandomAccessFile A0h;
        if (AnonymousClass002.A1U(this) && AnonymousClass002.A0R(this) > 0) {
            try {
                A0h = AnonymousClass001.A0h(this);
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Could not read status", e);
            }
            try {
                symbol = (char) AnonymousClass002.A00(A0h, 0L);
                A0h.close();
            } catch (Throwable th) {
                try {
                    A0h.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        }
        symbol = LogFileState.NO_STATUS.getSymbol();
        return symbol;
    }

    public synchronized boolean readSystemBinderDiedEvent() {
        if (AnonymousClass002.A1U(this)) {
            if (AnonymousClass002.A0R(this) > 206) {
                try {
                    RandomAccessFile A0h = AnonymousClass001.A0h(this);
                    try {
                        boolean A1V = AnonymousClass000.A1V((char) AnonymousClass002.A00(A0h, 206L), 49);
                        A0h.close();
                        return A1V;
                    } catch (Throwable th) {
                        try {
                            A0h.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Could not read system binder died byte", e);
                }
            }
        }
        return false;
    }

    /* JADX WARN: Finally extract failed */
    public synchronized long readTimeToFirstActivityTransition() {
        if (AnonymousClass002.A1U(this) && AnonymousClass002.A0R(this) > 167) {
            try {
                RandomAccessFile A0h = AnonymousClass001.A0h(this);
                try {
                    int A00 = AnonymousClass002.A00(A0h, 167L);
                    if (A00 != 0) {
                        byte[] bArr = new byte[A00];
                        A0h.readFully(bArr, 0, A00);
                        long parseLong = Long.parseLong(new String(bArr));
                        A0h.close();
                        return parseLong;
                    }
                    A0h.close();
                } catch (Throwable th) {
                    try {
                        A0h.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException | NumberFormatException e) {
                C0Ki.A06("lacrima", "Could not read time to first activity transition", e);
            }
        }
        return 0L;
    }

    public RelAndAbsTimestamp readLastOnPauseRequestExecuteTimeMs() {
        return parseRelAndAbsTimeMsValue(241L, "last OnPause request execute start time ms");
    }

    public RelAndAbsTimestamp readLastOnPauseRequestReceivedTimeMs() {
        return parseRelAndAbsTimeMsValue(207L, "last OnPause request received time ms");
    }

    public RelAndAbsTimestamp readLastOnPauseRequestToLeaveAppExecuteTimeMs() {
        return parseRelAndAbsTimeMsValue(258L, "last OnPause request to leave app execute start time ms");
    }

    public RelAndAbsTimestamp readLastOnPauseRequestToLeaveAppReceivedTimeMs() {
        return parseRelAndAbsTimeMsValue(224L, "last OnPause request to leave app received time ms");
    }

    public SuccessState readOnPauseExecutedHookSetupSuccessState() {
        return readSuccessState("On Pause Executed Hook Setup", ON_PAUSE_REQUEST_EXECUTED_HOOK_SUCCESS_OFFSET, ON_PAUSE_REQUEST_EXECUTED_HOOK_ERR_MSG_OFFSET);
    }

    public SuccessState readOnPauseReceivedHookSetupSuccessState() {
        return readSuccessState("On Pause Received Hook Setup", ON_PAUSE_REQUEST_RECEIVED_HOOK_SUCCESS_OFFSET, ON_PAUSE_REQUEST_RECEIVED_HOOK_ERR_MSG_OFFSET);
    }

    public AppStateParser(File file) {
        this.mAslFile = file;
    }
}
