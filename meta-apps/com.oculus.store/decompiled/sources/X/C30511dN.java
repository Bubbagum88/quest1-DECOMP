package X;

import android.os.SystemClock;
import android.util.Base64;
import com.facebook.common.dextricks.StringTreeSet;
import com.google.common.base.Supplier;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

/* renamed from: X.1dN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30511dN implements Supplier {
    public final int $t;

    public C30511dN(int i) {
        this.$t = i;
    }

    @Override // com.google.common.base.Supplier
    public final Object get() {
        long jElapsedRealtime;
        switch (this.$t) {
            case 0:
                byte[] bArr = new byte[12];
                C0P6.A09.nextBytes(bArr);
                return Base64.encodeToString(bArr, 10);
            case 1:
            case 5:
                jElapsedRealtime = 0;
                break;
            case 2:
                jElapsedRealtime = SystemClock.elapsedRealtime();
                break;
            case 3:
                ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor(new ThreadFactoryC30251cs("Loader:ProgressiveMediaPeriod", 2));
                C12060fs.A0L(executorServiceNewSingleThreadExecutor);
                return new C04570Ji(new C52482fv(2), executorServiceNewSingleThreadExecutor);
            case 4:
                ExecutorService executorServiceNewSingleThreadExecutor2 = Executors.newSingleThreadExecutor(new ThreadFactoryC30251cs("SingleSampleMediaPeriod", 2));
                C12060fs.A0L(executorServiceNewSingleThreadExecutor2);
                return executorServiceNewSingleThreadExecutor2;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                throw AnonymousClass000.A0X();
            default:
                return null;
        }
        return Long.valueOf(jElapsedRealtime);
    }
}
