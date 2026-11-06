package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0RS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RS<K, V> implements InterfaceC04400jP<K, V, C0BK<K, V>, MapMakerInternalMap.WeakKeyStrongValueSegment<K, V>> {
    @Override // kotlin.InterfaceC04400jP
    public final /* bridge */ /* synthetic */ InterfaceC04410jQ A1k(InterfaceC04410jQ interfaceC04410jQ, InterfaceC04410jQ interfaceC04410jQ2, @NullableDecl MapMakerInternalMap.Segment segment) {
        MapMakerInternalMap.WeakKeyStrongValueSegment weakKeyStrongValueSegment = (MapMakerInternalMap.WeakKeyStrongValueSegment) segment;
        C0BK c0bk = (C0BK) interfaceC04410jQ;
        C0BK c0bk2 = (C0BK) interfaceC04410jQ2;
        if (c0bk.get() == null) {
            return null;
        }
        C0BK c0bk3 = new C0BK(c0bk2, c0bk.get(), weakKeyStrongValueSegment.queueForKeys, c0bk.A01);
        c0bk3.A00 = c0bk.A00;
        return c0bk3;
    }

    @Override // kotlin.InterfaceC04400jP
    public final /* bridge */ /* synthetic */ InterfaceC04410jQ A4K(InterfaceC04410jQ interfaceC04410jQ, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i) {
        return new C0BK((C0BK) interfaceC04410jQ, obj, ((MapMakerInternalMap.WeakKeyStrongValueSegment) segment).queueForKeys, i);
    }

    @Override // kotlin.InterfaceC04400jP
    public final /* bridge */ /* synthetic */ MapMakerInternalMap.Segment A4M(MapMakerInternalMap mapMakerInternalMap, int i, int i2) {
        return new MapMakerInternalMap.WeakKeyStrongValueSegment(mapMakerInternalMap, i, i2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.InterfaceC04400jP
    public final /* bridge */ /* synthetic */ void A6I(InterfaceC04410jQ interfaceC04410jQ, MapMakerInternalMap.Segment segment, Object obj) {
        ((C0BK) interfaceC04410jQ).A00 = obj;
    }

    @Override // kotlin.InterfaceC04400jP
    public final MapMakerInternalMap.Strength A4A() {
        return MapMakerInternalMap.Strength.WEAK;
    }

    @Override // kotlin.InterfaceC04400jP
    public final MapMakerInternalMap.Strength A6x() {
        return MapMakerInternalMap.Strength.STRONG;
    }
}
