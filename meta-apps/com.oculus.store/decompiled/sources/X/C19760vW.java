package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Trace;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0vW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19760vW {
    public final Map<C19820vc, Set<String>> A00;
    public final Set<C19820vc> A01;
    public final Set<String> A02 = new HashSet();

    public C19760vW(Map<C19820vc, Set<String>> map) {
        HashSet hashSet = new HashSet();
        HashMap map2 = new HashMap();
        for (Map.Entry<C19820vc, Set<String>> entry : map.entrySet()) {
            C19820vc key = entry.getKey();
            Set<String> value = entry.getValue();
            if (value == null || !value.contains("*|all_packages|*")) {
                if (!map2.containsKey(key)) {
                    map2.put(key, new HashSet());
                }
                ((Set) map2.get(key)).addAll(value);
            } else {
                hashSet.add(key);
            }
        }
        this.A01 = Collections.unmodifiableSet(hashSet);
        this.A00 = Collections.unmodifiableMap(map2);
    }

    public static final boolean A00(C19770vX c19770vX, C19760vW c19760vW, boolean z) {
        if (c19770vX != null) {
            List<C19820vc> list = c19770vX.A04;
            if (!list.isEmpty() && list.get(0) != null) {
                C19820vc c19820vc = list.isEmpty() ? null : list.get(0);
                Iterator<C19820vc> it = c19760vW.A01.iterator();
                while (it.hasNext()) {
                    if (A01(c19820vc, it.next(), z)) {
                        return true;
                    }
                }
                Map<C19820vc, Set<String>> map = c19760vW.A00;
                for (C19820vc c19820vc2 : map.keySet()) {
                    if (A01(c19820vc, c19820vc2, z)) {
                        Iterator<String> it2 = c19770vX.A03.iterator();
                        while (it2.hasNext()) {
                            if (map.get(c19820vc2).contains(it2.next())) {
                                return true;
                            }
                        }
                    }
                }
            }
        }
        return false;
    }

    public static boolean A01(C19820vc c19820vc, C19820vc c19820vc2, boolean z) {
        if (!c19820vc.equals(c19820vc2)) {
            if (!z) {
                return false;
            }
            Set<C19820vc> set = AbstractC50242au.A0j;
            C12060fs.A0P(c19820vc2, 0);
            Set<C19820vc> set2 = AbstractC50242au.A0i.get(c19820vc2);
            if (set2 == null) {
                set2 = AbstractC50242au.A0k;
            }
            if (!set2.contains(c19820vc)) {
                return false;
            }
        }
        return true;
    }

    @Deprecated
    public final boolean A02(Context context, int i) throws PackageManager.NameNotFoundException {
        String[] packagesForUid;
        try {
            C12060fs.A0P(context, 0);
            if (Build.VERSION.SDK_INT < 29 || !Trace.isEnabled()) {
                packagesForUid = context.getPackageManager().getPackagesForUid(i);
                if (packagesForUid == null || packagesForUid.length == 0) {
                    throw new PackageManager.NameNotFoundException(AbstractC10410d4.A0C("Unable to get package names for uid ", i));
                }
            } else {
                try {
                    Trace.beginSection("PackageManagerCompat.getPackagesForUid");
                    packagesForUid = context.getPackageManager().getPackagesForUid(i);
                    if (packagesForUid == null || packagesForUid.length == 0) {
                        throw new PackageManager.NameNotFoundException(AbstractC10410d4.A0C("Unable to get package names for uid ", i));
                    }
                    Trace.endSection();
                } catch (Throwable th) {
                    Trace.endSection();
                    throw th;
                }
            }
            C19810vb c19810vbA02 = AbstractC19980vs.A02(context, packagesForUid[0], 64);
            HashSet hashSet = new HashSet();
            hashSet.addAll(Arrays.asList(packagesForUid));
            return A00(C19770vX.A00(c19810vbA02, hashSet, false), this, AbstractC50242au.A0k.contains(AbstractC19780vY.A01(context, context.getPackageName())));
        } catch (PackageManager.NameNotFoundException e) {
            throw new C19880vi(AbstractC10410d4.A0C("Unable to get packageInfo for uid ", i), e);
        }
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C19760vW) {
                C19760vW c19760vW = (C19760vW) obj;
                Set<C19820vc> set = c19760vW.A01;
                Set<C19820vc> set2 = this.A01;
                boolean zEquals = set != null ? set.equals(set2) : AnonymousClass002.A1U(set2);
                Map<C19820vc, Set<String>> map = c19760vW.A00;
                Map<C19820vc, Set<String>> map2 = this.A00;
                boolean zEquals2 = map != null ? map.equals(map2) : AnonymousClass002.A1U(map2);
                if (!zEquals || !zEquals2) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A00});
    }
}
