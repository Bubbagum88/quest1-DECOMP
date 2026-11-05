package kotlin;

import com.facebook.common.time.RealtimeSinceBootClock;
import com.facebook.imagepipeline.producers.HttpUrlConnectionNetworkFetcher;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1g1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1g1 extends C1g3<HttpUrlConnectionNetworkFetcher.HttpUrlConnectionNetworkFetchState> {
    public final C0Q5 A00;
    public final ExecutorService A01;

    public C1g1(int i) {
        RealtimeSinceBootClock realtimeSinceBootClock = RealtimeSinceBootClock.A00;
        this.A01 = Executors.newFixedThreadPool(3);
        this.A00 = realtimeSinceBootClock;
    }

    public C1g1() {
        RealtimeSinceBootClock realtimeSinceBootClock = RealtimeSinceBootClock.A00;
        this.A01 = Executors.newFixedThreadPool(3);
        this.A00 = realtimeSinceBootClock;
    }
}
