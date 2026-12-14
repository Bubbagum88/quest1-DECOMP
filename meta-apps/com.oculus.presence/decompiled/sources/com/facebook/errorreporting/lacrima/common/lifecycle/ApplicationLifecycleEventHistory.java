package com.facebook.errorreporting.lacrima.common.lifecycle;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0HQ;
import X.C0HV;
import X.C0HW;
import X.C0Op;
import X.C0Oq;
import X.C1Bt;
import X.C1Bu;
import X.C1oK;
import android.app.Activity;
import android.os.SystemClock;
import androidx.swiperefreshlayout.widget.SwipeRefreshLayout;
import com.facebook.errorreporting.lacrima.common.check.DirectReports;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile;
import com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer;
import com.facebook.soloader.Api18TraceUtils;
import java.nio.MappedByteBuffer;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes.dex */
public class ApplicationLifecycleEventHistory implements OnForegroundChangedListener {
    public static final short BODY_START_POS = 18;
    public static final byte CURRENT_VERSION_ID = -6;
    public static final int HISTORY_BUFFER_SIZE = 4096;
    public static final int LAST_TIMESTAMP_INDEX = 0;
    public static final byte UNKNOWN_OOM_ADJ = Byte.MIN_VALUE;
    public static final short UNKNOWN_OOM_SCORE = Short.MIN_VALUE;
    public static final short UNKNOWN_OOM_SCORE_ADJ = Short.MIN_VALUE;
    public static final int V1_BODY_START_POS = 11;
    public static final byte V1_VERSION_ID = -1;
    public static final int V2_BODY_START_POS = 15;
    public static final byte V2_VERSION_ID = -2;
    public static final int V3_BODY_START_POS = 18;
    public static final byte V3_VERSION_ID = -3;
    public static final int V4_BODY_START_POS = 18;
    public static final byte V4_VERSION_ID = -4;
    public static final int V5_BODY_START_POS = 18;
    public static final byte V5_VERSION_ID = -5;
    public static final int V6_BODY_START_POS = 18;
    public static final byte V6_VERSION_ID = -6;
    public static final Map sKnownImportanceValues = AnonymousClass001.A11();
    public long mBaseTime;
    public CyclicMappedByteBuffer mBuffer;
    public ScheduledFuture mCurrentTickerTask;
    public final C0HV mEntityMapper;
    public ScheduledExecutorService mExecutor;
    public final MappedFile mHistoryFile;
    public Boolean mInForeground;
    public int mLastBackFinishNumberStoppedActivities;
    public int mLastBackFinishState;
    public Character mLastBackFinishSymbol;
    public final C0Op mProcessImportanceProvider;
    public boolean mRegisterForegroundBackground;
    public boolean mStarted;
    public final short mTickTimeMs;
    public int mCurrentOomAdj = IntCompanionObject.MAX_VALUE;
    public int mCurrentOomScoreAdj = IntCompanionObject.MAX_VALUE;
    public int mCurrentImportance = 0;
    public final C0Oq mImportanceQueryListener = new C0Oq() { // from class: com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory.1
        @Override // X.C0Oq
        public void onImportanceQueried(boolean z, int i, long j) {
            ApplicationLifecycleEventHistory applicationLifecycleEventHistory;
            byte[] bArr;
            synchronized (ApplicationLifecycleEventHistory.this) {
                ApplicationLifecycleEventHistory applicationLifecycleEventHistory2 = ApplicationLifecycleEventHistory.this;
                if (applicationLifecycleEventHistory2.mHistoryFile != null) {
                    if (!z || applicationLifecycleEventHistory2.mCurrentImportance == i) {
                        applicationLifecycleEventHistory2.updateLastTimestamp();
                    } else {
                        Integer num = (Integer) ApplicationLifecycleEventHistory.sKnownImportanceValues.get(Integer.valueOf(i));
                        RecordType recordType = num == null ? RecordType.PROCESS_IMPORTANCE_CUSTOM : RecordType.PROCESS_IMPORTANCE_KNOWN;
                        if (num == null) {
                            applicationLifecycleEventHistory = ApplicationLifecycleEventHistory.this;
                            bArr = new byte[]{(byte) (i >>> 8), (byte) i};
                        } else {
                            applicationLifecycleEventHistory = ApplicationLifecycleEventHistory.this;
                            bArr = new byte[]{num.byteValue()};
                        }
                        applicationLifecycleEventHistory.writeRecord(recordType, bArr);
                        ApplicationLifecycleEventHistory.this.mCurrentImportance = i;
                    }
                }
            }
        }
    };
    public final C1Bu mOomScoreListener = new C1Bu() { // from class: com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory.2
        public void onOomScoreRead(C1oK c1oK) {
            synchronized (ApplicationLifecycleEventHistory.this) {
                if (ApplicationLifecycleEventHistory.this.mHistoryFile != null) {
                    throw AnonymousClass001.A0l("mOomAdj");
                }
            }
        }
    };
    public final Runnable mTicker = new Runnable() { // from class: com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory.3
        @Override // java.lang.Runnable
        public void run() {
            ScheduledFuture scheduledFuture;
            synchronized (ApplicationLifecycleEventHistory.this) {
                ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleEventHistory.this;
                if (applicationLifecycleEventHistory.mHistoryFile != null) {
                    applicationLifecycleEventHistory.updateLastTimestamp();
                    ApplicationLifecycleEventHistory applicationLifecycleEventHistory2 = ApplicationLifecycleEventHistory.this;
                    Boolean bool = applicationLifecycleEventHistory2.mInForeground;
                    if (bool != null && !bool.booleanValue() && (scheduledFuture = applicationLifecycleEventHistory2.mCurrentTickerTask) != null) {
                        scheduledFuture.cancel(false);
                        ApplicationLifecycleEventHistory.this.mCurrentTickerTask = null;
                    }
                }
            }
        }
    };
    public final CyclicMappedByteBuffer.HeaderProvider mHeaderProvider = new CyclicMappedByteBuffer.HeaderProvider() { // from class: com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory.4
        @Override // com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer.HeaderProvider
        public int getNumberOfFields() {
            return 2;
        }

        @Override // com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer.HeaderProvider
        public short getShortFieldValue(int i) {
            if (i == 1) {
                return ApplicationLifecycleEventHistory.this.mTickTimeMs;
            }
            throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Not a short field: "), i));
        }

        @Override // com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer.HeaderProvider
        public byte getByteFieldValue(int i) {
            throw AnonymousClass000.A0X("No byte field");
        }

        @Override // com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer.HeaderProvider
        public int getIntFieldValue(int i) {
            if (i == 0) {
                return 0;
            }
            throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Not an int field: "), i));
        }

        @Override // com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer.HeaderProvider
        public long getLongFieldValue(int i) {
            throw AnonymousClass000.A0X("No long field");
        }

        @Override // com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer.HeaderProvider
        public int getSizeOfField(int i) {
            if (i == 0) {
                return 4;
            }
            if (i == 1) {
                return 2;
            }
            throw AnonymousClass003.A0N();
        }
    };

