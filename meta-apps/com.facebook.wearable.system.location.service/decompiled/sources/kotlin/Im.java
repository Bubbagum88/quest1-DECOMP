package kotlin;

import com.facebook.common.jniexecutors.PooledNativeRunnable;
import com.facebook.common.objectpool.ObjectPool;
import java.lang.reflect.Array;

/* loaded from: classes.dex */
public final class Im<T> {
    public int A00;
    public long A01;
    public T[] A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final J9 A06;
    public final ObjectPool.Allocator<T> A07;

    public Im(BO bo, J9 j9) {
        int max = Math.max(16, 0);
        this.A05 = max;
        this.A04 = Math.max(max, 1024);
        this.A03 = Math.max(16, 1);
        this.A07 = bo;
        this.A06 = j9;
        this.A02 = (T[]) ((Object[]) Array.newInstance((Class<?>) PooledNativeRunnable.class, max));
    }

    public static void A00(Im im, int i) {
        T[] tArr = (T[]) ((Object[]) Array.newInstance((Class<?>) PooledNativeRunnable.class, i));
        T[] tArr2 = im.A02;
        System.arraycopy(tArr2, 0, tArr, 0, Math.min(tArr2.length, i));
        im.A02 = tArr;
        im.A00 = Math.min(im.A00, i);
    }
}
