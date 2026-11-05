package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import com.google.common.collect.MapMakerInternalMap.Segment;
import kotlin.InterfaceC03810dG;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0dF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC03800dF<K, V, E extends InterfaceC03810dG<K, V, E>, S extends MapMakerInternalMap.Segment<K, V, E, S>> {
    /* JADX WARN: Incorrect types in method signature: (TS;TE;TE;)TE; */
    InterfaceC03810dG A1p(InterfaceC03810dG interfaceC03810dG, InterfaceC03810dG interfaceC03810dG2, @NullableDecl MapMakerInternalMap.Segment segment);

    MapMakerInternalMap.Strength A4Z();

    /* JADX WARN: Incorrect types in method signature: (TS;TK;ITE;)TE; */
    InterfaceC03810dG A4v(InterfaceC03810dG interfaceC03810dG, MapMakerInternalMap.Segment segment, Object obj, @NullableDecl int i);

    S A4x(MapMakerInternalMap<K, V, E, S> mapMakerInternalMap, int i, int i2);

    /* JADX WARN: Incorrect types in method signature: (TS;TE;TV;)V */
    void A7q(InterfaceC03810dG interfaceC03810dG, MapMakerInternalMap.Segment segment, Object obj);

    MapMakerInternalMap.Strength A8n();
}
