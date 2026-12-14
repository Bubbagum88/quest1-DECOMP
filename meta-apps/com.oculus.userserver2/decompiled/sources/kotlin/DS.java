package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import com.google.common.collect.MapMakerInternalMap.Segment;
import kotlin.WF;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public interface DS<K, V, E extends WF<K, V, E>, S extends MapMakerInternalMap.Segment<K, V, E, S>> {
    /* JADX WARN: Incorrect types in method signature: (TS;TE;TE;)TE; */
    WF A0o(WF wf, WF wf2, @NullableDecl MapMakerInternalMap.Segment segment);

    MapMakerInternalMap.Strength A1d();

    /* JADX WARN: Incorrect types in method signature: (TS;TK;ITE;)TE; */
    WF A1j(WF wf, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i);

    S A1k(MapMakerInternalMap<K, V, E, S> mapMakerInternalMap, int i, int i2);

    /* JADX WARN: Incorrect types in method signature: (TS;TE;TV;)V */
    void A2s(WF wf, MapMakerInternalMap.Segment segment, Object obj);

    MapMakerInternalMap.Strength A32();

    static void A00(WF wf, MapMakerInternalMap.Segment segment, Object obj) {
        segment.modCount++;
        segment.map.A05.A2s(wf, segment, obj);
    }
}
