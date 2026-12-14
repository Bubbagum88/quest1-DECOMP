package androidx.compose.runtime.external.kotlinx.collections.immutable;

import java.util.Map;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public interface ImmutableMap<K, V> extends Map<K, V>, KMappedMarker {
    ImmutableSet getEntries();

    ImmutableSet getKeys();

    ImmutableCollection getValues();
}
