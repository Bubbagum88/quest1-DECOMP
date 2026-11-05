package kotlin;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.os.Binder;
import android.os.Process;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.NativeCrashDumpReporterUtil;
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
/* renamed from: X.0lW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06290lW {
    public final Map<C0l7, Set<String>> A00;
    public final Set<C0l7> A01;

    @java.lang.Deprecated
    public static C06470lp A01(Context context, int i) {
        String[] strArrA07 = C06400li.A07(context, i);
        return new C06470lp(C06400li.A04(context, strArrA07), null, null, Collections.unmodifiableList(Arrays.asList(strArrA07)), i);
    }

    @java.lang.Deprecated
    public static boolean A02(Context context, String str) {
        C06470lp c06470lpA00 = C06370lf.A00(context, null, null, NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS);
        if (c06470lpA00 == null) {
            throw new SecurityException("Invalid Caller Identity (null)");
        }
        C06330la.A00();
        String strA01 = c06470lpA00.A01();
        if (AnonymousClass000.A1T(context) && C06330la.A02(context, strA01).contains(str)) {
            return true;
        }
        C06270lU c06270lU = new C06270lU();
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException();
        }
        c06270lU.A03.add(str);
        try {
            C06260lT.A00(context, null, null, c06270lU.A00());
            return true;
        } catch (SecurityException unused) {
            return false;
        }
    }

    public final boolean A06(@Nullable C06470lp c06470lp, boolean z) {
        if (c06470lp != null) {
            C0l7 c0l7 = c06470lp.A01;
            Iterator<C0l7> it = this.A01.iterator();
            while (it.hasNext()) {
                if (A04(c0l7, it.next(), z)) {
                    return true;
                }
            }
            Map<C0l7, Set<String>> map = this.A00;
            for (C0l7 c0l72 : map.keySet()) {
                if (A04(c0l7, c0l72, z)) {
                    Iterator<String> it2 = c06470lp.A04.iterator();
                    while (it2.hasNext()) {
                        if (map.get(c0l72).contains(it2.next())) {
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
        if (!(obj instanceof C06290lW)) {
            return false;
        }
        C06290lW c06290lW = (C06290lW) obj;
        Set<C0l7> set = c06290lW.A01;
        Set<C0l7> set2 = this.A01;
        boolean zEquals = set != null ? set.equals(set2) : AnonymousClass000.A1W(set2);
        Map<C0l7, Set<String>> map = c06290lW.A00;
        Map<C0l7, Set<String>> map2 = this.A00;
        return zEquals && (map != null ? map.equals(map2) : AnonymousClass000.A1W(map2));
    }

    @SuppressLint({"ObjectsUse"})
    @TargetApi(19)
    public final int hashCode() {
        return Objects.hash(this.A01, this.A00);
    }

    public C06290lW(Map<C0l7, Set<String>> map) {
        HashSet hashSetA03 = AnonymousClass001.A03();
        HashMap mapA0l = AnonymousClass000.A0l();
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            Object key = entryA0p.getKey();
            Set set = (Set) entryA0p.getValue();
            if (set == null || !set.contains("*|all_packages|*")) {
                if (!mapA0l.containsKey(key)) {
                    mapA0l.put(key, AnonymousClass001.A03());
                }
                ((Set) mapA0l.get(key)).addAll(set);
            } else {
                hashSetA03.add(key);
            }
        }
        this.A01 = Collections.unmodifiableSet(hashSetA03);
        this.A00 = Collections.unmodifiableMap(mapA0l);
    }

    @java.lang.Deprecated
    public static C06470lp A00(Context context) {
        if (Binder.getCallingPid() != Process.myPid()) {
            return A01(context, Binder.getCallingUid());
        }
        throw AnonymousClass000.A0J("This method should be called on behalf of an IPC transaction from binder thread.");
    }

    public static boolean A03(Context context, String str) {
        C0l7 c0l7A03 = C06400li.A03(context, str);
        return C06080l8.A1C.contains(c0l7A03) || C06080l8.A1I.contains(c0l7A03);
    }

    @VisibleForTesting
    public static boolean A04(C0l7 c0l7, C0l7 c0l72, boolean z) {
        if (!c0l7.equals(c0l72)) {
            if (!z) {
                return false;
            }
            Set<C0l7> setA0s = C06080l8.A1B.get(c0l72);
            if (setA0s == null) {
                setA0s = AnonymousClass000.A0s(C06080l8.A0X, new C0l7[1], 0);
            }
            if (!setA0s.contains(c0l7)) {
                return false;
            }
        }
        return true;
    }

    @java.lang.Deprecated
    public final boolean A05(@Nullable Context context, C06470lp c06470lp) {
        return A06(c06470lp, AnonymousClass000.A1T(context));
    }
}
