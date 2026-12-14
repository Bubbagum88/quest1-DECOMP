package kotlin.collections;

import java.util.Map;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public interface MapWithDefault<K, V> extends Map<K, V>, KMappedMarker {
    Map getMap();

    Object getOrImplicitDefault(Object obj);
}
