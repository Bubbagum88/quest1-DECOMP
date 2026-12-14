package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import com.google.common.collect.MapMakerInternalMap.Segment;
import kotlin.C19x;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.191, reason: invalid class name */
/* loaded from: classes.dex */
public interface AnonymousClass191<K, V, E extends C19x<K, V, E>, S extends MapMakerInternalMap.Segment<K, V, E, S>> {
    /* JADX WARN: Incorrect types in method signature: (TS;TE;TE;)TE; */
    C19x A23(C19x c19x, C19x c19x2, @NullableDecl MapMakerInternalMap.Segment segment);

    MapMakerInternalMap.Strength A5S();

    /* JADX WARN: Incorrect types in method signature: (TS;TK;ITE;)TE; */
    C19x A5e(C19x c19x, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i);

    S A5f(MapMakerInternalMap<K, V, E, S> mapMakerInternalMap, int i, int i2);

    /* JADX WARN: Incorrect types in method signature: (TS;TE;TV;)V */
    void A97(C19x c19x, MapMakerInternalMap.Segment segment, Object obj);

    MapMakerInternalMap.Strength A9p();

    static void A00(C19x c19x, MapMakerInternalMap.Segment segment, Object obj) {
        segment.modCount++;
        segment.map.A05.A97(c19x, segment, obj);
    }
}
