package X;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.msys.config.infranosqlite.MsysInfraNoSqliteObjectHolder;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.SlimMailbox;
import com.facebook.msys.mcd.MqttNetworkSessionPlugin;
import com.facebook.msys.mci.Execution;
import java.util.concurrent.ConcurrentLinkedQueue;

/* renamed from: X.1U6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1U6 implements C0QT {
    public C03331Ug A00;
    public Mailbox A01;
    public SlimMailbox A02;
    public final C1Tw A04;
    public final C1UZ A03 = new C1UZ();
    public final ConcurrentLinkedQueue A06 = new ConcurrentLinkedQueue();
    public final ConcurrentLinkedQueue A05 = new ConcurrentLinkedQueue();

    /* JADX WARN: Removed duplicated region for block: B:21:0x0081  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00b7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.msys.mca.SlimMailbox A00(final X.C1U6 r9, final X.C0QH r10) {
        /*
            monitor-enter(r9)
            X.1UZ r1 = r9.A03     // Catch: java.lang.Throwable -> Ld1
            java.lang.Integer r0 = X.AnonymousClass006.A00     // Catch: java.lang.Throwable -> Ld1
            X.1lt r3 = r1.A00(r0)     // Catch: java.lang.Throwable -> Ld1
            int[] r5 = X.C1h7.A00     // Catch: java.lang.Throwable -> Ld1
            int r4 = r3.ordinal()     // Catch: java.lang.Throwable -> Ld1
            r0 = r5[r4]     // Catch: java.lang.Throwable -> Ld1
            r2 = 1
            switch(r0) {
                case 1: goto L27;
                case 2: goto L34;
                case 3: goto L27;
                case 4: goto L15;
                case 5: goto L6b;
                case 6: goto L34;
                case 7: goto L46;
                case 8: goto L27;
                default: goto L15;
            }     // Catch: java.lang.Throwable -> Ld1
        L15:
            java.lang.StringBuilder r1 = X.AnonymousClass001.A0z()     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = "calling RUN_WITH_MAILBOX must not return "
            r1.append(r0)     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = X.AnonymousClass000.A0j(r3, r1)     // Catch: java.lang.Throwable -> Ld1
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)     // Catch: java.lang.Throwable -> Ld1
            throw r0     // Catch: java.lang.Throwable -> Ld1
        L27:
            java.lang.String r2 = "LazyMailbox"
            java.lang.String r1 = "Ignore run with mailbox calls after mailbox clean up start, current phase: %s"
            java.lang.Object[] r0 = new java.lang.Object[]{r3}     // Catch: java.lang.Throwable -> Ld1
            X.C0Ki.A0B(r2, r1, r0)     // Catch: java.lang.Throwable -> Ld1
            r8 = 0
            goto L44
        L34:
            com.facebook.msys.mca.SlimMailbox r1 = r9.A02     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = "the slim mailbox must not be null in the INITIALIZING phase"
            X.C0PR.A01(r1, r0)     // Catch: java.lang.Throwable -> Ld1
            if (r10 == 0) goto L42
            java.util.concurrent.ConcurrentLinkedQueue r0 = r9.A06     // Catch: java.lang.Throwable -> Ld1
            r0.add(r10)     // Catch: java.lang.Throwable -> Ld1
        L42:
            com.facebook.msys.mca.SlimMailbox r8 = r9.A02     // Catch: java.lang.Throwable -> Ld1
        L44:
            monitor-exit(r9)     // Catch: java.lang.Throwable -> Ld1
            return r8
        L46:
            if (r10 == 0) goto L4d
            java.util.concurrent.ConcurrentLinkedQueue r0 = r9.A06     // Catch: java.lang.Throwable -> Ld1
            r0.add(r10)     // Catch: java.lang.Throwable -> Ld1
        L4d:
            X.C1UD.A00()     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = "MsysBootstrapper.SlimMailbox.Create"
            com.facebook.debug.tracer.Tracer.A01(r0)     // Catch: java.lang.Throwable -> Ld1
            com.facebook.msys.mca.System r0 = com.facebook.msys.mca.System.getInstance()     // Catch: java.lang.Throwable -> Ld1
            com.facebook.msys.mci.NotificationCenter r1 = r0.mNotificationCenter     // Catch: java.lang.Throwable -> Ld1
            X.1BY r0 = new X.1BY     // Catch: java.lang.Throwable -> Ld1
            r0.<init>()     // Catch: java.lang.Throwable -> Ld1
            com.facebook.msys.mca.SlimMailbox r8 = new com.facebook.msys.mca.SlimMailbox     // Catch: java.lang.Throwable -> Ld1
            r8.<init>(r1, r0)     // Catch: java.lang.Throwable -> Ld1
            com.facebook.debug.tracer.Tracer.A00()     // Catch: java.lang.Throwable -> Ld1
            r9.A02 = r8     // Catch: java.lang.Throwable -> Ld1
            goto L7b
        L6b:
            com.facebook.msys.mca.Mailbox r1 = r9.A01     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = "the mailbox must not be null in the READY phase"
            X.C0PR.A01(r1, r0)     // Catch: java.lang.Throwable -> Ld1
            com.facebook.msys.mca.SlimMailbox r1 = r9.A02     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = "the slim mailbox must not be null in the READY phase"
            X.C0PR.A01(r1, r0)     // Catch: java.lang.Throwable -> Ld1
            com.facebook.msys.mca.SlimMailbox r8 = r9.A02     // Catch: java.lang.Throwable -> Ld1
        L7b:
            monitor-exit(r9)     // Catch: java.lang.Throwable -> Ld1
            r1 = r5[r4]
            r0 = 5
            if (r1 == r0) goto Lb7
            r0 = 7
            if (r1 != r0) goto Lc2
            X.1U9 r7 = new X.1U9
            r7.<init>()
            r1 = 0
            X.1Tw r4 = r9.A04
            X.1UA r6 = new X.1UA
            r6.<init>()
            X.1UD r5 = X.C1UD.A00()
            X.1U7 r0 = r4.A01
            java.lang.String r9 = r0.A0A
            X.1Ua r0 = X.AbstractC03281Ua.A00
            if (r0 != 0) goto La4
            X.1Ud r0 = new X.1Ud
            r0.<init>()
            X.AbstractC03281Ua.A00 = r0
        La4:
            com.facebook.msys.mci.Execution.initialize(r1, r1)
            long r0 = java.lang.System.currentTimeMillis()
            com.facebook.msys.mci.Stats.setUInt64(r2, r0)
            X.1U5 r3 = new X.1U5
            r3.<init>()
            com.facebook.msys.mci.Execution.executeAsync(r3, r2)
        Lb6:
            return r8
        Lb7:
            if (r10 == 0) goto Lb6
            X.1UJ r0 = new X.1UJ
            r0.<init>()
            com.facebook.msys.mci.Execution.executePossiblySync(r0, r2)
            return r8
        Lc2:
            java.lang.String r0 = "Unsynchronized RUN_WITH_MAILBOX code does not exist for "
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0m(r3, r0)
            java.lang.String r0 = r0.toString()
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        Ld1:
            r0 = move-exception
            monitor-exit(r9)     // Catch: java.lang.Throwable -> Ld1
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1U6.A00(X.1U6, X.0QH):com.facebook.msys.mca.SlimMailbox");
    }

    public static void A01(C1U6 c1u6) {
        int i;
        C1L4[] c1l4Arr;
        synchronized (c1u6) {
            if (!AnonymousClass002.A1W(c1u6.A03.A00(AnonymousClass006.A06), C1lt.A02)) {
                throw new AssertionError("clean_up_ready can only result in destroyed phase");
            }
            c1u6.A02 = null;
            c1u6.A01 = null;
            ConcurrentLinkedQueue concurrentLinkedQueue = c1u6.A05;
            c1l4Arr = (C1L4[]) concurrentLinkedQueue.toArray(new C1L4[0]);
            concurrentLinkedQueue.clear();
        }
        synchronized (c1u6) {
        }
        C1UD.A00();
        MsysInfraNoSqliteObjectHolder.getNetworkSession();
        MqttNetworkSessionPlugin.get();
        C1UD.A00();
        synchronized (C03361Uj.class) {
            if (C03361Uj.A00 == null) {
                C03361Uj.A00 = new C03361Uj();
            }
        }
        for (C1L4 c1l4 : c1l4Arr) {
            c1l4.A00.onCompletion(null);
        }
    }

    public static void A02(C1U6 c1u6) {
        Mailbox mailbox;
        C1L4 c1l4;
        synchronized (c1u6) {
            mailbox = c1u6.A01;
            c1l4 = (C1L4) c1u6.A05.peek();
        }
        if (mailbox == null) {
            RuntimeException A0P = AnonymousClass003.A0P("Shutdown skipped");
            Object[] objArr = {c1u6.A04.A01.A0B};
            if (C0Ki.A01.A3e(6)) {
                C0Ki.A08("LazyMailbox", StringFormatUtil.formatStrLocaleSafe("Mailbox is null, no shutdown has occurred for %s", objArr), A0P);
            }
            A01(c1u6);
            return;
        }
        C0PR.A00(c1l4);
        synchronized (C03361Uj.class) {
            if (C03361Uj.A00 == null) {
                C03361Uj.A00 = new C03361Uj();
            }
        }
        Execution.executeAsync(new C1UF(c1u6), 1);
    }

    @Override // X.C0QT
    public final boolean A5f(C0QH c0qh) {
        SlimMailbox A00 = A00(this, null);
        if (A00 == null) {
            return false;
        }
        c0qh.onCompletion(A00);
        return true;
    }

    public C1U6(C1Tw c1Tw) {
        this.A04 = c1Tw;
    }

    @Override // X.C0QT
    public final boolean A5e(C0QH c0qh) {
        return AnonymousClass000.A1X(A00(this, c0qh));
    }
}