    public final class Api21Utils {
        public static void setRemoveOnCancelPolicy(ScheduledExecutorService scheduledExecutorService) {
            if (scheduledExecutorService instanceof ScheduledThreadPoolExecutor) {
                ((ScheduledThreadPoolExecutor) scheduledExecutorService).setRemoveOnCancelPolicy(true);
            }
        }
    }

    private synchronized int calculateTimeDelta() {
        long uptimeMillis;
        uptimeMillis = SystemClock.uptimeMillis() - this.mBaseTime;
        if (uptimeMillis > 2147483647L) {
            uptimeMillis = 2147483647L;
        }
        return (int) uptimeMillis;
    }

    public static int importanceIndexToValue(byte b) {
        switch (b) {
            case 0:
                return 100;
            case 1:
                return 125;
            case 2:
                return 130;
            case 3:
                return SwipeRefreshLayout.SCALE_DOWN_DURATION;
            case 4:
                return 200;
            case 5:
                return 230;
            case 6:
                return SwipeRefreshLayout.ALPHA_ANIMATION_DURATION;
            case 7:
                return 325;
            case 8:
                return 350;
            case 9:
                return 400;
            case 10:
                return 500;
            case 11:
                return 1000;
            default:
                return -1;
        }
    }

    private synchronized void logSoftError(String str, Exception exc) {
        logSoftError(0, 0, str, exc);
    }

