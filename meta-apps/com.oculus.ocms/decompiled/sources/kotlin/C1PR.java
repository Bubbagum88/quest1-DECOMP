package kotlin;

import android.annotation.TargetApi;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantReadWriteLock;

@TargetApi(MinidumpReader.MODULE_LIST_OFFSET)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1PR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PR<K, V> {
    public final long A00;
    public final ConcurrentHashMap<K, Object> A03 = new ConcurrentHashMap<>();
    public final ReentrantReadWriteLock A02 = new ReentrantReadWriteLock();
    public final HashMap<K, C1SQ<V>> A01 = C04790l0.A0s(16);

    public C1PR(TimeUnit timeUnit) {
        this.A00 = TimeUnit.NANOSECONDS.convert(1L, timeUnit);
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:78:0x0136
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    @javax.annotation.Nullable
    public final V A00(K r23, java.util.function.Function<? super K, ? extends V> r24) {
        /*
            Method dump skipped, instructions count: 332
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1PR.A00(java.lang.Object, java.util.function.Function):java.lang.Object");
    }
}
