package X;

import com.google.common.collect.ImmutableMap;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.03T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03T {
    public static ImmutableMap A00(Collection collection) {
        ImmutableMap.Builder builder = new ImmutableMap.Builder(collection.size());
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            builder.put(it.next(), Integer.valueOf(i));
            i++;
        }
        return builder.build();
    }
}
