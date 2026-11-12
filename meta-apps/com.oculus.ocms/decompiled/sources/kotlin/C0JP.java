package kotlin;

import com.facebook.acra.ErrorReporter;
import com.facebook.common.jniexecutors.PooledNativeRunnable;
import com.facebook.common.objectpool.ObjectPool;
import java.lang.reflect.Array;

/* renamed from: X.0JP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JP<T> {
    public int A00;
    public long A01;
    public T[] A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final InterfaceC01490Jq A06;
    public final ObjectPool.Allocator<T> A07;

    public C0JP(C0V0 c0v0, InterfaceC01490Jq interfaceC01490Jq) {
        int iMax = Math.max(16, 0);
        this.A05 = iMax;
        this.A04 = Math.max(iMax, ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
        this.A03 = Math.max(16, 1);
        this.A07 = c0v0;
        this.A06 = interfaceC01490Jq;
        this.A02 = (T[]) ((Object[]) Array.newInstance((Class<?>) PooledNativeRunnable.class, iMax));
    }

    public static void A00(C0JP c0jp, int i) {
        T[] tArr = (T[]) ((Object[]) Array.newInstance((Class<?>) PooledNativeRunnable.class, i));
        T[] tArr2 = c0jp.A02;
        System.arraycopy(tArr2, 0, tArr, 0, Math.min(tArr2.length, i));
        c0jp.A02 = tArr;
        c0jp.A00 = Math.min(c0jp.A00, i);
    }
}
