package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public final class C4<K, V> implements DS<K, V, C00247x<K, V>, MapMakerInternalMap.WeakKeyStrongValueSegment<K, V>> {
    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ WF A0o(WF wf, WF wf2, @NullableDecl MapMakerInternalMap.Segment segment) {
        MapMakerInternalMap.WeakKeyStrongValueSegment weakKeyStrongValueSegment = (MapMakerInternalMap.WeakKeyStrongValueSegment) segment;
        C00247x c00247x = (C00247x) wf;
        C00247x c00247x2 = (C00247x) wf2;
        if (c00247x.get() == null) {
            return null;
        }
        C00247x c00247x3 = new C00247x(c00247x2, c00247x.get(), weakKeyStrongValueSegment.queueForKeys, c00247x.A01);
        c00247x3.A00 = c00247x.A00;
        return c00247x3;
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ WF A1j(WF wf, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i) {
        return new C00247x((C00247x) wf, obj, ((MapMakerInternalMap.WeakKeyStrongValueSegment) segment).queueForKeys, i);
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ MapMakerInternalMap.Segment A1k(MapMakerInternalMap mapMakerInternalMap, int i, int i2) {
        return new MapMakerInternalMap.WeakKeyStrongValueSegment(mapMakerInternalMap, i, i2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ void A2s(WF wf, MapMakerInternalMap.Segment segment, Object obj) {
        ((C00247x) wf).A00 = obj;
    }

    @Override // kotlin.DS
    public final MapMakerInternalMap.Strength A1d() {
        return MapMakerInternalMap.Strength.WEAK;
    }

    @Override // kotlin.DS
    public final MapMakerInternalMap.Strength A32() {
        return MapMakerInternalMap.Strength.STRONG;
    }
}
