package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public final class C8<K, V> implements DS<K, V, C00257y<K, V>, MapMakerInternalMap.StrongKeyWeakValueSegment<K, V>> {
    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ WF A0o(WF wf, WF wf2, @NullableDecl MapMakerInternalMap.Segment segment) {
        MapMakerInternalMap.StrongKeyWeakValueSegment strongKeyWeakValueSegment = (MapMakerInternalMap.StrongKeyWeakValueSegment) segment;
        C00257y c00257y = (C00257y) wf;
        C00257y c00257y2 = (C00257y) wf2;
        if (c00257y.getValue() == null) {
            return null;
        }
        ReferenceQueue<V> referenceQueue = strongKeyWeakValueSegment.queueForValues;
        C00257y c00257y3 = new C00257y(c00257y2, c00257y.A02, c00257y.A01);
        c00257y3.A00 = c00257y.A00.A0p(c00257y3, referenceQueue);
        return c00257y3;
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ WF A1j(WF wf, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i) {
        return new C00257y((C00257y) wf, obj, i);
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ MapMakerInternalMap.Segment A1k(MapMakerInternalMap mapMakerInternalMap, int i, int i2) {
        return new MapMakerInternalMap.StrongKeyWeakValueSegment(mapMakerInternalMap, i, i2);
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ void A2s(WF wf, MapMakerInternalMap.Segment segment, Object obj) {
        C00257y c00257y = (C00257y) wf;
        ReferenceQueue<V> referenceQueue = ((MapMakerInternalMap.StrongKeyWeakValueSegment) segment).queueForValues;
        CN<K, V, C00257y<K, V>> cn = c00257y.A00;
        c00257y.A00 = new C0047Bz(c00257y, obj, referenceQueue);
        cn.clear();
    }

    @Override // kotlin.DS
    public final MapMakerInternalMap.Strength A1d() {
        return MapMakerInternalMap.Strength.STRONG;
    }

    @Override // kotlin.DS
    public final MapMakerInternalMap.Strength A32() {
        return MapMakerInternalMap.Strength.WEAK;
    }
}
