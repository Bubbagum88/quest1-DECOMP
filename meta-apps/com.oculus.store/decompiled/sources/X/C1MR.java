package X;

import com.facebook.react.devsupport.CxxInspectorPackagerConnection;
import com.facebook.react.modules.network.InspectorNetworkReporter;
import com.facebook.react.modules.websocket.WebSocketModule;
import com.facebook.tigon.iface.TigonRequest;
import java.util.ArrayDeque;
import java.util.Collections;
import java.util.List;
import java.util.Random;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;

/* renamed from: X.1MR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MR {
    public static final List<C1N8> A0N = Collections.singletonList(C1N8.HTTP_1_1);
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public String A05;
    public ScheduledExecutorService A06;
    public ScheduledFuture<?> A07;
    public C1M4 A08;
    public C26401Nl A09;
    public C1MQ A0A;
    public C26121Mj A0B;
    public boolean A0C;
    public boolean A0D;
    public boolean A0E;
    public final long A0F;
    public final Runnable A0G;
    public final String A0H;
    public final Random A0K;
    public final C1K2 A0L;
    public final AbstractC26451Nq A0M;
    public final ArrayDeque<C1L8> A0J = AnonymousClass000.A0s();
    public final ArrayDeque<Object> A0I = AnonymousClass000.A0s();
    public int A00 = -1;

    public C1MR(Random random, C1K2 c1k2, AbstractC26451Nq abstractC26451Nq, long j) {
        String str = c1k2.A00;
        if (!TigonRequest.GET.equals(str)) {
            throw AbstractC10410d4.A01("Request must be GET: ", str);
        }
        this.A0L = c1k2;
        this.A0M = abstractC26451Nq;
        this.A0K = random;
        this.A0F = j;
        byte[] bArr = new byte[16];
        random.nextBytes(bArr);
        this.A0H = C1L6.A02(bArr).A01();
        this.A0G = new Runnable() { // from class: X.1MS
            public static final String __redex_internal_original_name = "RealWebSocket$$ExternalSyntheticLambda0";

            /* JADX WARN: Code restructure failed: missing block: B:45:0x00bb, code lost:
            
                throw X.AnonymousClass000.A0V(r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:59:0x00e9, code lost:
            
                return;
             */
            /* JADX WARN: Removed duplicated region for block: B:22:0x0058 A[Catch: all -> 0x00ed, TryCatch #4 {all -> 0x00ed, blocks: (B:21:0x0051, B:22:0x0058, B:24:0x005c, B:26:0x006b, B:27:0x0083, B:45:0x00bb, B:34:0x0093, B:35:0x009a, B:37:0x009e, B:46:0x00bc, B:48:0x00c6, B:49:0x00c9, B:54:0x00da, B:56:0x00de, B:53:0x00d7, B:42:0x00b1, B:44:0x00b7, B:41:0x00ab, B:51:0x00d2), top: B:76:0x0051, outer: #2, inners: #1 }] */
            /* JADX WARN: Removed duplicated region for block: B:56:0x00de A[Catch: all -> 0x00ed, TRY_LEAVE, TryCatch #4 {all -> 0x00ed, blocks: (B:21:0x0051, B:22:0x0058, B:24:0x005c, B:26:0x006b, B:27:0x0083, B:45:0x00bb, B:34:0x0093, B:35:0x009a, B:37:0x009e, B:46:0x00bc, B:48:0x00c6, B:49:0x00c9, B:54:0x00da, B:56:0x00de, B:53:0x00d7, B:42:0x00b1, B:44:0x00b7, B:41:0x00ab, B:51:0x00d2), top: B:76:0x0051, outer: #2, inners: #1 }] */
            /* JADX WARN: Removed duplicated region for block: B:76:0x0051 A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:86:0x00e3 A[SYNTHETIC] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 247
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1MS.run():void");
            }
        };
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r6v0 X.1MR) */
    public static synchronized boolean A00(C1MR c1mr, C1L8 c1l8, int i) {
        synchronized (c1mr) {
            if (!c1mr.A0E && !c1mr.A0D) {
                long jA04 = c1mr.A04 + c1l8.A04();
                if (jA04 <= CxxInspectorPackagerConnection.MAX_QUEUE_SIZE) {
                    c1mr.A04 = jA04;
                    c1mr.A0I.add(new C1OJ(c1l8, i));
                    ScheduledExecutorService scheduledExecutorService = c1mr.A06;
                    if (scheduledExecutorService != null) {
                        scheduledExecutorService.execute(c1mr.A0G);
                    }
                    return true;
                }
                c1mr.A01(1001, null);
            }
            return false;
        }
    }

    public final void A01(int i, String str) {
        C1L8 c1l8A01;
        synchronized (this) {
            String strA00 = C1O9.A00(i);
            if (strA00 != null) {
                throw AnonymousClass000.A0V(strA00);
            }
            if (str != null) {
                c1l8A01 = C1L6.A01(str);
                if (c1l8A01.A04() > 123) {
                    throw AbstractC10410d4.A01("reason.size() > 123: ", str);
                }
            } else {
                c1l8A01 = null;
            }
            if (!this.A0E && !this.A0D) {
                this.A0D = true;
                this.A0I.add(new C1OK(c1l8A01, i));
                ScheduledExecutorService scheduledExecutorService = this.A06;
                if (scheduledExecutorService != null) {
                    scheduledExecutorService.execute(this.A0G);
                }
            }
        }
    }

    public final void A02(final Exception exc) {
        String str;
        synchronized (this) {
            if (this.A0E) {
                return;
            }
            this.A0E = true;
            C26401Nl c26401Nl = this.A09;
            this.A09 = null;
            ScheduledFuture<?> scheduledFuture = this.A07;
            if (scheduledFuture != null) {
                scheduledFuture.cancel(false);
            }
            ScheduledExecutorService scheduledExecutorService = this.A06;
            if (scheduledExecutorService != null) {
                scheduledExecutorService.shutdown();
            }
            try {
                AbstractC26451Nq abstractC26451Nq = this.A0M;
                if (abstractC26451Nq instanceof C25541Jv) {
                    C25541Jv c25541Jv = (C25541Jv) abstractC26451Nq;
                    C12060fs.A0P(exc, 1);
                    WebSocketModule webSocketModule = c25541Jv.A01;
                    int i = c25541Jv.A00;
                    if (C1FG.A00.fuseboxWebSocketEventsEnabled() && (str = (String) AnonymousClass001.A0c(webSocketModule.A02, i)) != null) {
                        InspectorNetworkReporter.reportWebSocketClosed(str);
                    }
                    webSocketModule.A02.remove(Integer.valueOf(i));
                    WebSocketModule.A03(webSocketModule, exc.getMessage(), i);
                } else {
                    C1KO c1ko = (C1KO) abstractC26451Nq;
                    C12060fs.A0P(exc, 1);
                    CxxInspectorPackagerConnection.DelegateImpl delegateImpl = c1ko.A00;
                    final CxxInspectorPackagerConnection.WebSocketDelegate webSocketDelegate = c1ko.A01;
                    delegateImpl.scheduleCallback(new Runnable() { // from class: X.1KP
                        public static final String __redex_internal_original_name = "CxxInspectorPackagerConnection$DelegateImpl$connectWebSocket$webSocket$1$onFailure$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            String message = exc.getMessage();
                            CxxInspectorPackagerConnection.WebSocketDelegate webSocketDelegate2 = webSocketDelegate;
                            if (message == null) {
                                message = "<Unknown error>";
                            }
                            webSocketDelegate2.didFailWithError(null, message);
                            webSocketDelegate2.close();
                        }
                    }, 0L);
                }
            } finally {
                AbstractC25731Ku.A0B(c26401Nl);
            }
        }
    }
}
