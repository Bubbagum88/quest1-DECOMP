package X;

import android.content.Context;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.Map;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1W7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1W7 {
    public static final long A0K;
    public static final long A0L;
    public static final long A0M;
    public static final long A0N;
    public static final long A0O;
    public static final long A0P;
    public C1W8 A00;
    public boolean A01;
    public final Context A03;
    public final C16430od A04;
    public final C1WC A05;
    public final C27671Vm A06;
    public final C1UV A09;
    public final CompletableFuture<Void> A0A;
    public final CompletableFuture<Void> A0B;
    public final boolean A0E;
    public final Map<String, String> A0G;
    public final boolean A0I;
    public volatile ScheduledExecutorService A0J;
    public final C1WE A08 = new C1WE();
    public final C1XC A07 = new C1XC(this);
    public final Object A0F = new Object();
    public final AtomicBoolean A0H = new AtomicBoolean(false);
    public final AtomicReference<Runnable> A0D = new AtomicReference<>();
    public boolean A02 = false;
    public final AtomicInteger A0C = new AtomicInteger(0);

    static {
        TimeUnit timeUnit = TimeUnit.SECONDS;
        A0K = timeUnit.toMillis(5L);
        A0P = timeUnit.toMillis(5L);
        A0L = timeUnit.toMillis(30L);
        A0M = timeUnit.toMillis(30L);
        A0O = timeUnit.toMillis(10L);
        A0N = timeUnit.toMillis(900L);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/1Vm;LX/1W8;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;LX/1WC;LX/0od;LX/1UV;ZZZLjava/util/concurrent/CompletableFuture<Ljava/lang/Void;>;Ljava/util/concurrent/CompletableFuture<Ljava/lang/Void;>;)V */
    public C1W7(Context context, C16430od c16430od, C1WC c1wc, C27671Vm c27671Vm, C1W8 c1w8, C1UV c1uv, Map map, CompletableFuture completableFuture, CompletableFuture completableFuture2, boolean z, boolean z2, boolean z3) {
        this.A03 = context;
        this.A06 = c27671Vm;
        this.A00 = c1w8;
        this.A0G = map;
        this.A05 = c1wc;
        this.A04 = c16430od;
        this.A09 = c1uv;
        this.A0I = z;
        this.A0E = z2;
        this.A01 = z3;
        this.A0B = completableFuture;
        this.A0A = completableFuture2;
    }

    public static ScheduledExecutorService A00(C1W7 c1w7) {
        ScheduledExecutorService scheduledExecutorService;
        synchronized (c1w7.A0F) {
            scheduledExecutorService = c1w7.A0J;
            if (scheduledExecutorService == null) {
                try {
                    scheduledExecutorService = (ScheduledExecutorService) new C1WG("Subscribe").call();
                    scheduledExecutorService.getClass();
                    c1w7.A0J = scheduledExecutorService;
                } catch (Exception e) {
                    throw new RuntimeException(e);
                }
            }
        }
        return scheduledExecutorService;
    }

    public static void A01(C1W5 c1w5, C1W7 c1w7) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        C27671Vm c27671Vm;
        byte[] bArr;
        Map<String, String> map;
        byte[] bytes;
        byte[] bArr2;
        byte[] bArr3;
        C1W8 c1w8 = c1w7.A00;
        boolean z = !"##UNKNOWN_VERSION##".equals(c1w8.A06);
        if (z && c1w8.A01 && c1w7.A0I) {
            c27671Vm = c1w7.A06;
            bytes = c1w8.A03;
            bArr = c1w8.A04;
            bArr2 = c1w8.A05;
            bArr3 = c1w8.A02;
        } else {
            c27671Vm = c1w7.A06;
            if (!z) {
                bArr = null;
                map = c1w7.A0G;
                String strA05 = c27671Vm.A05("", false);
                if (strA05 == null) {
                    c1w5.A02("Can't fetch client params_map.txt");
                    return;
                }
                bytes = strA05.getBytes();
                bArr2 = null;
                bArr3 = null;
                c27671Vm.A06(c1w5, map, bytes, bArr, bArr2, bArr3);
            }
            bytes = c1w8.A03;
            bArr = c1w8.A04;
            bArr2 = c1w8.A05;
            bArr3 = null;
        }
        map = c1w7.A0G;
        c27671Vm.A06(c1w5, map, bytes, bArr, bArr2, bArr3);
    }

    public final void A02() {
        if (this.A0H.compareAndSet(false, true)) {
            Context context = this.A03;
            C12060fs.A0P(context, 0);
            C1WM.A08(context, "Subscribe executor was null while the handler was still active", null);
        }
    }
}
