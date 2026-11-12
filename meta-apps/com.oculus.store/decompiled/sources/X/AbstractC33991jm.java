package X;

import java.util.Map;
import java.util.NoSuchElementException;

/* renamed from: X.1jm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC33991jm {
    /* JADX WARN: Incorrect types in method signature: <K:Ljava/lang/Object;V:Ljava/lang/Object;>(Ljava/util/Map<TK;+TV;>;TK;)TV; */
    public static final Object A05(Object obj, Map map) {
        Object obj2 = map.get(obj);
        if (obj2 != null || map.containsKey(obj)) {
            return obj2;
        }
        throw new NoSuchElementException(AnonymousClass000.A0i(" is missing in the map.", AnonymousClass000.A0n(obj, "Key ")));
    }
}
