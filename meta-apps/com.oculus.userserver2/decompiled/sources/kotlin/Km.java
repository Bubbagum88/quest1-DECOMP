package kotlin;

import com.facebook.acra.ErrorReporter;
import com.facebook.common.jniexecutors.PooledNativeRunnable;
import com.facebook.common.objectpool.ObjectPool;
import java.lang.reflect.Array;

/* loaded from: classes.dex */
public final class Km<T> {
    public int A00;
    public long A01;
    public T[] A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final LC A06;
    public final ObjectPool.Allocator<T> A07;

    public Km(JC jc, LC lc) {
        int max = Math.max(16, 0);
        this.A05 = max;
        this.A04 = Math.max(max, ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
        this.A03 = Math.max(16, 1);
        this.A07 = jc;
        this.A06 = lc;
        this.A02 = (T[]) ((Object[]) Array.newInstance((Class<?>) PooledNativeRunnable.class, max));
    }

    public static void A00(Km km, int i) {
        T[] tArr = (T[]) ((Object[]) Array.newInstance((Class<?>) PooledNativeRunnable.class, i));
        T[] tArr2 = km.A02;
        System.arraycopy(tArr2, 0, tArr, 0, Math.min(tArr2.length, i));
        km.A02 = tArr;
        km.A00 = Math.min(km.A00, i);
    }
}
