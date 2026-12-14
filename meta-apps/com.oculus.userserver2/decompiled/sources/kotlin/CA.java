package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public final class CA<K, V> implements DS<K, V, C7z<K, V>, MapMakerInternalMap.StrongKeyStrongValueSegment<K, V>> {
    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ WF A0o(WF wf, WF wf2, @NullableDecl MapMakerInternalMap.Segment segment) {
        C7z c7z = (C7z) wf;
        C7z c7z2 = new C7z((C7z) wf2, c7z.A02, c7z.A01);
        c7z2.A00 = c7z.A00;
        return c7z2;
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ WF A1j(WF wf, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i) {
        return new C7z((C7z) wf, obj, i);
    }

    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ MapMakerInternalMap.Segment A1k(MapMakerInternalMap mapMakerInternalMap, int i, int i2) {
        return new MapMakerInternalMap.StrongKeyStrongValueSegment(mapMakerInternalMap, i, i2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.DS
    public final /* bridge */ /* synthetic */ void A2s(WF wf, MapMakerInternalMap.Segment segment, Object obj) {
        ((C7z) wf).A00 = obj;
    }

    @Override // kotlin.DS
    public final MapMakerInternalMap.Strength A1d() {
        return MapMakerInternalMap.Strength.STRONG;
    }

    @Override // kotlin.DS
    public final MapMakerInternalMap.Strength A32() {
        return MapMakerInternalMap.Strength.STRONG;
    }
}
