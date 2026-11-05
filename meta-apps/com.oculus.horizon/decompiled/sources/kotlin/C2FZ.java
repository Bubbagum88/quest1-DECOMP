package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2FZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2FZ {
    public final C11112Hh A00;
    public final C2Hj A01;
    public final C02410Px A02;

    @GuardedBy("mLock")
    @VisibleForTesting
    public final Set<String> A03;
    public final CountDownLatch A04;
    public final C2HV A05;
    public final C2HU A06;

    static {
        TimeUnit.HOURS.toMillis(2L);
        TimeUnit.MINUTES.toMillis(30L);
    }

    public C2FZ(C2HV c2hv, C2HU c2hu, C11112Hh c11112Hh, C2Hj c2Hj) {
        C02410Px c02410Px;
        new Object();
        synchronized (C02410Px.class) {
            c02410Px = C02410Px.A06;
            if (c02410Px == null) {
                c02410Px = new C02410Px();
                C02410Px.A06 = c02410Px;
            }
        }
        this.A02 = c02410Px;
        this.A01 = c2Hj;
        this.A00 = c11112Hh;
        this.A06 = c2hu;
        this.A05 = c2hv;
        this.A03 = AnonymousClass001.A03();
        this.A04 = new CountDownLatch(0);
    }
}
