package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0oX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04960oX<K, V> implements AnonymousClass191<K, V, C01560Fj<K, V>, MapMakerInternalMap.WeakKeyStrongValueSegment<K, V>> {
    @Override // kotlin.AnonymousClass191
    public final /* bridge */ /* synthetic */ C19x A23(C19x c19x, C19x c19x2, @NullableDecl MapMakerInternalMap.Segment segment) {
        MapMakerInternalMap.WeakKeyStrongValueSegment weakKeyStrongValueSegment = (MapMakerInternalMap.WeakKeyStrongValueSegment) segment;
        C01560Fj c01560Fj = (C01560Fj) c19x;
        C01560Fj c01560Fj2 = (C01560Fj) c19x2;
        if (c01560Fj.get() == null) {
            return null;
        }
        C01560Fj c01560Fj3 = new C01560Fj(c01560Fj2, c01560Fj.get(), weakKeyStrongValueSegment.queueForKeys, c01560Fj.A01);
        c01560Fj3.A00 = c01560Fj.A00;
        return c01560Fj3;
    }

    @Override // kotlin.AnonymousClass191
    public final /* bridge */ /* synthetic */ C19x A5e(C19x c19x, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i) {
        return new C01560Fj((C01560Fj) c19x, obj, ((MapMakerInternalMap.WeakKeyStrongValueSegment) segment).queueForKeys, i);
    }

    @Override // kotlin.AnonymousClass191
    public final /* bridge */ /* synthetic */ MapMakerInternalMap.Segment A5f(MapMakerInternalMap mapMakerInternalMap, int i, int i2) {
        return new MapMakerInternalMap.WeakKeyStrongValueSegment(mapMakerInternalMap, i, i2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AnonymousClass191
    public final /* bridge */ /* synthetic */ void A97(C19x c19x, MapMakerInternalMap.Segment segment, Object obj) {
        ((C01560Fj) c19x).A00 = obj;
    }

    @Override // kotlin.AnonymousClass191
    public final MapMakerInternalMap.Strength A5S() {
        return MapMakerInternalMap.Strength.WEAK;
    }

    @Override // kotlin.AnonymousClass191
    public final MapMakerInternalMap.Strength A9p() {
        return MapMakerInternalMap.Strength.STRONG;
    }
}
