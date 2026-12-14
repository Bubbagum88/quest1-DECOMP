package X;

import android.os.Handler;
import android.os.Looper;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import java.util.HashSet;
import java.util.Random;

/* renamed from: X.0L0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L0 extends Handler {
    public final C0Kw A00;
    public final C0RR A01;
    public final C0L6 A02;
    public final HashSet A03;
    public final Random A04;

    public final synchronized void A01(TraceContext traceContext) {
        HashSet hashSet = this.A03;
        Long valueOf = Long.valueOf(traceContext.A06);
        if (hashSet.contains(valueOf)) {
            sendMessage(obtainMessage(3, traceContext));
            hashSet.remove(valueOf);
        }
    }

    public static void A00(TraceContext traceContext) {
        BufferLogger.writeStandardEntry(traceContext.A09, 6, 98, 0L, 0, traceContext.A08.A00("trace_config.logger_priority", 5), 0, traceContext.A06);
    }

    /* JADX WARN: Code restructure failed: missing block: B:118:0x0112, code lost:
    
        if (r15 == 0) goto L79;
     */
    @Override // android.os.Handler
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void handleMessage(android.os.Message r22) {
        /*
            Method dump skipped, instructions count: 714
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0L0.handleMessage(android.os.Message):void");
    }

    public C0L0(Looper looper, C0RR c0rr, C0L6 c0l6) {
        super(looper);
        this.A01 = c0rr;
        this.A02 = c0l6;
        this.A03 = AnonymousClass001.A0R();
        this.A00 = new C0Kw();
        this.A04 = new Random();
    }
}
