package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Handler;
import android.os.UserManager;
import java.util.ArrayList;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1W5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1W5 {
    public final long A00;
    public final C1XA A01;
    public final /* synthetic */ C1W7 A02;

    public C1W5(C1XA c1xa, C1W7 c1w7, long j) {
        this.A02 = c1w7;
        this.A01 = c1xa;
        this.A00 = j;
    }

    public final void A00() {
        C1W7 c1w7 = this.A02;
        CompletableFuture<Void> completableFuture = c1w7.A0A;
        if (completableFuture.isDone()) {
            return;
        }
        Context context = c1w7.A03;
        long millis = TimeUnit.NANOSECONDS.toMillis(System.nanoTime()) - this.A00;
        C12060fs.A0P(context, 0);
        C1WO c1wo = new C1WO(context, C1VU.A0C, C1WM.A01);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A06(millis);
            c1wo.A04(C1WM.A05);
            c1wo.A02();
        }
        completableFuture.complete(null);
    }

    /* JADX WARN: Removed duplicated region for block: B:46:0x0107 A[Catch: all -> 0x01d8, TryCatch #7 {, blocks: (B:28:0x00a9, B:30:0x00af, B:31:0x00b9, B:33:0x00bf, B:35:0x00cd, B:37:0x00cf, B:38:0x00e4, B:39:0x00ed, B:41:0x00f3, B:44:0x0101, B:46:0x0107, B:47:0x010f, B:49:0x011d, B:57:0x0149, B:62:0x0156, B:61:0x0153, B:64:0x0158, B:66:0x0167, B:68:0x0176), top: B:103:0x00a9, inners: #1, #3, #9 }] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x019e  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x011d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01() throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 475
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1W5.A01():void");
    }

    public final void A02(final String str) {
        if (str == null) {
            str = "Unknown Subscribe Error";
        }
        final C1W7 c1w7 = this.A02;
        final Context context = c1w7.A03;
        C1WE c1we = c1w7.A08;
        C1WM.A04(context, str, c1we.A00, c1we.A01, c1w7.A0C.get());
        new Handler(context.getMainLooper()).post(new Runnable(this) { // from class: X.1Wz
            public static final String __redex_internal_original_name = "SubscribeHandler$SubscribeCallback$2";
            public final /* synthetic */ C1W5 A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A01.A02(str);
            }
        });
        AtomicReference<Runnable> atomicReference = c1w7.A0D;
        if (atomicReference.get() == null) {
            final Runnable runnable = new Runnable() { // from class: X.1WA
                public static final String __redex_internal_original_name = "SubscribeHandler$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    Integer num;
                    C1W7 c1w72 = c1w7;
                    C1WE c1we2 = c1w72.A08;
                    synchronized (c1we2) {
                        num = c1we2.A02;
                    }
                    if (num == C1VU.A01) {
                        ScheduledExecutorService scheduledExecutorService = c1w72.A0J;
                        if (scheduledExecutorService == null) {
                            c1w72.A02();
                            return;
                        }
                        try {
                            scheduledExecutorService.schedule(new C1WB(new C1W5(c1we2.A03, c1w72, TimeUnit.NANOSECONDS.toMillis(System.nanoTime())), c1w72, c1w72.A0C.incrementAndGet()), (long) (C1W7.A0P * Math.random()), TimeUnit.MILLISECONDS);
                        } catch (RejectedExecutionException e) {
                            C1WM.A09(c1w72.A03, e);
                        }
                    }
                }
            };
            UserManager userManager = (UserManager) context.getSystemService(UserManager.class);
            if (userManager == null || userManager.isUserUnlocked()) {
                return;
            }
            final IntentFilter intentFilter = new IntentFilter("android.intent.action.USER_UNLOCKED");
            final AtomicReference atomicReference2 = new AtomicReference();
            final AtomicBoolean atomicBooleanA0y = AnonymousClass001.A0y();
            final Runnable runnable2 = new Runnable() { // from class: X.0nG
                public static final String __redex_internal_original_name = "StaticUtilWrapper$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    AtomicBoolean atomicBoolean = atomicBooleanA0y;
                    Context context2 = context;
                    AtomicReference atomicReference3 = atomicReference2;
                    Runnable runnable3 = runnable;
                    if (AnonymousClass002.A1b(atomicBoolean)) {
                        Object obj = atomicReference3.get();
                        obj.getClass();
                        context2.unregisterReceiver((BroadcastReceiver) obj);
                        runnable3.run();
                    }
                }
            };
            atomicReference2.set(new C20070w3(new InterfaceC20140wA() { // from class: X.0sX
                @Override // X.InterfaceC20140wA
                public final ArrayList<IntentFilter> A7m() {
                    ArrayList<IntentFilter> arrayListA0t = AnonymousClass000.A0t();
                    arrayListA0t.add(intentFilter);
                    return arrayListA0t;
                }

                @Override // X.InterfaceC20140wA
                public final void AGS(Context context2, Intent intent) {
                    runnable2.run();
                }
            }));
            context.registerReceiver((BroadcastReceiver) atomicReference2.get(), intentFilter);
            if (userManager.isUserUnlocked()) {
                runnable2.run();
            }
            Runnable runnable3 = new Runnable() { // from class: X.0nL
                public static final String __redex_internal_original_name = "StaticUtilWrapper$$ExternalSyntheticLambda1";

                @Override // java.lang.Runnable
                public final void run() {
                    AtomicBoolean atomicBoolean = atomicBooleanA0y;
                    Context context2 = context;
                    AtomicReference atomicReference3 = atomicReference2;
                    if (AnonymousClass002.A1b(atomicBoolean)) {
                        Object obj = atomicReference3.get();
                        obj.getClass();
                        context2.unregisterReceiver((BroadcastReceiver) obj);
                    }
                }
            };
            if (C04G.A00(null, runnable3, atomicReference)) {
                return;
            }
            runnable3.run();
        }
    }
}
