package kotlin;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantReadWriteLock;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class JY<K, V> {
    public final long A00;
    public final ConcurrentHashMap<K, Object> A03 = new ConcurrentHashMap<>();
    public final ReentrantReadWriteLock A02 = new ReentrantReadWriteLock();
    public final HashMap<K, JX<V>> A01 = new HashMap<>(16);

    public JY(TimeUnit timeUnit) {
        this.A00 = TimeUnit.NANOSECONDS.convert(1L, timeUnit);
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:103:0x0159
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    @javax.annotation.Nullable
    public final V A00(K r23, java.util.function.Function<? super K, ? extends V> r24) {
        /*
            Method dump skipped, instructions count: 371
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.JY.A00(java.lang.Object, java.util.function.Function):java.lang.Object");
    }
}
