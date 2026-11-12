package kotlin;

import android.content.pm.PackageManager;
import android.content.pm.Signature;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.CompactHashMap;
import com.google.common.collect.CompactHashSet;
import com.google.common.collect.EmptyImmutableSetMultimap;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.ImmutableSetMultimap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0v8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05020v8 {
    public final PackageManager A00;
    public final ImmutableSet<Signature> A01;
    public final ImmutableSetMultimap<Signature, String> A02;

    /* JADX WARN: Incorrect types in method signature: (LX/0jF<Landroid/content/pm/Signature;Ljava/lang/String;>;Landroid/content/pm/PackageManager;)V */
    public C05020v8(PackageManager packageManager, InterfaceC04360jF interfaceC04360jF) {
        ImmutableSetMultimap<Signature, String> immutableSetMultimap;
        C0BU c0bu = new C0BU();
        CompactHashMap compactHashMap = new CompactHashMap();
        for (Object obj : interfaceC04360jF.keySet()) {
            if (interfaceC04360jF.A1i(obj, "*|all_packages|*")) {
                c0bu.A03(obj);
            } else {
                Collection collectionA2W = interfaceC04360jF.A2W(obj);
                if (obj == null) {
                    throw AnonymousClass000.A0I(AnonymousClass008.A06("null key in entry: null=", C04490jd.A00(collectionA2W)));
                }
                Collection collection = (Collection) compactHashMap.get(obj);
                Iterator it = collectionA2W.iterator();
                if (collection != null) {
                    while (it.hasNext()) {
                        Object next = it.next();
                        C0k8.A00(obj, next);
                        collection.add(next);
                    }
                } else if (it.hasNext()) {
                    CompactHashSet compactHashSet = new CompactHashSet();
                    while (it.hasNext()) {
                        Object next2 = it.next();
                        C0k8.A00(obj, next2);
                        compactHashSet.add(next2);
                    }
                    compactHashMap.put(obj, compactHashSet);
                }
            }
        }
        this.A01 = c0bu.build();
        Collection collectionEntrySet = compactHashMap.entrySet();
        if (collectionEntrySet.isEmpty()) {
            immutableSetMultimap = EmptyImmutableSetMultimap.A00;
        } else {
            ImmutableMap.Builder builder = new ImmutableMap.Builder(collectionEntrySet.size());
            int size = 0;
            Iterator it2 = collectionEntrySet.iterator();
            while (it2.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(it2);
                Object key = entryA0h.getKey();
                ImmutableSet immutableSetA03 = ImmutableSet.A03((Collection) entryA0h.getValue());
                if (!immutableSetA03.isEmpty()) {
                    builder.put(key, immutableSetA03);
                    size += immutableSetA03.size();
                }
            }
            immutableSetMultimap = new ImmutableSetMultimap<>(builder.build(), size);
        }
        this.A02 = immutableSetMultimap;
        this.A00 = packageManager;
    }
}
