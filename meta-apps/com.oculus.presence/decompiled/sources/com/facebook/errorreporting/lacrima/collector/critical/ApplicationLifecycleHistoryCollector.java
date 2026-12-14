package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0HW;
import X.C0Ki;
import androidx.versionedparcelable.VersionedParcel;
import com.facebook.acra.constants.ReportField;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory;
import java.io.File;
import java.nio.ByteBuffer;
import java.util.List;
import java.util.Map;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes.dex */
public class ApplicationLifecycleHistoryCollector implements Collector {
    public static final String LOG_TAG = "lacrima";
    public static final byte UNKNOWN_CYCLE_COUNT = -1;
    public static final short UNKNOWN_TICK_TIME = -1;
    public byte mCycleCounter;
    public long mLastTimestamp;
    public final int mMaxNumberEventsToReport;
    public int mReadPosition;
    public final File mSessionDir;
    public short mTickTimeMs;
    public long mTimeBaseline;
    public byte mVersion;
    public final List mHistory = AnonymousClass000.A0v();
    public final Map mEntityMap = AnonymousClass001.A11();

    private int readInt(ByteBuffer byteBuffer) {
        int i = 0;
        int i2 = 0;
        int i3 = 24;
        do {
            i2 += (readByte(byteBuffer) & 255) << i3;
            i3 -= 8;
            i++;
        } while (i < 4);
        return i2;
    }

    private short readShort(ByteBuffer byteBuffer) {
        int i = 0;
        short s = 0;
        int i2 = 8;
        do {
            s = (short) (s + ((readByte(byteBuffer) & 255) << i2));
            i2 -= 8;
            i++;
        } while (i < 2);
        return s;
    }

