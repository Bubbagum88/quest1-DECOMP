package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0A3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A3 {

    @SuppressLint({"BadMethodUse-java.util.concurrent.Executors.newSingleThreadExecutor"})
    public static final Executor A04 = Executors.newSingleThreadExecutor();
    public final Handler A00;
    public final C04Q A01;
    public final C0A8 A02;
    public final AtomicBoolean A03 = new AtomicBoolean(false);

    public final void A00(final C05590k5 c05590k5) {
        A04.execute(new Runnable(c05590k5, this) { // from class: X.07e
            public static final String __redex_internal_original_name = "CounterAnalytics$StoreEventTask";
            public C05590k5 A00;
            public final /* synthetic */ C0A3 A01;

            {
                this.A01 = this;
                this.A00 = c05590k5;
            }

            @Override // java.lang.Runnable
            public final void run() {
                C0A3 c0a3 = this.A01;
                C0A8 c0a8 = c0a3.A02;
                C05590k5 c05590k52 = this.A00;
                if (c0a8.A00 == Integer.MAX_VALUE) {
                    C0Qr.A0F("CounterSession", "Reached max counterEvents probably due to upload failure, clearing old events");
                    c0a8.A04.clear();
                    c0a8.A00 = 0;
                }
                String strA0D = C003303x.A0D("fbns_counters", "_", C05590k5.A00(c05590k52), "_", c05590k52.A02);
                Map<String, C05590k5> map = c0a8.A04;
                if (map.containsKey(strA0D)) {
                    C07880pP c07880pP = map.get(strA0D).A00;
                    C07880pP c07880pP2 = c05590k52.A00;
                    c07880pP.A00 += c07880pP2.A00;
                    c07880pP.A02 += c07880pP2.A02;
                    c07880pP.A01 = Math.max(c07880pP.A01, c07880pP2.A01);
                } else {
                    map.put(strA0D, c05590k52);
                }
                int i = c0a8.A00 + 1;
                c0a8.A00 = i;
                if (i >= 50) {
                    C0A3.A04.execute(new C09n(c0a3));
                    return;
                }
                AtomicBoolean atomicBoolean = c0a3.A03;
                if (!atomicBoolean.compareAndSet(false, true) || c0a3.A00.sendEmptyMessageDelayed(1, 300000L)) {
                    return;
                }
                atomicBoolean.set(false);
            }
        });
    }

    public C0A3(Context context, InterfaceC03340bi interfaceC03340bi) {
        C03850dO c03850dOA00 = C03850dO.A00(context);
        this.A01 = new C04Q(new C04S(interfaceC03340bi), "725056107548211|0e20c3123a90c76c02c901b7415ff67f", new C0fS(context, c03850dOA00).A01());
        final Looper mainLooper = context.getMainLooper();
        this.A00 = new Handler(mainLooper) { // from class: X.07T
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                if (message.what == 1) {
                    C0A3 c0a3 = this;
                    c0a3.A03.set(false);
                    C0A3.A04.execute(new C09n(c0a3));
                }
            }
        };
        this.A02 = new C0A8(c03850dOA00.A01, c03850dOA00.A00);
    }
}
