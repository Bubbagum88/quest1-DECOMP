package com.facebook.quicklog.reliability;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;
import X.C1C9;
import X.C239019v;
import X.C24231Bh;
import com.facebook.quicklog.EventBuilder;
import com.facebook.quicklog.MarkerEditor;
import com.facebook.quicklog.PointEditor;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class UserFlowLoggerImpl implements UserFlowLogger {
    public static final String CANCEL_REASON_ANNOTATION = "cancel_reason";
    public static final String DEBUG_INFO_ANNOTATION = "uf_debug_info";
    public static final String HAS_ERROR_ANNOTATION = "uf_has_error";
    public static final String INVALID_REASON_ANNOTATION = "uf_invalid_reason";
    public static final String SOURCE_ANNOTATION = "trigger_source";
    public static final String SOURCE_OF_RESTART_ANNOTATION = "trigger_source_of_restart";
    public static final String UNSTARTED_DEBUG_INFO_ANNOTATION = "uf_unstarted_debug_info";
    public final Set<Long> _ongoingFlows;
    public final boolean annotateTriggerSourceAsCrucial;
    public final Map<Long, C24231Bh> flowMetadata;
    public final Set<Long> ongoingBgCancellableFlows;
    public final QuickPerformanceLogger qpL;
    public final boolean strictMode;
    public static final C1C9 Companion = new C1C9();
    public static final AtomicInteger INSTANCE_KEY_COUNTER = new AtomicInteger(1);

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public UserFlowLoggerImpl(QuickPerformanceLogger quickPerformanceLogger, boolean z) {
        this(quickPerformanceLogger, z, true);
        C12060fs.A0P(quickPerformanceLogger, 0);
    }

    public static final int extractInstanceId(long j) {
        return AnonymousClass000.A04(j);
    }

    public static final int extractMarkerId(long j) {
        return (int) j;
    }

    private final void flowMarkDebugInfo(long j, String str, boolean z, String str2) {
        int iA04 = AnonymousClass000.A04(j);
        MarkerEditor markerEditorWithMarker = this.qpL.withMarker((int) j, iA04);
        markerEditorWithMarker.annotate(HAS_ERROR_ANNOTATION, z);
        PointEditor pointEditor = markerEditorWithMarker.pointEditor(str);
        C12060fs.A0L(pointEditor);
        if (str2 != null) {
            pointEditor.addPointData(DEBUG_INFO_ANNOTATION, str2);
        }
        markerEditorWithMarker.markerEditingCompleted();
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        if (r22 != false) goto L11;
     */
    /* JADX WARN: Removed duplicated region for block: B:16:0x003d A[Catch: all -> 0x008e, TryCatch #0 {, blocks: (B:4:0x0003, B:13:0x0027, B:14:0x0037, B:16:0x003d, B:17:0x0049, B:19:0x004d, B:25:0x0075, B:26:0x007a, B:24:0x006f, B:21:0x0063, B:20:0x0057), top: B:32:0x0003 }] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x004d A[Catch: all -> 0x008e, TryCatch #0 {, blocks: (B:4:0x0003, B:13:0x0027, B:14:0x0037, B:16:0x003d, B:17:0x0049, B:19:0x004d, B:25:0x0075, B:26:0x007a, B:24:0x006f, B:21:0x0063, B:20:0x0057), top: B:32:0x0003 }] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0057 A[Catch: all -> 0x008e, TryCatch #0 {, blocks: (B:4:0x0003, B:13:0x0027, B:14:0x0037, B:16:0x003d, B:17:0x0049, B:19:0x004d, B:25:0x0075, B:26:0x007a, B:24:0x006f, B:21:0x0063, B:20:0x0057), top: B:32:0x0003 }] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0063 A[Catch: all -> 0x008e, TryCatch #0 {, blocks: (B:4:0x0003, B:13:0x0027, B:14:0x0037, B:16:0x003d, B:17:0x0049, B:19:0x004d, B:25:0x0075, B:26:0x007a, B:24:0x006f, B:21:0x0063, B:20:0x0057), top: B:32:0x0003 }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x006e  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x006f A[Catch: all -> 0x008e, TryCatch #0 {, blocks: (B:4:0x0003, B:13:0x0027, B:14:0x0037, B:16:0x003d, B:17:0x0049, B:19:0x004d, B:25:0x0075, B:26:0x007a, B:24:0x006f, B:21:0x0063, B:20:0x0057), top: B:32:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final synchronized boolean flowStartInternal(long r19, com.facebook.quicklog.reliability.UserFlowConfig r21, boolean r22, java.lang.String r23, long r24) {
        /*
            r18 = this;
            r0 = r18
            monitor-enter(r0)
            java.util.Set<java.lang.Long> r4 = r0._ongoingFlows     // Catch: java.lang.Throwable -> L8e
            r2 = r19
            java.lang.Long r1 = java.lang.Long.valueOf(r2)     // Catch: java.lang.Throwable -> L8e
            boolean r5 = r4.add(r1)     // Catch: java.lang.Throwable -> L8e
            r6 = 1
            r4 = 0
            int r8 = (int) r2     // Catch: java.lang.Throwable -> L8e
            int r9 = X.AnonymousClass000.A04(r2)     // Catch: java.lang.Throwable -> L8e
            boolean r3 = r0.strictMode     // Catch: java.lang.Throwable -> L8e
            r2 = r21
            if (r3 == 0) goto L21
            if (r5 != 0) goto L37
            if (r22 != 0) goto L25
            goto L27
        L21:
            if (r5 != 0) goto L37
            if (r22 == 0) goto L37
        L25:
            monitor-exit(r0)
            return r4
        L27:
            com.facebook.quicklog.QuickPerformanceLogger r5 = r0.qpL     // Catch: java.lang.Throwable -> L8e
            java.lang.String r4 = "trigger_source_of_restart"
            java.lang.String r3 = r2.mTriggerSource     // Catch: java.lang.Throwable -> L8e
            r5.markerAnnotate(r8, r9, r4, r3)     // Catch: java.lang.Throwable -> L8e
            com.facebook.quicklog.QuickPerformanceLogger r4 = r0.qpL     // Catch: java.lang.Throwable -> L8e
            r3 = 111(0x6f, float:1.56E-43)
            r4.markerEndForUserFlow(r8, r9, r3)     // Catch: java.lang.Throwable -> L8e
        L37:
            boolean r10 = r2.mCancelOnBackground     // Catch: java.lang.Throwable -> L8e
            r14 = r23
            if (r23 == 0) goto L57
            com.facebook.quicklog.QuickPerformanceLogger r11 = r0.qpL     // Catch: java.lang.Throwable -> L8e
            long r3 = r2.mTtlMs     // Catch: java.lang.Throwable -> L8e
            r12 = r8
            r13 = r9
            r15 = r10
            r16 = r3
            r11.markerStartForUserFlow(r12, r13, r14, r15, r16)     // Catch: java.lang.Throwable -> L8e
        L49:
            boolean r3 = r0.annotateTriggerSourceAsCrucial     // Catch: java.lang.Throwable -> L8e
            if (r3 == 0) goto L63
            com.facebook.quicklog.QuickPerformanceLogger r5 = r0.qpL     // Catch: java.lang.Throwable -> L8e
            java.lang.String r4 = "trigger_source"
            java.lang.String r3 = r2.mTriggerSource     // Catch: java.lang.Throwable -> L8e
            r5.markerAnnotateCrucialForUserFlow(r8, r9, r4, r3)     // Catch: java.lang.Throwable -> L8e
            goto L6c
        L57:
            com.facebook.quicklog.QuickPerformanceLogger r7 = r0.qpL     // Catch: java.lang.Throwable -> L8e
            long r11 = r2.mTtlMs     // Catch: java.lang.Throwable -> L8e
            java.util.concurrent.TimeUnit r15 = java.util.concurrent.TimeUnit.NANOSECONDS     // Catch: java.lang.Throwable -> L8e
            r13 = r24
            r7.markerStartForUserFlow(r8, r9, r10, r11, r13, r15)     // Catch: java.lang.Throwable -> L8e
            goto L49
        L63:
            com.facebook.quicklog.QuickPerformanceLogger r5 = r0.qpL     // Catch: java.lang.Throwable -> L8e
            java.lang.String r4 = "trigger_source"
            java.lang.String r3 = r2.mTriggerSource     // Catch: java.lang.Throwable -> L8e
            r5.markerAnnotate(r8, r9, r4, r3)     // Catch: java.lang.Throwable -> L8e
        L6c:
            if (r10 == 0) goto L6f
            goto L75
        L6f:
            java.util.Set<java.lang.Long> r3 = r0.ongoingBgCancellableFlows     // Catch: java.lang.Throwable -> L8e
            r3.remove(r1)     // Catch: java.lang.Throwable -> L8e
            goto L7a
        L75:
            java.util.Set<java.lang.Long> r3 = r0.ongoingBgCancellableFlows     // Catch: java.lang.Throwable -> L8e
            r3.add(r1)     // Catch: java.lang.Throwable -> L8e
        L7a:
            long r12 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> L8e
            java.util.Map<java.lang.Long, X.1Bh> r3 = r0.flowMetadata     // Catch: java.lang.Throwable -> L8e
            long r14 = r2.mTtlMs     // Catch: java.lang.Throwable -> L8e
            X.1Bh r11 = new X.1Bh     // Catch: java.lang.Throwable -> L8e
            r16 = r10
            r11.<init>(r12, r14, r16)     // Catch: java.lang.Throwable -> L8e
            r3.put(r1, r11)     // Catch: java.lang.Throwable -> L8e
            monitor-exit(r0)
            return r6
        L8e:
            r1 = move-exception
            monitor-exit(r0)     // Catch: java.lang.Throwable -> L8e
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.quicklog.reliability.UserFlowLoggerImpl.flowStartInternal(long, com.facebook.quicklog.reliability.UserFlowConfig, boolean, java.lang.String, long):boolean");
    }

    public static final long generateUserFlowId(int i, int i2) {
        return i | (i2 << 32);
    }

    private final void logUnstartedSession(int i, short s, String str, String str2) {
        EventBuilder eventBuilderAnnotate = this.qpL.markEventBuilder(i, "user_flow_strict_mode").setActionId(s).annotate(INVALID_REASON_ANNOTATION, str);
        if (str2 != null && str2.length() != 0) {
            eventBuilderAnnotate = eventBuilderAnnotate.annotate(UNSTARTED_DEBUG_INFO_ANNOTATION, str2);
        }
        eventBuilderAnnotate.report();
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowAnnotateWithCrucialData(long j, String str, int i) {
        flowAnnotateWithCrucialData(j, str, i, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowCancelAtPoint(long j, String str, String str2) {
        flowCancelAtPoint(j, str, str2, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowDrop(long j) {
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        synchronized (this) {
            Set<Long> set = this._ongoingFlows;
            Long lValueOf = Long.valueOf(j);
            if (set.contains(lValueOf)) {
                this.qpL.markerDropForUserFlow(i, iA04);
            }
            this._ongoingFlows.remove(lValueOf);
            this.ongoingBgCancellableFlows.remove(lValueOf);
            this.flowMetadata.remove(lValueOf);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowEndAbort(long j) {
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        synchronized (this) {
            if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
                this.qpL.markerEndForUserFlow(i, null, iA04, (short) 105);
            } else {
                logUnstartedSession(i, (short) 10294, "flowEndAbort", "");
            }
            AnonymousClass003.A0w(this, j);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowEndCancel(long j, String str) {
        flowEndCancel(j, str, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowEndFail(long j, String str, String str2) {
        flowEndFail(j, str, str2, "");
    }

    public final void flowEndNewStartFound(long j, String str) {
        C12060fs.A0P(str, 1);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        synchronized (this) {
            if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
                this.qpL.markerAnnotate(i, iA04, SOURCE_OF_RESTART_ANNOTATION, str);
                this.qpL.markerEndForUserFlow(i, iA04, (short) 111);
            }
            AnonymousClass003.A0w(this, j);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowEndSuccess(long j, String str) {
        C12060fs.A0P(str, 1);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        synchronized (this) {
            if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
                this.qpL.markerEndForUserFlow(i, iA04, (short) 2);
            } else {
                logUnstartedSession(i, (short) 10294, "flowEndSuccess", str);
            }
            AnonymousClass003.A0w(this, j);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public long[] flowEndTimedoutFlows() {
        int i;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        long jCurrentMonotonicTimestamp = this.qpL.currentMonotonicTimestamp();
        synchronized (this) {
            Iterator itA10 = AnonymousClass002.A10(this.flowMetadata);
            while (true) {
                i = 0;
                if (!itA10.hasNext()) {
                    break;
                }
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                long jA0L = AnonymousClass001.A0L(entryA0x.getKey());
                C24231Bh c24231Bh = (C24231Bh) entryA0x.getValue();
                long j = c24231Bh.A01;
                int i2 = 1;
                if (j > 0 && jCurrentMonotonicTimestamp - c24231Bh.A00 >= j) {
                    i = 1;
                }
                short s = 630;
                if (!c24231Bh.A02) {
                    s = 113;
                    i2 = i;
                }
                if (i2 != 0) {
                    int iA04 = AnonymousClass000.A04(jA0L);
                    this.qpL.markerEndForUserFlow((int) jA0L, iA04, s);
                    AnonymousClass001.A1N(arrayListA0t, jA0L);
                }
            }
            Iterator it = arrayListA0t.iterator();
            while (it.hasNext()) {
                AnonymousClass003.A0w(this, AnonymousClass002.A0U(it));
            }
        }
        long[] jArr = new long[arrayListA0t.size()];
        int size = arrayListA0t.size();
        while (i < size) {
            jArr[i] = AnonymousClass001.A0L(arrayListA0t.get(i));
            i++;
        }
        return jArr;
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowEndTimeout(long j) {
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        synchronized (this) {
            if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
                this.qpL.markerEndForUserFlow(i, iA04, (short) 113);
            }
            AnonymousClass003.A0w(this, j);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowMarkError(long j, String str, String str2) {
        C12060fs.A0P(str, 1);
        flowMarkDebugInfo(j, str, true, str2);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowMarkPoint(long j, String str) {
        C12060fs.A0P(str, 1);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
            this.qpL.markerPoint(i, iA04, str);
        } else {
            logUnstartedSession(i, (short) 10088, str, "");
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowStart(long j, UserFlowConfig userFlowConfig) {
        C12060fs.A0P(userFlowConfig, 1);
        flowStartInternal(j, userFlowConfig, false, null, -1L);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowStartEx(long j, UserFlowConfig userFlowConfig, long j2) {
        C12060fs.A0P(userFlowConfig, 1);
        flowStartInternal(j, userFlowConfig, false, null, j2);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public long flowStartForMarker(int i, String str, boolean z) {
        C12060fs.A0P(str, 1);
        long jIncrementAndGet = i | (INSTANCE_KEY_COUNTER.incrementAndGet() << 32);
        UserFlowConfig userFlowConfig = new UserFlowConfig(str, z);
        userFlowConfig.mTtlMs = -1L;
        flowStartInternal(jIncrementAndGet, userFlowConfig, false, null, -1L);
        return jIncrementAndGet;
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public boolean flowStartIfNotOngoing(long j, UserFlowConfig userFlowConfig) {
        C12060fs.A0P(userFlowConfig, 1);
        return flowStartInternal(j, userFlowConfig, true, null, -1L);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public Long flowStartIfNotOngoingForMarker(int i, int i2, String str, boolean z, long j) {
        C12060fs.A0P(str, 2);
        long j2 = i | (i2 << 32);
        UserFlowConfig userFlowConfig = new UserFlowConfig(str, z);
        userFlowConfig.mTtlMs = j;
        if (flowStartInternal(j2, userFlowConfig, true, null, -1L)) {
            return Long.valueOf(j2);
        }
        return null;
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public long generateFlowId(int i, int i2) {
        return i | (i2 << 32);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public long generateNewFlowId(int i) {
        return i | (INSTANCE_KEY_COUNTER.incrementAndGet() << 32);
    }

    public final synchronized int[] getOngoingFlows() {
        int[] iArr;
        iArr = new int[this._ongoingFlows.size()];
        Iterator<Long> it = this._ongoingFlows.iterator();
        int i = 0;
        while (it.hasNext()) {
            iArr[i] = (int) AnonymousClass002.A0U(it);
            i++;
        }
        return iArr;
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public synchronized boolean isOngoingFlow(long j) {
        return AnonymousClass002.A1T(this, j);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ PointEditor markPointWithEditor(long j, String str) {
        return markPointWithEditor(j, str, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public synchronized void onAppBackgrounded() {
        Iterator<Long> it = this.ongoingBgCancellableFlows.iterator();
        while (it.hasNext()) {
            this.flowMetadata.remove(Long.valueOf(AnonymousClass002.A0U(it)));
        }
        this._ongoingFlows.removeAll(this.ongoingBgCancellableFlows);
        this.ongoingBgCancellableFlows.clear();
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public MarkerEditor withFlow(long j) {
        int iA04 = AnonymousClass000.A04(j);
        MarkerEditor markerEditorWithMarker = this.qpL.withMarker((int) j, iA04);
        C12060fs.A0L(markerEditorWithMarker);
        return markerEditorWithMarker;
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowAnnotate(long j, String str, double d) {
        flowAnnotate(j, str, d, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowAnnotate(long j, String str, long j2) {
        flowAnnotate(j, str, j2, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowAnnotate(long j, String str, double d, String str2) {
        C12060fs.A0R(str, 1, str2);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
            this.qpL.markerAnnotate(i, iA04, str, d);
        } else {
            logUnstartedSession(i, (short) 10087, str, str2);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowAnnotate(long j, String str, long j2, String str2) {
        C12060fs.A0R(str, 1, str2);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
            this.qpL.markerAnnotate(i, iA04, str, j2);
        } else {
            logUnstartedSession(i, (short) 10087, str, str2);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowAnnotate(long j, String str, int i) {
        flowAnnotate(j, str, i, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowAnnotate(long j, String str, boolean z) {
        flowAnnotate(j, str, z, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowAnnotate(long j, String str, String str2) {
        flowAnnotate(j, str, str2, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowAnnotate(long j, String str, int i, String str2) {
        C12060fs.A0R(str, 1, str2);
        int i2 = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
            this.qpL.markerAnnotate(i2, iA04, str, i);
        } else {
            logUnstartedSession(i2, (short) 10087, str, str2);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowAnnotate(long j, String str, String str2, String str3) {
        C12060fs.A0R(str, 1, str3);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
            this.qpL.markerAnnotate(i, iA04, str, str2);
        } else {
            logUnstartedSession(i, (short) 10087, str, str3);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowAnnotate(long j, String str, boolean z, String str2) {
        C12060fs.A0R(str, 1, str2);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
            this.qpL.markerAnnotate(i, iA04, str, z);
        } else {
            logUnstartedSession(i, (short) 10087, str, str2);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowAnnotate(long j, String str, String[] strArr, String str2) {
        C12060fs.A0R(str, 1, str2);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (this.strictMode && !AnonymousClass002.A1T(this, j)) {
            logUnstartedSession(i, (short) 10087, str, str2);
        } else {
            if (strArr == null) {
                return;
            }
            this.qpL.markerAnnotate(i, iA04, str, strArr);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowAnnotate(long j, String str, long[] jArr, String str2) {
        C12060fs.A0V(str, jArr);
        C12060fs.A0P(str2, 3);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (!this.strictMode || AnonymousClass002.A1T(this, j)) {
            this.qpL.markerAnnotate(i, iA04, str, jArr);
        } else {
            logUnstartedSession(i, (short) 10087, str, str2);
        }
    }

    public UserFlowLoggerImpl(QuickPerformanceLogger quickPerformanceLogger, boolean z, boolean z2) {
        C12060fs.A0P(quickPerformanceLogger, 0);
        this.strictMode = z;
        this.annotateTriggerSourceAsCrucial = z2;
        this.qpL = quickPerformanceLogger;
        this._ongoingFlows = AnonymousClass000.A0x();
        this.ongoingBgCancellableFlows = AnonymousClass000.A0x();
        this.flowMetadata = AnonymousClass000.A0w();
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowAnnotateWithCrucialData(long j, String str, String str2) {
        flowAnnotateWithCrucialData(j, str, str2, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowCancelAtPoint(long j, String str, String str2, String str3) {
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        this.qpL.markerAnnotate(i, iA04, CANCEL_REASON_ANNOTATION, str2);
        synchronized (this) {
            if (this.strictMode && !AnonymousClass002.A1T(this, j)) {
                logUnstartedSession(i, (short) 10294, AbstractC10410d4.A0G("flowCancelAtPoint|", str2), str3);
            } else {
                this.qpL.markerEndForUserFlow(i, str, iA04, (short) 4);
            }
            AnonymousClass003.A0w(this, j);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowEndCancel(long j, String str, String str2) {
        flowCancelAtPoint(j, null, str, str2);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowEndFail(long j, String str, String str2, String str3) {
        C12060fs.A0P(str, 1);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        flowMarkError(j, str, str2);
        synchronized (this) {
            if (this.strictMode && !AnonymousClass002.A1T(this, j)) {
                logUnstartedSession(i, (short) 10294, AbstractC10410d4.A0G("flowEndFail|", str), str3);
            } else {
                this.qpL.markerEndForUserFlow(i, iA04, (short) 3);
            }
            AnonymousClass003.A0w(this, j);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowEndSuccess(long j) {
        flowEndSuccess(j, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public /* synthetic */ void flowMarkPoint(long j, String str, String str2) {
        flowMarkPoint(j, str, str2, "");
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowStart(long j, String str, boolean z) {
        C12060fs.A0P(str, 1);
        UserFlowConfig userFlowConfig = new UserFlowConfig(str, z);
        userFlowConfig.mTtlMs = -1L;
        flowStartInternal(j, userFlowConfig, false, null, -1L);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public boolean flowStartIfNotOngoing(long j, String str, UserFlowConfig userFlowConfig) {
        C12060fs.A0Q(str, 1, userFlowConfig);
        return flowStartInternal(j, userFlowConfig, true, str, -1L);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public PointEditor markPointWithEditor(long j, String str, String str2) {
        C12060fs.A0V(str, str2);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (this.strictMode && !AnonymousClass002.A1T(this, j)) {
            logUnstartedSession(i, (short) 10088, str, str2);
            return C239019v.A00;
        }
        PointEditor pointEditor = this.qpL.withMarker(i, iA04).pointEditor(str);
        C12060fs.A0L(pointEditor);
        return pointEditor;
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public UserFlowLoggerImpl(QuickPerformanceLogger quickPerformanceLogger) {
        this(quickPerformanceLogger, false, false);
        C12060fs.A0P(quickPerformanceLogger, 0);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowAnnotateWithCrucialData(long j, String str, int i, String str2) {
        C12060fs.A0R(str, 1, str2);
        int i2 = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (this.strictMode && !AnonymousClass002.A1T(this, j)) {
            logUnstartedSession(i2, (short) 10087, str, str2);
        } else {
            this.qpL.markerAnnotateCrucialForUserFlow(i2, iA04, str, i);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowMarkPoint(long j, String str, String str2, String str3) {
        C12060fs.A0R(str, 1, str3);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (this.strictMode && !AnonymousClass002.A1T(this, j)) {
            logUnstartedSession(i, (short) 10088, str, str3);
            return;
        }
        MarkerEditor markerEditorWithMarker = this.qpL.withMarker(i, iA04);
        markerEditorWithMarker.pointEditor(str).addPointData(DEBUG_INFO_ANNOTATION, str2);
        markerEditorWithMarker.markerEditingCompleted();
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowStart(long j, String str, boolean z, long j2) {
        C12060fs.A0P(str, 1);
        UserFlowConfig userFlowConfig = new UserFlowConfig(str, z);
        userFlowConfig.mTtlMs = j2;
        flowStartInternal(j, userFlowConfig, false, null, -1L);
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowAnnotateWithCrucialData(long j, String str, String str2, String str3) {
        C12060fs.A0R(str, 1, str3);
        int i = (int) j;
        int iA04 = AnonymousClass000.A04(j);
        if (this.strictMode && !AnonymousClass002.A1T(this, j)) {
            logUnstartedSession(i, (short) 10087, str, str3);
        } else {
            this.qpL.markerAnnotateCrucialForUserFlow(i, iA04, str, str2);
        }
    }

    @Override // com.facebook.quicklog.reliability.UserFlowLogger
    public void flowStart(long j, String str, UserFlowConfig userFlowConfig) {
        C12060fs.A0V(str, userFlowConfig);
        flowStartInternal(j, userFlowConfig, false, str, -1L);
    }
}
