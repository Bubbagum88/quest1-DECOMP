package kotlin;

import com.facebook.common.jniexecutors.PooledNativeRunnable;
import com.facebook.common.objectpool.ObjectPool;
import java.lang.reflect.Array;

/* renamed from: X.27n, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C27n<T> {
    public int A00;
    public long A01;
    public T[] A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final C0OR A06;
    public final ObjectPool.Allocator<T> A07;

    public C27n(C27o c27o, C0OR c0or) {
        int max = Math.max(16, 0);
        this.A05 = max;
        this.A04 = Math.max(max, 1024);
        this.A03 = Math.max(16, 1);
        this.A07 = c27o;
        this.A06 = c0or;
        this.A02 = (T[]) ((Object[]) Array.newInstance((Class<?>) PooledNativeRunnable.class, max));
    }

    public static void A00(C27n c27n, int i) {
        T[] tArr = (T[]) ((Object[]) Array.newInstance((Class<?>) PooledNativeRunnable.class, i));
        T[] tArr2 = c27n.A02;
        System.arraycopy(tArr2, 0, tArr, 0, Math.min(tArr2.length, i));
        c27n.A02 = tArr;
        c27n.A00 = Math.min(c27n.A00, i);
    }
}