    private int getBodyStartPos() {
        switch (this.mVersion) {
            case VersionedParcel.EX_NETWORK_MAIN_THREAD /* -6 */:
            case VersionedParcel.EX_ILLEGAL_STATE /* -5 */:
            case -4:
            case -3:
                return 18;
            case -2:
                return 15;
            case -1:
                return 11;
            default:
                return IntCompanionObject.MAX_VALUE;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0029, code lost:
    
        r2.append(X.AnonymousClass002.A0t(r4.mHistory, r3));
        r3 = r3 + 1;
     */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0047  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String getFormattedEvents() {
        /*
            r4 = this;
            int r0 = r4.mMaxNumberEventsToReport
            r1 = 0
            if (r0 < 0) goto L10
            java.util.List r0 = r4.mHistory
            int r3 = r0.size()
            int r0 = r4.mMaxNumberEventsToReport
            int r3 = r3 - r0
            if (r3 >= 0) goto L11
        L10:
            r3 = 0
        L11:
            java.lang.StringBuffer r2 = new java.lang.StringBuffer
            r2.<init>()
            java.util.List r0 = r4.mHistory
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto L45
            if (r3 <= 0) goto L45
            java.util.List r0 = r4.mHistory
            java.lang.String r0 = X.AnonymousClass002.A0t(r0, r1)
            r2.append(r0)
        L29:
            r1 = 0
        L2a:
            java.util.List r0 = r4.mHistory
            int r0 = r0.size()
            if (r3 >= r0) goto L47
            if (r1 != 0) goto L39
            r0 = 124(0x7c, float:1.74E-43)
            r2.append(r0)
        L39:
            java.util.List r0 = r4.mHistory
            java.lang.String r0 = X.AnonymousClass002.A0t(r0, r3)
            r2.append(r0)
            int r3 = r3 + 1
            goto L29
        L45:
            r1 = 1
            goto L2a
        L47:
            java.lang.String r0 = r2.toString()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.collector.critical.ApplicationLifecycleHistoryCollector.getFormattedEvents():java.lang.String");
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0093, code lost:
    
        return r8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private long readEvents(java.nio.ByteBuffer r15) {
        /*
            r14 = this;
            int r0 = r14.mReadPosition
            r15.position(r0)
            r12 = 0
            r10 = 0
            r5 = 0
            r2 = 1
        Lb:
            byte r1 = r14.readByte(r15)
            com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory$RecordType r0 = com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory.RecordType.NO_RECORD
            int r0 = r0.ordinal()
            if (r1 == r0) goto L5a
            int r5 = r5 + 1
            int r0 = r15.position()
            java.lang.StringBuffer r6 = new java.lang.StringBuffer
            r6.<init>()
            long r8 = r14.formatEvent(r15, r1, r6)
            int r1 = r15.position()
            r4 = 4096(0x1000, float:5.74E-42)
            if (r1 > r0) goto L35
            int r0 = 4096 - r0
            int r5 = r5 + r0
            int r0 = r14.getBodyStartPos()
        L35:
            int r1 = r1 - r0
            int r5 = r5 + r1
            java.lang.String r7 = ",start"
            int r0 = (r8 > r12 ? 1 : (r8 == r12 ? 0 : -1))
            if (r0 >= 0) goto L5b
            if (r2 == 0) goto L51
            java.util.List r3 = r14.mHistory
            java.lang.StringBuilder r2 = X.AnonymousClass001.A0z()
            long r0 = r14.mTimeBaseline
            r2.append(r0)
            java.lang.String r0 = X.AnonymousClass000.A0k(r7, r2)
            r3.add(r0)
        L51:
            java.util.List r1 = r14.mHistory
            java.lang.String r0 = r6.toString()
            r1.add(r0)
        L5a:
            return r10
        L5b:
            if (r2 == 0) goto L70
            java.util.List r3 = r14.mHistory
            java.lang.StringBuilder r2 = X.AnonymousClass001.A0z()
            long r0 = r14.mTimeBaseline
            r2.append(r0)
            java.lang.String r0 = X.AnonymousClass000.A0k(r7, r2)
            r3.add(r0)
            r2 = 0
        L70:
            java.util.List r1 = r14.mHistory
            java.lang.String r0 = r6.toString()
            r1.add(r0)
            int r0 = r15.position()
            if (r0 < r4) goto L86
            int r0 = r14.getBodyStartPos()
            r15.position(r0)
        L86:
            int r1 = r15.position()
            int r0 = r14.mReadPosition
            if (r1 == r0) goto L93
            if (r5 > r4) goto L93
            r10 = r8
            goto Lb
        L93:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.collector.critical.ApplicationLifecycleHistoryCollector.readEvents(java.nio.ByteBuffer):long");
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:44:0x00f9, code lost:
    
        if (r0 != null) goto L44;
     */
    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void populateData(com.facebook.errorreporting.lacrima.collector.CollectorData r9, com.facebook.errorreporting.lacrima.common.ReportCategory r10) {
        /*
            r8 = this;
            java.io.File r1 = r8.mSessionDir
            if (r1 == 0) goto Lfc
            java.lang.String r0 = "hist.bin"
            java.io.File r3 = X.AnonymousClass001.A0g(r1, r0)
            boolean r0 = r3.exists()
            if (r0 == 0) goto Lfc
            long r4 = r3.length()
            r1 = 4096(0x1000, double:2.0237E-320)
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            if (r0 != 0) goto Lfc
            java.io.File r1 = r8.mSessionDir
            java.lang.String r0 = "state.txt_entity"
            java.io.File r0 = X.AnonymousClass001.A0g(r1, r0)
            java.util.Properties r6 = new java.util.Properties
            r6.<init>()
            java.io.FileInputStream r1 = X.AnonymousClass003.A0K(r0)     // Catch: java.io.IOException -> L37
            r6.load(r1)     // Catch: java.lang.Throwable -> L32
            r1.close()     // Catch: java.io.IOException -> L37
            goto L37
        L32:
            r0 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> L36
        L36:
            throw r0     // Catch: java.io.IOException -> L37
        L37:
            java.util.Set r0 = r6.stringPropertyNames()
            java.util.Iterator r5 = r0.iterator()
        L3f:
            boolean r0 = r5.hasNext()
            r4 = 0
            if (r0 == 0) goto L5a
            java.lang.String r2 = X.AnonymousClass001.A0y(r5)
            java.lang.String r0 = r6.getProperty(r2)
            if (r0 == 0) goto L3f
            java.util.Map r1 = r8.mEntityMap
            java.lang.Character r0 = X.AnonymousClass002.A0g(r0, r4)
            r1.put(r0, r2)
            goto L3f
        L5a:
            java.util.Map r1 = r8.mEntityMap
            r0 = 32
            java.lang.Character r2 = java.lang.Character.valueOf(r0)
            boolean r0 = r1.containsKey(r2)
            if (r0 != 0) goto L6f
            java.util.Map r1 = r8.mEntityMap
            java.lang.String r0 = "None"
            r1.put(r2, r0)
        L6f:
            r0 = 0
            java.lang.String r1 = "r"
            java.io.RandomAccessFile r7 = new java.io.RandomAccessFile     // Catch: java.io.IOException -> Lc2
            r7.<init>(r3, r1)     // Catch: java.io.IOException -> Lc2
            java.nio.channels.FileChannel r3 = r7.getChannel()     // Catch: java.lang.Throwable -> Lbd
            r1 = 4096(0x1000, float:5.74E-42)
            java.nio.ByteBuffer r2 = java.nio.ByteBuffer.allocate(r1)     // Catch: java.lang.Throwable -> Lbd
            r3.read(r2)     // Catch: java.lang.Throwable -> Lbd
            r2.position(r4)     // Catch: java.lang.Throwable -> Lbd
            boolean r1 = r8.readHeader(r2)     // Catch: java.lang.Throwable -> Lbd
            if (r1 != 0) goto L91
            r7.close()     // Catch: java.io.IOException -> Lc2
            return
        L91:
            long r5 = r8.readEvents(r2)     // Catch: java.lang.Throwable -> Lbd
            java.util.List r1 = r8.mHistory     // Catch: java.lang.Throwable -> Lbd
            boolean r1 = r1.isEmpty()     // Catch: java.lang.Throwable -> Lbd
            if (r1 != 0) goto Lb9
            long r3 = r8.mLastTimestamp     // Catch: java.lang.Throwable -> Lbd
            int r1 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r1 <= 0) goto Lb5
            java.util.List r5 = r8.mHistory     // Catch: java.lang.Throwable -> Lbd
            java.lang.StringBuilder r2 = X.AnonymousClass001.A0z()     // Catch: java.lang.Throwable -> Lbd
            r2.append(r3)     // Catch: java.lang.Throwable -> Lbd
            java.lang.String r1 = ",last"
            java.lang.String r1 = X.AnonymousClass000.A0k(r1, r2)     // Catch: java.lang.Throwable -> Lbd
            r5.add(r1)     // Catch: java.lang.Throwable -> Lbd
        Lb5:
            java.lang.String r0 = r8.getFormattedEvents()     // Catch: java.lang.Throwable -> Lbd
        Lb9:
            r7.close()     // Catch: java.io.IOException -> Lc2
            goto Lf9
        Lbd:
            r1 = move-exception
            r7.close()     // Catch: java.lang.Throwable -> Lc1
        Lc1:
            throw r1     // Catch: java.io.IOException -> Lc2
        Lc2:
            r3 = move-exception
            java.lang.String r2 = "lacrima"
            java.lang.String r1 = "Error reading lifecycle history"
            X.C0Ki.A04(r2, r1, r3)
            if (r0 != 0) goto Lef
            java.lang.String r0 = "0,IO error"
        Lce:
            com.facebook.errorreporting.lacrima.common.ReportFieldString r1 = com.facebook.errorreporting.lacrima.common.ReportField.LIFECYCLE_HISTORY
            r9.put(r1, r0)
        Ld3:
            short r0 = r8.mTickTimeMs
            r2 = -1
            if (r0 == r2) goto Le1
            com.facebook.errorreporting.lacrima.common.ReportFieldString r1 = com.facebook.errorreporting.lacrima.common.ReportField.LIFECYCLE_TICK_TIME_MS
            java.lang.String r0 = java.lang.Short.toString(r0)
            r9.put(r1, r0)
        Le1:
            byte r0 = r8.mCycleCounter
            if (r0 == r2) goto Lfc
            com.facebook.errorreporting.lacrima.common.ReportFieldString r1 = com.facebook.errorreporting.lacrima.common.ReportField.LIFECYCLE_CYCLE_COUNTER
            java.lang.String r0 = java.lang.Byte.toString(r0)
            r9.put(r1, r0)
            return
        Lef:
            java.lang.String r1 = "|0,IO error"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r0 = X.AnonymousClass000.A0k(r1, r0)
        Lf9:
            if (r0 == 0) goto Ld3
            goto Lce
        Lfc:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.collector.critical.ApplicationLifecycleHistoryCollector.populateData(com.facebook.errorreporting.lacrima.collector.CollectorData, com.facebook.errorreporting.lacrima.common.ReportCategory):void");
    }

    public ApplicationLifecycleHistoryCollector(File file, int i) {
        this.mSessionDir = file;
        this.mMaxNumberEventsToReport = i;
    }

    private byte readByte(ByteBuffer byteBuffer) {
        if (byteBuffer.position() >= 4096) {
            byteBuffer.position(getBodyStartPos());
        }
        return byteBuffer.get();
    }

    private boolean readHeader(ByteBuffer byteBuffer) {
        byte b = byteBuffer.get();
        this.mVersion = b;
        if (b == -1 || b == -2 || b == -3 || b == -4 || b == -5) {
            readOldHeader(byteBuffer);
        } else {
            if (b != -6) {
                return false;
            }
            this.mCycleCounter = byteBuffer.get();
            this.mReadPosition = byteBuffer.getShort();
            this.mTimeBaseline = byteBuffer.getLong();
            this.mTickTimeMs = byteBuffer.getShort();
        }
        int i = this.mReadPosition;
        return i >= getBodyStartPos() && i < 4096;
    }

    private void readOldHeader(ByteBuffer byteBuffer) {
        this.mTimeBaseline = byteBuffer.getLong();
        this.mReadPosition = byteBuffer.getShort();
        byte b = this.mVersion;
        this.mLastTimestamp = (b == -2 || b == -3 || b == -4 || b == -5) ? this.mTimeBaseline + byteBuffer.getInt() : 0L;
        byte b2 = this.mVersion;
        if (b2 == -3 || b2 == -4 || b2 == -5) {
            this.mTickTimeMs = byteBuffer.getShort();
            this.mCycleCounter = byteBuffer.get();
        } else {
            this.mCycleCounter = (byte) -1;
            this.mTickTimeMs = (short) -1;
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.LIFECYCLE_HISTORY;
    }

    private long formatEvent(ByteBuffer byteBuffer, byte b, StringBuffer stringBuffer) {
        int readByte;
        String str;
        long readInt = this.mTimeBaseline + readInt(byteBuffer);
        if (b == ApplicationLifecycleEventHistory.RecordType.ENTITY_TRANSITION.ordinal()) {
            char readByte2 = (char) readByte(byteBuffer);
            char readByte3 = (char) readByte(byteBuffer);
            String str2 = (String) this.mEntityMap.get(Character.valueOf(readByte2));
            if (str2 == null) {
                str2 = "Other";
            }
            for (C0HW c0hw : C0HW.values()) {
                if (c0hw.mLogSymbol == readByte3) {
                    stringBuffer.append(readInt);
                    stringBuffer.append(',');
                    stringBuffer.append(str2);
                    stringBuffer.append(',');
                    str = c0hw.mStringValue;
                }
            }
            return readInt;
        }
        if (b == ApplicationLifecycleEventHistory.RecordType.HOME_TASK_SWITCH_PRESSED.ordinal()) {
            stringBuffer.append(readInt);
            stringBuffer.append(',');
            str = "home/task switch";
        } else {
            if (b == ApplicationLifecycleEventHistory.RecordType.ON_BACK_PRESSED_FINISH_CALLED.ordinal()) {
                char readByte4 = (char) readByte(byteBuffer);
                byte readByte5 = readByte(byteBuffer);
                byte readByte6 = readByte(byteBuffer);
                String str3 = (String) this.mEntityMap.get(Character.valueOf(readByte4));
                if (str3 == null) {
                    str3 = "Other";
                }
                String str4 = readByte5 != 0 ? readByte5 != 1 ? readByte5 != 2 ? readByte5 != 3 ? "Unknown" : "ON_BACK_PRESSED_AND_FINISH_CALLED" : "ON_BACK_PRESSED_CALLED" : "FINISH_CALLED" : "NEITHER_ON_BACK_PRESSED_NOR_FINISH_CALLED";
                stringBuffer.append(readInt);
                stringBuffer.append(',');
                stringBuffer.append(str3);
                stringBuffer.append(',');
                stringBuffer.append(str4);
                stringBuffer.append(',');
                stringBuffer.append((int) readByte6);
                return readInt;
            }
            if (b == ApplicationLifecycleEventHistory.RecordType.SCREEN_ON.ordinal()) {
                stringBuffer.append(readInt);
                stringBuffer.append(',');
                str = "screen on";
            } else if (b == ApplicationLifecycleEventHistory.RecordType.SCREEN_OFF.ordinal()) {
                stringBuffer.append(readInt);
                stringBuffer.append(',');
                str = "screen off";
            } else {
                if (b == ApplicationLifecycleEventHistory.RecordType.PROCESS_IMPORTANCE_KNOWN.ordinal()) {
                    byte readByte7 = readByte(byteBuffer);
                    readByte = ApplicationLifecycleEventHistory.importanceIndexToValue(readByte7);
                    stringBuffer.append(readInt);
                    if (readByte == -1) {
                        stringBuffer.append(',');
                        stringBuffer.append("unknown importance,");
                        stringBuffer.append((int) readByte7);
                        C0Ki.A02("lacrima", "Unknown importance value");
                        return -1L;
                    }
                } else if (b == ApplicationLifecycleEventHistory.RecordType.PROCESS_IMPORTANCE_CUSTOM.ordinal()) {
                    readByte = readShort(byteBuffer);
                    stringBuffer.append(readInt);
                } else {
                    if (b == ApplicationLifecycleEventHistory.RecordType.OOM_SCORE.ordinal()) {
                        byte readByte8 = readByte(byteBuffer);
                        short readShort = readShort(byteBuffer);
                        short readShort2 = readShort(byteBuffer);
                        stringBuffer.append(readInt);
                        stringBuffer.append(',');
                        stringBuffer.append("oom score (");
                        stringBuffer.append((int) readByte8);
                        stringBuffer.append(' ');
                        stringBuffer.append((int) readShort);
                        stringBuffer.append(' ');
                        stringBuffer.append((int) readShort2);
                        stringBuffer.append(')');
                        return readInt;
                    }
                    if (b == ApplicationLifecycleEventHistory.RecordType.ON_FOREGROUND.ordinal()) {
                        stringBuffer.append(readInt);
                        stringBuffer.append(',');
                        str = "fg";
                    } else if (b == ApplicationLifecycleEventHistory.RecordType.ON_BACKGROUND.ordinal()) {
                        stringBuffer.append(readInt);
                        stringBuffer.append(',');
                        str = "bg";
                    } else {
                        String str5 = ",early onPause received,";
                        String str6 = "None";
                        if (b != ApplicationLifecycleEventHistory.RecordType.EARLY_ON_PAUSE_RECEIVED_USER_LEAVING.ordinal()) {
                            if (b != ApplicationLifecycleEventHistory.RecordType.EARLY_ON_PAUSE_RECEIVED_USER_NOT_LEAVING.ordinal()) {
                                str5 = ",early onPause execution,";
                                if (b != ApplicationLifecycleEventHistory.RecordType.EARLY_ON_PAUSE_EXECUTION_USER_LEAVING.ordinal()) {
                                    if (b != ApplicationLifecycleEventHistory.RecordType.EARLY_ON_PAUSE_EXECUTION_USER_NOT_LEAVING.ordinal()) {
                                        if (b == ApplicationLifecycleEventHistory.RecordType.SIGQUIT.ordinal()) {
                                            stringBuffer.append(readInt);
                                            stringBuffer.append(',');
                                            str = ReportField.SIGQUIT;
                                        } else if (b == ApplicationLifecycleEventHistory.RecordType.SIGQUIT_TRACES.ordinal()) {
                                            stringBuffer.append(readInt);
                                            stringBuffer.append(',');
                                            str = "SIGQUIT traces";
                                        } else if (b == ApplicationLifecycleEventHistory.RecordType.PROCESS_ERROR_ANR.ordinal()) {
                                            stringBuffer.append(readInt);
                                            stringBuffer.append(',');
                                            str = "ANR process error";
                                        } else if (b == ApplicationLifecycleEventHistory.RecordType.PROCESS_ERROR_ANR_CLEARED.ordinal()) {
                                            stringBuffer.append(readInt);
                                            stringBuffer.append(',');
                                            str = "ANR process error cleared";
                                        } else {
                                            C0Ki.A02("lacrima", "Unknown event type");
                                            stringBuffer.append(readInt);
                                            stringBuffer.append(',');
                                            stringBuffer.append("unknown event,");
                                            stringBuffer.append((int) b);
                                            return -1L;
                                        }
                                    }
                                }
                            }
                            byte b2 = this.mVersion;
                            if (b2 == -4 || b2 == -5 || b2 == -6) {
                                str6 = (String) this.mEntityMap.get(Character.valueOf((char) readByte(byteBuffer)));
                                if (str6 == null) {
                                    str6 = "Other";
                                }
                                if (this.mVersion != -4) {
                                    readByte = readByte(byteBuffer);
                                    stringBuffer.append(readInt);
                                    stringBuffer.append(str5);
                                    stringBuffer.append(str6);
                                    stringBuffer.append(",false,");
                                    stringBuffer.append(readByte);
                                    return readInt;
                                }
                            }
                            readByte = -1;
                            stringBuffer.append(readInt);
                            stringBuffer.append(str5);
                            stringBuffer.append(str6);
                            stringBuffer.append(",false,");
                            stringBuffer.append(readByte);
                            return readInt;
                        }
                        byte b3 = this.mVersion;
                        if (b3 == -4 || b3 == -5 || b3 == -6) {
                            str6 = (String) this.mEntityMap.get(Character.valueOf((char) readByte(byteBuffer)));
                            if (str6 == null) {
                                str6 = "Other";
                            }
                            if (this.mVersion != -4) {
                                readByte = readByte(byteBuffer);
                                stringBuffer.append(readInt);
                                stringBuffer.append(str5);
                                stringBuffer.append(str6);
                                stringBuffer.append(",true,");
                                stringBuffer.append(readByte);
                                return readInt;
                            }
                        }
                        readByte = -1;
                        stringBuffer.append(readInt);
                        stringBuffer.append(str5);
                        stringBuffer.append(str6);
                        stringBuffer.append(",true,");
                        stringBuffer.append(readByte);
                        return readInt;
                    }
                }
                stringBuffer.append(',');
                stringBuffer.append("importance ");
                stringBuffer.append(readByte);
                return readInt;
            }
        }
        stringBuffer.append(str);
        return readInt;
    }
}
