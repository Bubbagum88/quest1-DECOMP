package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Comparator;
import java.util.Iterator;
import java.util.Map;
import kotlin.jvm.functions.Function1;

/* loaded from: classes.dex */
public class MapsKt___MapsJvmKt extends MapsKt__MapsKt {
    public static final /* synthetic */ Map.Entry maxBy(Map map, Function1 function1) {
        Object next;
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (A13.hasNext()) {
            next = A13.next();
            if (A13.hasNext()) {
                Comparable A0U = AnonymousClass000.A0U(next, function1);
                do {
                    Object next2 = A13.next();
                    Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
                    if (A0U.compareTo(A0U2) < 0) {
                        next = next2;
                        A0U = A0U2;
                    }
                } while (A13.hasNext());
            }
        } else {
            next = null;
        }
        return (Map.Entry) next;
    }

    public static final /* synthetic */ Map.Entry maxWith(Map map, Comparator comparator) {
        AnonymousClass000.A1L(map, comparator);
        return (Map.Entry) CollectionsKt___CollectionsKt.maxWithOrNull(map.entrySet(), comparator);
    }

    public static final /* synthetic */ Map.Entry minBy(Map map, Function1 function1) {
        Object next;
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (A13.hasNext()) {
            next = A13.next();
            if (A13.hasNext()) {
                Comparable A0U = AnonymousClass000.A0U(next, function1);
                do {
                    Object next2 = A13.next();
                    Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
                    if (A0U.compareTo(A0U2) > 0) {
                        next = next2;
                        A0U = A0U2;
                    }
                } while (A13.hasNext());
            }
        } else {
            next = null;
        }
        return (Map.Entry) next;
    }

    public static final /* synthetic */ Map.Entry minWith(Map map, Comparator comparator) {
        AnonymousClass000.A1L(map, comparator);
        return (Map.Entry) CollectionsKt___CollectionsKt.minWithOrNull(map.entrySet(), comparator);
    }
}
