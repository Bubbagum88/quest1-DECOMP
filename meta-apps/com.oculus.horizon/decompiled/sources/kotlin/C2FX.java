package kotlin;

import android.graphics.Bitmap;
import android.os.SystemClock;
import androidx.annotation.VisibleForTesting;
import com.facebook.imagepipeline.cache.CountingMemoryCache;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.WeakHashMap;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.cache.common.HasDebugData] */
@ThreadSafe
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2FX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2FX<K, V> implements CountingMemoryCache<K, V>, C2FW<K, V> {

    @GuardedBy("this")
    public C2HH A00;

    @GuardedBy("this")
    @VisibleForTesting
    public final Map<Bitmap, Object> A01 = new WeakHashMap();

    @GuardedBy("this")
    @VisibleForTesting
    public final C09361vC<K, CountingMemoryCache.Entry<K, V>> A02;

    @GuardedBy("this")
    @VisibleForTesting
    public final C09361vC<K, CountingMemoryCache.Entry<K, V>> A03;
    public final C2Gz<V> A04;
    public final C0PN<C2HH> A05;
    public final C2H5 A06;

    public C2FX(C0PN c0pn, C2H5 c2h5, final C2Gz c2Gz) {
        this.A04 = c2Gz;
        final C2Gz<CountingMemoryCache.Entry<K, V>> c2Gz2 = new C2Gz<CountingMemoryCache.Entry<K, V>>() { // from class: X.2HG
        };
        this.A03 = (C09361vC<K, CountingMemoryCache.Entry<K, V>>) new Object(c2Gz2) { // from class: X.1vC
            public final C2Gz<V> A00;

            @GuardedBy("this")
            public final LinkedHashMap<K, V> A01 = C08540qd.A0r();

            {
                this.A00 = c2Gz2;
            }
        };
        final C2Gz<CountingMemoryCache.Entry<K, V>> c2Gz3 = new C2Gz<CountingMemoryCache.Entry<K, V>>() { // from class: X.2HG
        };
        this.A02 = (C09361vC<K, CountingMemoryCache.Entry<K, V>>) new Object(c2Gz3) { // from class: X.1vC
            public final C2Gz<V> A00;

            @GuardedBy("this")
            public final LinkedHashMap<K, V> A01 = C08540qd.A0r();

            {
                this.A00 = c2Gz3;
            }
        };
        this.A06 = c2h5;
        this.A05 = c0pn;
        Object obj = c0pn.get();
        C0PK.A02(obj, "mMemoryCacheParamsSupplier returned null");
        this.A00 = (C2HH) obj;
        SystemClock.uptimeMillis();
    }
}
