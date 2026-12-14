package X;

import android.content.pm.PackageManager;
import com.google.common.collect.CompactHashMap;
import com.google.common.collect.CompactHashSet;
import com.google.common.collect.EmptyImmutableSetMultimap;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.ImmutableSetMultimap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0sE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0sE {
    public final PackageManager A00;
    public final ImmutableSet A01;
    public final ImmutableSetMultimap A02;

    public C0sE(PackageManager packageManager, C03R c03r) {
        ImmutableSetMultimap immutableSetMultimap;
        C05J c05j = new C05J();
        CompactHashMap compactHashMap = new CompactHashMap();
        for (Object obj : c03r.keySet()) {
            if (c03r.A1d(obj, "*|all_packages|*")) {
                c05j.A00(obj);
            } else {
                Collection A2B = c03r.A2B(obj);
                if (obj == null) {
                    Iterator it = A2B.iterator();
                    StringBuilder A0O = AnonymousClass000.A0O("[");
                    boolean z = true;
                    while (it.hasNext()) {
                        if (!z) {
                            C0SA.A0e(A0O);
                        }
                        z = false;
                        A0O.append(it.next());
                    }
                    throw AnonymousClass000.A0B(AnonymousClass002.A02("null key in entry: null=", AnonymousClass000.A0J(A0O, ']')));
                }
                Collection collection = (Collection) compactHashMap.get(obj);
                Iterator it2 = A2B.iterator();
                if (collection != null) {
                    while (it2.hasNext()) {
                        Object next = it2.next();
                        C009007k.A00(obj, next);
                        collection.add(next);
                    }
                } else if (it2.hasNext()) {
                    CompactHashSet compactHashSet = new CompactHashSet();
                    while (it2.hasNext()) {
                        Object next2 = it2.next();
                        C009007k.A00(obj, next2);
                        compactHashSet.add(next2);
                    }
                    compactHashMap.put(obj, compactHashSet);
                }
            }
        }
        this.A01 = c05j.build();
        Collection entrySet = compactHashMap.entrySet();
        if (entrySet.isEmpty()) {
            immutableSetMultimap = EmptyImmutableSetMultimap.A00;
        } else {
            ImmutableMap.Builder builder = new ImmutableMap.Builder(entrySet.size());
            int i = 0;
            Iterator it3 = entrySet.iterator();
            while (it3.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(it3);
                Object key = A0W.getKey();
                ImmutableSet A02 = ImmutableSet.A02((Collection) A0W.getValue());
                if (!A02.isEmpty()) {
                    builder.put(key, A02);
                    i += A02.size();
                }
            }
            immutableSetMultimap = new ImmutableSetMultimap(builder.build(), i);
        }
        this.A02 = immutableSetMultimap;
        this.A00 = packageManager;
    }
}
