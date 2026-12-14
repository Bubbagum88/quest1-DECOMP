package com.facebook.errorreporting.lacrima.common.asl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0HL;
import X.C0HW;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile;
import com.facebook.soloader.Api18TraceUtils;
import java.io.File;
import java.nio.MappedByteBuffer;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class MappedAppStateLogFile implements AppStateLogFile {
    public static final char MAX_ASCII = 127;
    public static final char MIN_ASCII = 0;
    public static final int UPDATE_FIXED_LONG_OFFSET_EXTRA_IGNORE = -103;
    public static final boolean UPDATE_FIXED_LONG_VALUE_IGNORE_FLAG = false;
    public static final int UPDATE_FIXED_LONG_VALUE_IGNORE_VALUE = 0;
    public static final boolean UPDATE_FIXED_USE_LONG_VALUE_FLAG = true;
    public static AtomicReference sInstance = new AtomicReference();
    public final Object lock = AnonymousClass002.A0j();
    public boolean mIsEnabled;
    public MappedFile mMappedFile;

    public MappedAppStateLogFile(MappedFile mappedFile, boolean z) {
        this.mIsEnabled = z;
        this.mMappedFile = mappedFile;
        if (z && sInstance.compareAndSet(null, this)) {
            updateForegroundInfo(C0HW.BYTE_NOT_PRESENT, ' ', C0HL.A01.mLogSymbol, false, 0, null);
            updateStatus(LogFileState.NO_STATUS);
            updateColdStartMode(' ');
            updateScreenLocked(null);
            updateSystemBinderDied(false);
            updateContentProviderDied("", 0L, false);
            updateApplicationThreadProcessState(-1);
            updateAttributionId("unknown");
            updateLastOnPauseRequestReceivedTime(0L, 0L, true);
            updateLastOnPauseRequestExecuteStartTime(0L, 0L, true);
        }
    }

    private void updateAbsAndRelTimestampValue(long j, long j2, int i, int i2) {
        updateFixedLongValues(j, true, j2, i, i2);
    }

    private void updateBooleanValue(boolean z, int i) {
        updateByteValue(z ? (byte) 1 : (byte) 0, i);
    }

    private void updateFixedLongValue(long j, int i) {
        updateFixedLongValues(j, false, 0L, i, UPDATE_FIXED_LONG_OFFSET_EXTRA_IGNORE);
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void markOnPauseExecutedHookSetupSuccessState(boolean z, String str) {
        if (this.mIsEnabled) {
            commonMarkSuccessState(z, str, AppStateParser.ON_PAUSE_REQUEST_EXECUTED_HOOK_SUCCESS_OFFSET, AppStateParser.ON_PAUSE_REQUEST_EXECUTED_HOOK_ERR_MSG_OFFSET, 128);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void markOnPauseReceivedHookSetupSuccessState(boolean z, String str) {
        if (this.mIsEnabled) {
            commonMarkSuccessState(z, str, AppStateParser.ON_PAUSE_REQUEST_RECEIVED_HOOK_SUCCESS_OFFSET, AppStateParser.ON_PAUSE_REQUEST_RECEIVED_HOOK_ERR_MSG_OFFSET, 128);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateLastOnPauseRequestExecuteStartTime(long j, long j2, boolean z) {
        if (this.mIsEnabled) {
            verifyTimestampMs(j);
            verifyTimestampMs(j2);
            int i = UPDATE_FIXED_LONG_OFFSET_EXTRA_IGNORE;
            if (z) {
                i = AppStateParser.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_EXECUTE_START_TIME_MS_OFFSET;
            }
            updateAbsAndRelTimestampValue(j, j2, AppStateParser.LAST_ON_PAUSE_REQUEST_EXECUTE_START_TIME_MS_OFFSET, i);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateLastOnPauseRequestReceivedTime(long j, long j2, boolean z) {
        if (this.mIsEnabled) {
            verifyTimestampMs(j);
            verifyTimestampMs(j2);
            int i = UPDATE_FIXED_LONG_OFFSET_EXTRA_IGNORE;
            if (z) {
                i = AppStateParser.LAST_ON_PAUSE_REQUEST_TO_LEAVE_APP_RECEIVED_TIME_MS_OFFSET;
            }
            updateAbsAndRelTimestampValue(j, j2, 207, i);
        }
    }

    public static void assertIsAscii(char c) {
        if (c < 0 || c > 127) {
            throw AnonymousClass000.A0Z("State byte should be ASCII");
        }
    }

    public static void clearForTesting() {
        sInstance = new AtomicReference();
    }

    private void commonMarkSuccessState(boolean z, String str, int i, int i2, int i3) {
        if (str == null) {
            str = "";
        }
        synchronized (this.lock) {
            updateByteValue(z ? (byte) 1 : (byte) 0, i);
            updateFixedValue(str, i2, i3);
        }
    }

    public static void verifyOffset(int i) {
        if (i < 0) {
            throw AnonymousClass000.A0X(String.format("Offset %d cannot be negative", AnonymousClass001.A1b(i)));
        }
    }

    public static void verifyTimestampMs(long j) {
        if (j < 0) {
            throw AnonymousClass000.A0X(String.format("Timestamp %d is invalid since it is negative", AnonymousClass003.A13(j)));
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public File asFile() {
        return this.mMappedFile.asFile();
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void mlockBuffer() {
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                this.mMappedFile.mlockBuffer();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void setFirstActivityTransitionTime(long j, boolean z) {
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                updateFixedValue(Long.toString(j), AppStateParser.TIME_TO_FIRST_ACTIVITY_OFFSET, 10);
                this.mMappedFile.getMappedByteBuffer().put(AppStateParser.FOREGROUND_UNTIL_FIRST_ACTIVITY_OFFSET, AnonymousClass000.A1S(z ? 1 : 0) ? (byte) 1 : (byte) 0);
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateApplicationThreadProcessState(int i) {
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                this.mMappedFile.getMappedByteBuffer().putInt(AppStateParser.APPLICATION_THREAD_PROCESS_STATE_OFFSET, i);
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateColdStartMode(char c) {
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                this.mMappedFile.getMappedByteBuffer().put(AppStateParser.COLD_START_MODE_OFFSET, (byte) c);
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateContentProviderDied(String str, long j, boolean z) {
        if (this.mIsEnabled) {
            int i = z ? 49 : 48;
            synchronized (this.lock) {
                this.mMappedFile.getMappedByteBuffer().put(AppStateParser.CONTENT_PROVIDER_DIED_OFFSET, (byte) i);
                this.mMappedFile.getMappedByteBuffer().putLong(276, j);
                updateFixedValue(str, 284, 80);
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateEndPoint(String str) {
        String substring;
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                if (str.length() < 80) {
                    updateFixedValue(str, 85, 80);
                    substring = "";
                } else {
                    String substring2 = str.substring(0, 80);
                    substring = str.substring(80);
                    updateFixedValue(substring2, 85, 80);
                }
                updateFixedValue(substring, AppStateParser.ENDPOINT_OFFSET2, Api18TraceUtils.MAX_SECTION_NAME_LENGTH);
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateFinishCallbackState(int i, int i2) {
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                MappedByteBuffer mappedByteBuffer = this.mMappedFile.getMappedByteBuffer();
                mappedByteBuffer.put(200, (byte) (i + 48));
                int i3 = Api18TraceUtils.MAX_SECTION_NAME_LENGTH;
                if (i2 <= 127) {
                    i3 = i2;
                }
                mappedByteBuffer.put(204, (byte) i3);
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateForegroundInfo(C0HW c0hw, char c, char c2, boolean z, int i, Integer num) {
        if (this.mIsEnabled) {
            char c3 = c0hw.mLogSymbol;
            assertIsAscii(c3);
            assertIsAscii(c);
            synchronized (this.lock) {
                MappedByteBuffer mappedByteBuffer = this.mMappedFile.getMappedByteBuffer();
                mappedByteBuffer.put(1, (byte) c3);
                mappedByteBuffer.put(AppStateParser.ACTIVITY_CALLBACK_STAGE_OFFSET, (byte) c2);
                mappedByteBuffer.put(2, (byte) c);
                mappedByteBuffer.put(AppStateParser.ACTIVITY_FINISHING_OFFSET, (byte) (z ? 49 : 48));
                mappedByteBuffer.put(202, (byte) 48);
                mappedByteBuffer.put(200, (byte) 48);
                mappedByteBuffer.put(204, (byte) 0);
                if (num != null) {
                    int intValue = num.intValue();
                    int i2 = Api18TraceUtils.MAX_SECTION_NAME_LENGTH;
                    if (intValue <= 127) {
                        i2 = intValue;
                    }
                    mappedByteBuffer.put(203, (byte) i2);
                }
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateHomeOrTaskSwitcherPressed(boolean z) {
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                this.mMappedFile.getMappedByteBuffer().put(202, (byte) (z ? 49 : 48));
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateLastUpdateTimeMs(long j) {
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                updateFixedValue(Long.toString(j), AppStateParser.LAST_UPDATE_MS_OFFSET, 15);
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateNavigationModule(String str) {
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                updateFixedValue(str, 3, 80);
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateScreenLocked(Boolean bool) {
        if (this.mIsEnabled) {
            synchronized (this.lock) {
                int i = 32;
                if (bool != null) {
                    i = 48;
                    if (bool.booleanValue()) {
                        i = 49;
                    }
                }
                this.mMappedFile.getMappedByteBuffer().put(AppStateParser.SCREEN_LOCKED_OFFSET, (byte) i);
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateStatus(LogFileState logFileState) {
        if (this.mIsEnabled) {
            char symbol = logFileState.getSymbol();
            assertIsAscii(symbol);
            synchronized (this.lock) {
                this.mMappedFile.getMappedByteBuffer().put(0, (byte) symbol);
                updateLastUpdateTimeMs();
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateSystemBinderDied(boolean z) {
        if (this.mIsEnabled) {
            int i = z ? 49 : 48;
            synchronized (this.lock) {
                this.mMappedFile.getMappedByteBuffer().put(206, (byte) i);
                updateLastUpdateTimeMs();
            }
        }
    }

    private void updateByteValue(byte b, int i) {
        verifyOffset(i);
        synchronized (this.lock) {
            this.mMappedFile.getMappedByteBuffer().put(i, b);
        }
    }

    private void updateFixedLongValues(long j, boolean z, long j2, int i, int i2) {
        verifyOffset(i);
        boolean z2 = false;
        if (i2 != -103) {
            z2 = true;
            verifyOffset(i2);
        }
        if (j < 0) {
            throw AnonymousClass003.A0N();
        }
        synchronized (this.lock) {
            MappedByteBuffer mappedByteBuffer = this.mMappedFile.getMappedByteBuffer();
            mappedByteBuffer.put(i, (byte) 1);
            if (z2) {
                mappedByteBuffer.put(i2, (byte) 1);
            }
            mappedByteBuffer.putLong(i + 1, j);
            if (z2) {
                mappedByteBuffer.putLong(i2 + 1, j);
            }
            if (z) {
                mappedByteBuffer.putLong(i + 9, j2);
                if (z2) {
                    mappedByteBuffer.putLong(i2 + 9, j2);
                }
            }
            mappedByteBuffer.put(i, (byte) 0);
            if (z2) {
                mappedByteBuffer.put(i2, (byte) 0);
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile
    public void updateAttributionId(String str) {
        int i = 0;
        if (str.length() > 1000) {
            str = str.substring(0, 1000);
        }
        synchronized (this.lock) {
            MappedByteBuffer mappedByteBuffer = this.mMappedFile.getMappedByteBuffer();
            mappedByteBuffer.putShort(AppStateParser.ATTRIBUTION_ID_OFFSET, (short) 0);
            byte[] bytes = str.getBytes();
            while (true) {
                int length = bytes.length;
                if (i < length) {
                    mappedByteBuffer.put(i + 755, bytes[i]);
                    i++;
                } else {
                    mappedByteBuffer.putShort(AppStateParser.ATTRIBUTION_ID_OFFSET, (short) length);
                }
            }
        }
    }

    public void updateFixedValue(String str, int i, int i2) {
        int i3 = 0;
        if (str.length() > i2) {
            str = str.substring(0, i2);
        }
        synchronized (this.lock) {
            MappedByteBuffer mappedByteBuffer = this.mMappedFile.getMappedByteBuffer();
            mappedByteBuffer.put(i, (byte) 0);
            byte[] bytes = str.getBytes();
            while (true) {
                int length = bytes.length;
                if (i3 < length) {
                    mappedByteBuffer.put(i + 1 + i3, bytes[i3]);
                    i3++;
                } else {
                    mappedByteBuffer.put(i, (byte) length);
                }
            }
        }
    }

    private void updateAbsAndRelTimestampValue(long j, long j2, int i) {
        updateAbsAndRelTimestampValue(j, j2, i, UPDATE_FIXED_LONG_OFFSET_EXTRA_IGNORE);
    }

    private void updateLastUpdateTimeMs() {
        updateLastUpdateTimeMs(System.currentTimeMillis());
    }
}
