package kotlin;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import androidx.annotation.VisibleForTesting;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"CatchGeneralException", "DeprecatedMethod", "TodoWithoutTask"})
/* renamed from: X.0Og, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01790Og {
    public final Map<C0HQ, Set<String>> A00;
    public final Set<C0HQ> A01;

    @java.lang.Deprecated
    public static C0Sl A00(Context context, int i) {
        String[] strArrA07 = C02030Qw.A07(context, i);
        return new C0Sl(C02030Qw.A04(context, strArrA07), null, null, Collections.unmodifiableList(Arrays.asList(strArrA07)), i);
    }

    public final boolean A03(@Nullable C0Sl c0Sl, boolean z) {
        if (c0Sl != null) {
            C0HQ c0hq = c0Sl.A01;
            Iterator<C0HQ> it = this.A01.iterator();
            while (it.hasNext()) {
                if (A02(c0hq, it.next(), z)) {
                    return true;
                }
            }
            Map<C0HQ, Set<String>> map = this.A00;
            for (C0HQ c0hq2 : map.keySet()) {
                if (A02(c0hq, c0hq2, z)) {
                    Iterator<String> it2 = c0Sl.A04.iterator();
                    while (it2.hasNext()) {
                        if (map.get(c0hq2).contains(it2.next())) {
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C01790Og)) {
            return false;
        }
        C01790Og c01790Og = (C01790Og) obj;
        Set<C0HQ> set = c01790Og.A01;
        Set<C0HQ> set2 = this.A01;
        boolean zEquals = set != null ? set.equals(set2) : AnonymousClass000.A1J(set2);
        Map<C0HQ, Set<String>> map = c01790Og.A00;
        Map<C0HQ, Set<String>> map2 = this.A00;
        return zEquals && (map != null ? map.equals(map2) : AnonymousClass000.A1J(map2));
    }

    @SuppressLint({"ObjectsUse"})
    @TargetApi(19)
    public final int hashCode() {
        return Objects.hash(this.A01, this.A00);
    }

    public C01790Og(Map<C0HQ, Set<String>> map) {
        HashSet hashSet = new HashSet();
        HashMap mapA0e = AnonymousClass000.A0e();
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            Object key = entryA0h.getKey();
            Set set = (Set) entryA0h.getValue();
            if (set == null || !set.contains("*|all_packages|*")) {
                if (!mapA0e.containsKey(key)) {
                    mapA0e.put(key, new HashSet());
                }
                ((Set) mapA0e.get(key)).addAll(set);
            } else {
                hashSet.add(key);
            }
        }
        this.A01 = Collections.unmodifiableSet(hashSet);
        this.A00 = Collections.unmodifiableMap(mapA0e);
    }

    @VisibleForTesting
    public static boolean A02(C0HQ c0hq, C0HQ c0hq2, boolean z) {
        if (!c0hq.equals(c0hq2)) {
            if (!z) {
                return false;
            }
            Set<C0HQ> setA0l = C01190He.A1A.get(c0hq2);
            if (setA0l == null) {
                setA0l = AnonymousClass000.A0l(C01190He.A0X, new C0HQ[1], 0);
            }
            if (!setA0l.contains(c0hq)) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:175:0x04a0, code lost:
    
        if (r1 != false) goto L179;
     */
    /* JADX WARN: Code restructure failed: missing block: B:212:0x0496, code lost:
    
        continue;
     */
    /* JADX WARN: Removed duplicated region for block: B:215:0x01d4 A[EDGE_INSN: B:215:0x01d4->B:83:0x01d4 BREAK  A[LOOP:3: B:80:0x01ca->B:82:0x01d0], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x01d0 A[Catch: IOException -> 0x044e, NameNotFoundException -> 0x045e, JSONException -> 0x046e, SecurityException -> 0x0507, LOOP:3: B:80:0x01ca->B:82:0x01d0, LOOP_END, TryCatch #6 {IOException -> 0x044e, blocks: (B:79:0x01ae, B:80:0x01ca, B:82:0x01d0, B:83:0x01d4, B:85:0x01dd, B:86:0x01ee, B:88:0x01fd, B:90:0x020d, B:92:0x021f, B:94:0x0225, B:95:0x0231, B:97:0x0237, B:100:0x024b, B:102:0x0251, B:98:0x023c), top: B:194:0x01ae, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x01dd A[Catch: IOException -> 0x044e, NameNotFoundException -> 0x045e, JSONException -> 0x046e, SecurityException -> 0x0507, TryCatch #6 {IOException -> 0x044e, blocks: (B:79:0x01ae, B:80:0x01ca, B:82:0x01d0, B:83:0x01d4, B:85:0x01dd, B:86:0x01ee, B:88:0x01fd, B:90:0x020d, B:92:0x021f, B:94:0x0225, B:95:0x0231, B:97:0x0237, B:100:0x024b, B:102:0x0251, B:98:0x023c), top: B:194:0x01ae, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x01ee A[Catch: IOException -> 0x044e, NameNotFoundException -> 0x045e, JSONException -> 0x046e, SecurityException -> 0x0507, TryCatch #6 {IOException -> 0x044e, blocks: (B:79:0x01ae, B:80:0x01ca, B:82:0x01d0, B:83:0x01d4, B:85:0x01dd, B:86:0x01ee, B:88:0x01fd, B:90:0x020d, B:92:0x021f, B:94:0x0225, B:95:0x0231, B:97:0x0237, B:100:0x024b, B:102:0x0251, B:98:0x023c), top: B:194:0x01ae, outer: #4 }] */
    @java.lang.Deprecated
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A01(android.content.Context r37, java.lang.String r38) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 1289
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01790Og.A01(android.content.Context, java.lang.String):boolean");
    }
}