    private synchronized void resetBuffer() {
        CyclicMappedByteBuffer cyclicMappedByteBuffer = this.mBuffer;
        if (cyclicMappedByteBuffer != null) {
            try {
                cyclicMappedByteBuffer.reset();
            } catch (Exception e) {
                logSoftError("Exception resetting buffer", e);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void updateLastTimestamp() {
        CyclicMappedByteBuffer cyclicMappedByteBuffer = this.mBuffer;
        if (cyclicMappedByteBuffer != null) {
            try {
                cyclicMappedByteBuffer.updateIntHeader(0, calculateTimeDelta());
            } catch (Exception e) {
                logSoftError("Exception writing timestamp", e);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void writeRecord(RecordType recordType, byte... bArr) {
        if (this.mBuffer != null) {
            if (recordType != RecordType.ON_BACK_PRESSED_FINISH_CALLED) {
                this.mLastBackFinishSymbol = null;
            }
            int calculateTimeDelta = calculateTimeDelta();
            int length = bArr.length;
            byte[] bArr2 = new byte[length + 4];
            CyclicMappedByteBuffer.encodeIntInByteArray(calculateTimeDelta, bArr2, 0);
            System.arraycopy(bArr, 0, bArr2, 4, length);
            try {
                this.mBuffer.writeRecord(recordType.ordinal(), bArr2);
            } catch (Exception e) {
                logSoftError(recordType.ordinal(), length, "Exception writing record", e);
                resetBuffer();
            }
        }
    }

    public synchronized MappedByteBuffer getBuffer() {
        MappedFile mappedFile;
        mappedFile = this.mHistoryFile;
        return mappedFile == null ? null : mappedFile.getMappedByteBuffer();
    }

    public synchronized int getHistoryBufferPosition() {
        MappedFile mappedFile;
        mappedFile = this.mHistoryFile;
        return mappedFile == null ? -1 : mappedFile.getMappedByteBuffer().position();
    }

    public synchronized void onBackPressedFinishCalled(Activity activity, int i, int i2) {
        C0HV c0hv = this.mEntityMapper;
        char A00 = c0hv != null ? c0hv.A00(AnonymousClass001.A0t(activity)) : '!';
        Character ch = this.mLastBackFinishSymbol;
        if (ch != null && ch.charValue() == A00 && this.mLastBackFinishState == i && this.mLastBackFinishNumberStoppedActivities == i2) {
            updateLastTimestamp();
        } else {
            this.mLastBackFinishSymbol = Character.valueOf(A00);
            this.mLastBackFinishState = i;
            this.mLastBackFinishNumberStoppedActivities = i2;
            int i3 = Api18TraceUtils.MAX_SECTION_NAME_LENGTH;
            if (i > 127) {
                i = Api18TraceUtils.MAX_SECTION_NAME_LENGTH;
            }
            if (i2 <= 127) {
                i3 = i2;
            }
            writeRecord(RecordType.ON_BACK_PRESSED_FINISH_CALLED, (byte) A00, (byte) i, (byte) i3);
        }
    }

    public synchronized void onEarlyOnPauseExecution(Activity activity, boolean z, int i) {
        RecordType recordType = z ? RecordType.EARLY_ON_PAUSE_EXECUTION_USER_LEAVING : RecordType.EARLY_ON_PAUSE_EXECUTION_USER_NOT_LEAVING;
        char c = ' ';
        C0HV c0hv = this.mEntityMapper;
        if (c0hv != null && activity != null) {
            c = c0hv.A00(C0HQ.A01(activity));
        }
        int i2 = Api18TraceUtils.MAX_SECTION_NAME_LENGTH;
        if (i <= 127) {
            i2 = i;
        }
        writeRecord(recordType, (byte) c, (byte) i2);
    }

    public synchronized void onEarlyOnPauseReceived(Activity activity, boolean z, int i) {
        RecordType recordType = z ? RecordType.EARLY_ON_PAUSE_RECEIVED_USER_LEAVING : RecordType.EARLY_ON_PAUSE_RECEIVED_USER_NOT_LEAVING;
        char c = ' ';
        C0HV c0hv = this.mEntityMapper;
        if (c0hv != null && activity != null) {
            c = c0hv.A00(C0HQ.A01(activity));
        }
        int i2 = Api18TraceUtils.MAX_SECTION_NAME_LENGTH;
        if (i <= 127) {
            i2 = i;
        }
        writeRecord(recordType, (byte) c, (byte) i2);
    }

    @Override // com.facebook.errorreporting.lacrima.common.lifecycle.OnForegroundChangedListener
    public synchronized void onForegroundChanged(boolean z) {
        short s;
        ScheduledExecutorService scheduledExecutorService;
        if (this.mRegisterForegroundBackground) {
            Boolean bool = this.mInForeground;
            if (bool == null || bool.booleanValue() != z) {
                RecordType recordType = z ? RecordType.ON_FOREGROUND : RecordType.ON_BACKGROUND;
                this.mInForeground = new Boolean(z);
                writeRecord(recordType, new byte[0]);
                if (z && this.mCurrentTickerTask == null && (s = this.mTickTimeMs) > 0 && (scheduledExecutorService = this.mExecutor) != null) {
                    long j = s;
                    this.mCurrentTickerTask = scheduledExecutorService.scheduleWithFixedDelay(this.mTicker, j, j, TimeUnit.MILLISECONDS);
                }
            } else {
                updateLastTimestamp();
            }
        }
    }

    public synchronized void onForegroundEntityTransition(Object obj, C0HW c0hw) {
        C0HV c0hv = this.mEntityMapper;
        writeRecord(RecordType.ENTITY_TRANSITION, (byte) (c0hv != null ? c0hv.A00(C0HQ.A01(obj)) : '!'), (byte) c0hw.mLogSymbol);
    }

    public synchronized void onHomeTaskSwitcherPressed() {
        writeRecord(RecordType.HOME_TASK_SWITCH_PRESSED, new byte[0]);
    }

    public synchronized void onProcessErrorAnr() {
        writeRecord(RecordType.PROCESS_ERROR_ANR, new byte[0]);
    }

    public synchronized void onProcessErrorAnrCleared() {
        writeRecord(RecordType.PROCESS_ERROR_ANR_CLEARED, new byte[0]);
    }

    public synchronized void onScreenStatusChange(boolean z) {
        writeRecord(z ? RecordType.SCREEN_ON : RecordType.SCREEN_OFF, new byte[0]);
    }

    public synchronized void onSigquit() {
        writeRecord(RecordType.SIGQUIT, new byte[0]);
    }

    public synchronized void onSigquitTracesAvailable() {
        writeRecord(RecordType.SIGQUIT_TRACES, new byte[0]);
    }

    public synchronized void start(boolean z) {
        CyclicMappedByteBuffer cyclicMappedByteBuffer = this.mBuffer;
        if (cyclicMappedByteBuffer != null && !this.mStarted) {
            this.mStarted = true;
            this.mRegisterForegroundBackground = z;
            try {
                this.mBaseTime = cyclicMappedByteBuffer.initialize();
            } catch (Exception e) {
                logSoftError("Exception on start", e);
            }
            if (this.mTickTimeMs > 0) {
                ScheduledExecutorService newSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor();
                this.mExecutor = newSingleThreadScheduledExecutor;
                Api21Utils.setRemoveOnCancelPolicy(newSingleThreadScheduledExecutor);
                ScheduledExecutorService scheduledExecutorService = this.mExecutor;
                Runnable runnable = this.mTicker;
                long j = this.mTickTimeMs;
                this.mCurrentTickerTask = scheduledExecutorService.scheduleWithFixedDelay(runnable, j, j, TimeUnit.MILLISECONDS);
            }
            C0Op c0Op = this.mProcessImportanceProvider;
            C0Oq c0Oq = this.mImportanceQueryListener;
            synchronized (c0Op.A02) {
                c0Op.A00 = c0Oq;
            }
            C1Bt.A00(this.mOomScoreListener);
        }
    }

    public enum RecordType {
        NO_RECORD(0),
        ENTITY_TRANSITION(7),
        HOME_TASK_SWITCH_PRESSED(5),
        ON_BACK_PRESSED_FINISH_CALLED(8),
        SCREEN_ON(5),
        SCREEN_OFF(5),
        PROCESS_IMPORTANCE_KNOWN(6),
        PROCESS_IMPORTANCE_CUSTOM(7),
        OOM_SCORE(10),
        ON_FOREGROUND(5),
        ON_BACKGROUND(5),
        EARLY_ON_PAUSE_RECEIVED_USER_LEAVING(7),
        EARLY_ON_PAUSE_RECEIVED_USER_NOT_LEAVING(7),
        EARLY_ON_PAUSE_EXECUTION_USER_LEAVING(7),
        EARLY_ON_PAUSE_EXECUTION_USER_NOT_LEAVING(7),
        SIGQUIT(5),
        SIGQUIT_TRACES(5),
        PROCESS_ERROR_ANR(5),
        PROCESS_ERROR_ANR_CLEARED(5);

        public final int mSize;

        RecordType(int i) {
            this.mSize = i;
        }

        public int getSize() {
            return this.mSize;
        }
    }

    public static void fillImportanceMap() {
        Map map = sKnownImportanceValues;
        AnonymousClass001.A1P(100, map, 0);
        AnonymousClass001.A1P(125, map, 1);
        AnonymousClass001.A1P(130, map, 2);
        AnonymousClass001.A1P(Integer.valueOf(SwipeRefreshLayout.SCALE_DOWN_DURATION), map, 3);
        AnonymousClass001.A1P(200, map, 4);
        AnonymousClass001.A1P(230, map, 5);
        AnonymousClass001.A1P(Integer.valueOf(SwipeRefreshLayout.ALPHA_ANIMATION_DURATION), map, 6);
        AnonymousClass001.A1P(325, map, 7);
        AnonymousClass001.A1P(350, map, 8);
        AnonymousClass001.A1P(400, map, 9);
        AnonymousClass001.A1P(500, map, 10);
        AnonymousClass001.A1P(1000, map, 11);
    }

    static {
        fillImportanceMap();
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x008b  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0092  */
    /* JADX WARN: Removed duplicated region for block: B:21:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public ApplicationLifecycleEventHistory(java.io.File r11, com.facebook.errorreporting.lacrima.common.mappedfile.MappedFileFactory r12, X.C0HV r13, X.C0Op r14, int r15, boolean r16) {
        /*
            r10 = this;
            r10.<init>()
            r0 = 2147483647(0x7fffffff, float:NaN)
            r10.mCurrentOomAdj = r0
            r10.mCurrentOomScoreAdj = r0
            r9 = 0
            r10.mCurrentImportance = r9
            com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$1 r0 = new com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$1
            r0.<init>()
            r10.mImportanceQueryListener = r0
            com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$2 r0 = new com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$2
            r0.<init>()
            r10.mOomScoreListener = r0
            com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$3 r0 = new com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$3
            r0.<init>()
            r10.mTicker = r0
            com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$4 r0 = new com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$4
            r0.<init>()
            r10.mHeaderProvider = r0
            r10.mProcessImportanceProvider = r14
            r2 = 0
            if (r11 == 0) goto L83
            if (r12 == 0) goto L83
            java.lang.String r0 = "hist.bin"
            java.io.File r1 = X.AnonymousClass001.A0g(r11, r0)
            boolean r0 = r1.exists()
            if (r0 != 0) goto L70
            r5 = 4096(0x1000, float:5.74E-42)
            com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile r0 = r12.create(r1, r5)
            r10.mHistoryFile = r0
            if (r0 == 0) goto L85
            com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$RecordType[] r4 = com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory.RecordType.values()
            int r3 = r4.length
            r2 = 1
            int r0 = r3 - r2
            int[] r7 = new int[r0]
        L50:
            if (r2 >= r3) goto L5f
            int r1 = r2 + (-1)
            r0 = r4[r2]
            int r0 = r0.getSize()
            r7[r1] = r0
            int r2 = r2 + 1
            goto L50
        L5f:
            com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile r0 = r10.mHistoryFile
            java.nio.MappedByteBuffer r4 = r0.getMappedByteBuffer()
            r6 = -6
            com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer$HeaderProvider r8 = r10.mHeaderProvider
            com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer r3 = new com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer
            r3.<init>(r4, r5, r6, r7, r8, r9)
            r10.mBuffer = r3
            goto L87
        L70:
            java.lang.String r0 = "File exists: "
            java.lang.String r1 = r1.getName()
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r0 = X.AnonymousClass000.A0k(r1, r0)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L83:
            r10.mHistoryFile = r2
        L85:
            r10.mBuffer = r2
        L87:
            r0 = 32767(0x7fff, float:4.5916E-41)
            if (r15 > r0) goto L8c
            short r0 = (short) r15
        L8c:
            r10.mTickTimeMs = r0
            r10.mEntityMapper = r13
            if (r16 == 0) goto L99
            java.lang.Boolean r0 = new java.lang.Boolean
            r0.<init>(r9)
            r10.mInForeground = r0
        L99:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory.<init>(java.io.File, com.facebook.errorreporting.lacrima.common.mappedfile.MappedFileFactory, X.0HV, X.0Op, int, boolean):void");
    }

    public static Map getKnownImportanceValuesMap() {
        return sKnownImportanceValues;
    }

    public C1Bu getOomScoreListener() {
        return this.mOomScoreListener;
    }

    public C0Oq getProcessImportanceQueryListener() {
        return this.mImportanceQueryListener;
    }

    private synchronized void logSoftError(int i, int i2, String str, Exception exc) {
        if (this.mBuffer != null) {
            StringBuffer stringBuffer = new StringBuffer();
            this.mBuffer.dumpState(stringBuffer);
            stringBuffer.append(" record size: ");
            stringBuffer.append(i);
            stringBuffer.append(" space: ");
            stringBuffer.append(i2);
            stringBuffer.append(' ');
            this.mBuffer.dumpContents(stringBuffer);
            if (exc == null) {
                DirectReports.sendDirectSoftErrorReport(null, null, null, str, stringBuffer.toString());
            } else {
                DirectReports.sendDirectSoftErrorReportWithException(null, null, null, exc, str, stringBuffer.toString());
            }
        }
    }
}
