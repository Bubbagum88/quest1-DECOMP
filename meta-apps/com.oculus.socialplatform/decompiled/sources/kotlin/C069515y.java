package kotlin;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.os.Binder;
import android.os.Process;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.NativeCrashDumpReporterUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"CatchGeneralException", "DeprecatedMethod", "TodoWithoutTask"})
/* renamed from: X.15y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C069515y {
    public final Map<C16N, Set<String>> A00;
    public final Set<C16N> A01;

    @java.lang.Deprecated
    public static C068915c A00(Context context, int i) {
        String[] A06 = C069115j.A06(context, i);
        return new C068915c(C069115j.A03(context, A06), null, null, Collections.unmodifiableList(Arrays.asList(A06)), i);
    }

    @java.lang.Deprecated
    public static boolean A02(Context context, String str) {
        C068915c A00 = C15m.A00(context, null, NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS);
        if (A00 == null) {
            throw new SecurityException("Invalid Caller Identity (null)");
        }
        C069215t.A00();
        String A002 = A00.A00();
        if (C16M.A1B.contains(C069115j.A02(context, context.getPackageName())) && C069215t.A02(context, A002).contains(str)) {
            return true;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A0m2 = AnonymousClass001.A0m();
        HashMap A0p = AnonymousClass001.A0p();
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass002.A02();
        }
        A0m2.add(str);
        return new AnonymousClass162(A0p.isEmpty() ? null : new C069515y(A0p), A0m, A0m2, 0L).A00(context, null);
    }

    public final boolean A06(@Nullable C068915c c068915c, boolean z) {
        if (c068915c != null) {
            C16N c16n = c068915c.A01;
            Iterator<C16N> it = this.A01.iterator();
            while (it.hasNext()) {
                if (A03(c16n, it.next(), z)) {
                    return true;
                }
            }
            Map<C16N, Set<String>> map = this.A00;
            for (C16N c16n2 : map.keySet()) {
                if (A03(c16n, c16n2, z)) {
                    Iterator<String> it2 = c068915c.A04.iterator();
                    while (it2.hasNext()) {
                        if (map.get(c16n2).contains(it2.next())) {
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
        if (!(obj instanceof C069515y)) {
            return false;
        }
        C069515y c069515y = (C069515y) obj;
        Set<C16N> set = c069515y.A01;
        Set<C16N> set2 = this.A01;
        boolean equals = set != null ? set.equals(set2) : AnonymousClass001.A1X(set2);
        Map<C16N, Set<String>> map = c069515y.A00;
        Map<C16N, Set<String>> map2 = this.A00;
        return equals && (map != null ? map.equals(map2) : AnonymousClass001.A1X(map2));
    }

    @java.lang.Deprecated
    public final boolean A04(@Nullable Context context) {
        if (context == null) {
            return false;
        }
        if (Binder.getCallingPid() != Process.myPid()) {
            return A05(context, A00(context, Binder.getCallingUid()));
        }
        throw AnonymousClass001.A0N("This method should be called on behalf of an IPC transaction from binder thread.");
    }

    @SuppressLint({"ObjectsUse"})
    @TargetApi(19)
    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A00});
    }

    public C069515y(Map<C16N, Set<String>> map) {
        HashSet A0q = AnonymousClass001.A0q();
        HashMap A0p = AnonymousClass001.A0p();
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Object key = A0w.getKey();
            Set set = (Set) A0w.getValue();
            if (set == null || !set.contains("*|all_packages|*")) {
                if (!A0p.containsKey(key)) {
                    A0p.put(key, AnonymousClass001.A0q());
                }
                ((Set) A0p.get(key)).addAll(set);
            } else {
                A0q.add(key);
            }
        }
        this.A01 = Collections.unmodifiableSet(A0q);
        this.A00 = Collections.unmodifiableMap(A0p);
    }

    public static boolean A01(Context context) {
        C16N A02 = C069115j.A02(context, context.getPackageName());
        return C16M.A1B.contains(A02) || C16M.A1H.contains(A02);
    }

    @VisibleForTesting
    public static boolean A03(C16N c16n, C16N c16n2, boolean z) {
        if (!c16n.equals(c16n2)) {
            if (!z) {
                return false;
            }
            Set<C16N> set = C16M.A1A.get(c16n2);
            if (set == null) {
                set = AnonymousClass001.A0y(C16M.A0X);
            }
            if (!set.contains(c16n)) {
                return false;
            }
        }
        return true;
    }

    @java.lang.Deprecated
    public final boolean A05(@Nullable Context context, C068915c c068915c) {
        return A06(c068915c, C16M.A1B.contains(C069115j.A02(context, context.getPackageName())));
    }
}
