package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0Lt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02050Lt<K, V> implements InterfaceC03800dF<K, V, C07Z<K, V>, MapMakerInternalMap.WeakKeyStrongValueSegment<K, V>> {
    @Override // kotlin.InterfaceC03800dF
    public final /* bridge */ /* synthetic */ InterfaceC03810dG A1p(InterfaceC03810dG interfaceC03810dG, InterfaceC03810dG interfaceC03810dG2, @NullableDecl MapMakerInternalMap.Segment segment) {
        MapMakerInternalMap.WeakKeyStrongValueSegment weakKeyStrongValueSegment = (MapMakerInternalMap.WeakKeyStrongValueSegment) segment;
        C07Z c07z = (C07Z) interfaceC03810dG;
        C07Z c07z2 = (C07Z) interfaceC03810dG2;
        if (c07z.get() == null) {
            return null;
        }
        C07Z c07z3 = new C07Z(c07z2, c07z.get(), weakKeyStrongValueSegment.queueForKeys, c07z.A01);
        c07z3.A00 = c07z.A00;
        return c07z3;
    }

    @Override // kotlin.InterfaceC03800dF
    public final /* bridge */ /* synthetic */ InterfaceC03810dG A4v(InterfaceC03810dG interfaceC03810dG, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i) {
        return new C07Z((C07Z) interfaceC03810dG, obj, ((MapMakerInternalMap.WeakKeyStrongValueSegment) segment).queueForKeys, i);
    }

    @Override // kotlin.InterfaceC03800dF
    public final /* bridge */ /* synthetic */ MapMakerInternalMap.Segment A4x(MapMakerInternalMap mapMakerInternalMap, int i, int i2) {
        return new MapMakerInternalMap.WeakKeyStrongValueSegment(mapMakerInternalMap, i, i2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.InterfaceC03800dF
    public final /* bridge */ /* synthetic */ void A7q(InterfaceC03810dG interfaceC03810dG, MapMakerInternalMap.Segment segment, Object obj) {
        ((C07Z) interfaceC03810dG).A00 = obj;
    }

    @Override // kotlin.InterfaceC03800dF
    public final MapMakerInternalMap.Strength A4Z() {
        return MapMakerInternalMap.Strength.WEAK;
    }

    @Override // kotlin.InterfaceC03800dF
    public final MapMakerInternalMap.Strength A8n() {
        return MapMakerInternalMap.Strength.STRONG;
    }
}
