package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public final class C2<K, V> implements DS<K, V, C00237w<K, V>, MapMakerInternalMap.WeakKeyWeakValueSegment<K, V>> {
    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ WF A0o(WF wf, WF wf2, @NullableDecl MapMakerInternalMap.Segment segment) {
        MapMakerInternalMap.WeakKeyWeakValueSegment weakKeyWeakValueSegment = (MapMakerInternalMap.WeakKeyWeakValueSegment) segment;
        C00237w c00237w = (C00237w) wf;
        C00237w c00237w2 = (C00237w) wf2;
        if (c00237w.get() == null || c00237w.getValue() == null) {
            return null;
        }
        ReferenceQueue<K> referenceQueue = weakKeyWeakValueSegment.queueForKeys;
        ReferenceQueue<V> referenceQueue2 = weakKeyWeakValueSegment.queueForValues;
        C00237w c00237w3 = new C00237w(c00237w2, c00237w.get(), referenceQueue, c00237w.A01);
        c00237w3.A00 = c00237w.A00.A0p(c00237w3, referenceQueue2);
        return c00237w3;
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ WF A1j(WF wf, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i) {
        return new C00237w((C00237w) wf, obj, ((MapMakerInternalMap.WeakKeyWeakValueSegment) segment).queueForKeys, i);
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ MapMakerInternalMap.Segment A1k(MapMakerInternalMap mapMakerInternalMap, int i, int i2) {
        return new MapMakerInternalMap.WeakKeyWeakValueSegment(mapMakerInternalMap, i, i2);
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ void A2s(WF wf, MapMakerInternalMap.Segment segment, Object obj) {
        C00237w c00237w = (C00237w) wf;
        ReferenceQueue<V> referenceQueue = ((MapMakerInternalMap.WeakKeyWeakValueSegment) segment).queueForValues;
        CN<K, V, C00237w<K, V>> cn = c00237w.A00;
        c00237w.A00 = new C0047Bz(c00237w, obj, referenceQueue);
        cn.clear();
    }

    @Override // kotlin.DS
    public final MapMakerInternalMap.Strength A1d() {
        return MapMakerInternalMap.Strength.WEAK;
    }

    @Override // kotlin.DS
    public final MapMakerInternalMap.Strength A32() {
        return MapMakerInternalMap.Strength.WEAK;
    }
}
