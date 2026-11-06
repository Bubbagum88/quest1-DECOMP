package X;

import android.os.MessageQueue;
import android.os.Trace;
import com.facebook.perf.background.BackgroundStartupDetector;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.288, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass288 {
    public static final void A00(int i) {
        ArrayList<C2S2> arrayList;
        AbstractC21150yC.A00(AbstractC10410d4.A0C("coldStartMode=", i));
        try {
            synchronized (BackgroundStartupDetector.class) {
                try {
                    BackgroundStartupDetector._coldStartMode = i;
                    C18D.A0D(BackgroundStartupDetector.tag, "coldStartMode=%s", i != 1 ? i != 2 ? i != 3 ? "PROBABLY_FOREGROUND" : "DEFINITELY_FOREGROUND" : "PROBABLY_BACKGROUND" : "DEFINITELY_BACKGROUND");
                    arrayList = BackgroundStartupDetector.getColdStartModeCallbacks;
                    BackgroundStartupDetector.getColdStartModeCallbacks = new ArrayList<>();
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (arrayList != null) {
                Iterator<C2S2> it = arrayList.iterator();
                C12060fs.A0L(it);
                if (it.hasNext()) {
                    C12060fs.A0L(it.next());
                    throw new NullPointerException("onColdStartMode");
                }
            }
            Iterator<C2S0> it2 = BackgroundStartupDetector.listeners.iterator();
            C12060fs.A0L(it2);
            if (it2.hasNext()) {
                it2.next();
            }
        } finally {
            Trace.endSection();
        }
    }

    public static final void A01(final BackgroundStartupDetector backgroundStartupDetector, boolean z) {
        if (z) {
            backgroundStartupDetector.handler.getLooper().getQueue().addIdleHandler(new MessageQueue.IdleHandler() { // from class: X.2CY
                @Override // android.os.MessageQueue.IdleHandler
                public final boolean queueIdle() {
                    backgroundStartupDetector.handleColdStartQueueDrained();
                    return false;
                }
            });
        } else {
            backgroundStartupDetector.handler.sendEmptyMessage(BackgroundStartupDetector.COLDSTART_QUEUE_DRAINED);
        }
    }

    public static final void A02(boolean z) {
        Boolean bool = BackgroundStartupDetector.isBackgroundState;
        Boolean boolValueOf = Boolean.valueOf(z);
        if (boolValueOf.equals(bool)) {
            return;
        }
        C18D.A0D(BackgroundStartupDetector.tag, "bgMode=%s reason=%s", z ? "BACKGROUND" : "FOREGROUND", BackgroundStartupDetector.backgroundStateReason);
        BackgroundStartupDetector.isBackgroundState = boolValueOf;
        Iterator<C2S0> it = BackgroundStartupDetector.listeners.iterator();
        C12060fs.A0L(it);
        if (it.hasNext()) {
            it.next();
            throw new NullPointerException("onIsBackgroundChange");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x001a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.perf.background.BackgroundStartupDetector A03(android.app.Application r5, boolean r6, boolean r7, boolean r8, boolean r9, boolean r10) {
        /*
            r4 = this;
            r0 = 0
            X.C12060fs.A0P(r5, r0)
            com.facebook.perf.background.BackgroundStartupDetector r0 = com.facebook.perf.background.BackgroundStartupDetector.backgroundStartupDetector
            if (r0 == 0) goto Lb
            com.facebook.perf.background.BackgroundStartupDetector r3 = com.facebook.perf.background.BackgroundStartupDetector.backgroundStartupDetector
            return r3
        Lb:
            com.facebook.perf.background.BackgroundStartupDetector.skipManualActivityOnCreate = r9
            android.os.Looper r2 = r5.getMainLooper()
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 34
            if (r1 < r0) goto L1a
            r0 = 2
            if (r7 != 0) goto L1b
        L1a:
            r0 = 1
        L1b:
            X.C12060fs.A0O(r2)
            com.facebook.perf.background.BackgroundStartupDetector r3 = new com.facebook.perf.background.BackgroundStartupDetector
            r3.<init>(r2, r0, r8)
            com.facebook.perf.background.BackgroundStartupDetector.backgroundStartupDetector = r3
            com.facebook.perf.background.BackgroundStartupDetector$activityLifecycleCallbacks$1 r0 = r3.activityLifecycleCallbacks
            r5.registerActivityLifecycleCallbacks(r0)
            X.287 r1 = X.AnonymousClass287.A00()
            X.C12060fs.A0L(r1)
            X.291 r0 = X.AnonymousClass291.A01
            X.291 r1 = r1.A00
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L47
            java.lang.String r0 = "BackgroundStartupDetector"
        L3d:
            com.facebook.perf.background.BackgroundStartupDetector.tag = r0
            if (r10 == 0) goto L54
            r0 = 1
            com.facebook.perf.background.BackgroundStartupDetector.deferredColdStartQueueDrainPost = r0
            com.facebook.perf.background.BackgroundStartupDetector.deferredColdStartQueueDrainIdleHandlerStrategy = r6
            return r3
        L47:
            if (r1 == 0) goto L52
            java.lang.String r1 = r1.A00
        L4b:
            java.lang.String r0 = "BackgroundStartupDetector/"
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r1)
            goto L3d
        L52:
            r1 = 0
            goto L4b
        L54:
            A01(r3, r6)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass288.A03(android.app.Application, boolean, boolean, boolean, boolean, boolean):com.facebook.perf.background.BackgroundStartupDetector");
    }
}
