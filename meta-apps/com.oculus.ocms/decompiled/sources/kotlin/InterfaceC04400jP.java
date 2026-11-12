package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import com.google.common.collect.MapMakerInternalMap.Segment;
import kotlin.InterfaceC04410jQ;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0jP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC04400jP<K, V, E extends InterfaceC04410jQ<K, V, E>, S extends MapMakerInternalMap.Segment<K, V, E, S>> {
    /* JADX WARN: Incorrect types in method signature: (TS;TE;TE;)TE; */
    InterfaceC04410jQ A1k(InterfaceC04410jQ interfaceC04410jQ, InterfaceC04410jQ interfaceC04410jQ2, @NullableDecl MapMakerInternalMap.Segment segment);

    MapMakerInternalMap.Strength A4A();

    /* JADX WARN: Incorrect types in method signature: (TS;TK;ITE;)TE; */
    InterfaceC04410jQ A4K(InterfaceC04410jQ interfaceC04410jQ, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i);

    S A4M(MapMakerInternalMap<K, V, E, S> mapMakerInternalMap, int i, int i2);

    /* JADX WARN: Incorrect types in method signature: (TS;TE;TV;)V */
    void A6I(InterfaceC04410jQ interfaceC04410jQ, MapMakerInternalMap.Segment segment, Object obj);

    MapMakerInternalMap.Strength A6x();
}
