package kotlin;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.os.Binder;
import android.os.Process;
import androidx.annotation.VisibleForTesting;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"CatchGeneralException", "DeprecatedMethod", "TodoWithoutTask"})
/* renamed from: X.8N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8N {
    public final Map<AF, Set<String>> A00;
    public final Set<AF> A01;

    @java.lang.Deprecated
    public static C5C A01(Context context, int i) {
        String[] A06 = C6v.A06(context, i);
        return new C5C(C6v.A04(context, A06), null, null, Collections.unmodifiableList(Arrays.asList(A06)), i);
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C8N)) {
            return false;
        }
        C8N c8n = (C8N) obj;
        Set<AF> set = c8n.A01;
        Set<AF> set2 = this.A01;
        boolean equals = set != null ? set.equals(set2) : AnonymousClass00.A0f(set2);
        Map<AF, Set<String>> map = c8n.A00;
        Map<AF, Set<String>> map2 = this.A00;
        return equals && (map != null ? map.equals(map2) : AnonymousClass00.A0f(map2));
    }

    @Nullable
    public static C5C A00(Context context) {
        ComponentName callingActivity;
        if ((context instanceof Activity) && (callingActivity = ((Activity) context).getCallingActivity()) != null) {
            return A02(context, callingActivity.getPackageName());
        }
        if (Binder.getCallingPid() == Process.myPid()) {
            return null;
        }
        int callingUid = Binder.getCallingUid();
        List unmodifiableList = Collections.unmodifiableList(Arrays.asList(C6v.A06(context, callingUid)));
        return new C5C(C6v.A04(context, (String[]) unmodifiableList.toArray(new String[0])), null, null, unmodifiableList, callingUid);
    }

    @SuppressLint({"ObjectsUse"})
    @TargetApi(C0228fR.A0H)
    public final int hashCode() {
        return Objects.hash(this.A01, this.A00);
    }

    public C8N(Map<AF, Set<String>> map) {
        HashSet hashSet = new HashSet();
        HashMap A0Q = AnonymousClass00.A0Q();
        Iterator A0S = AnonymousClass00.A0S(map);
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            Object key = A0T.getKey();
            Set set = (Set) A0T.getValue();
            if (set == null || !set.contains("*|all_packages|*")) {
                if (!A0Q.containsKey(key)) {
                    A0Q.put(key, new HashSet());
                }
                ((Set) A0Q.get(key)).addAll(set);
            } else {
                hashSet.add(key);
            }
        }
        this.A01 = Collections.unmodifiableSet(hashSet);
        this.A00 = Collections.unmodifiableMap(A0Q);
    }

    public static C5C A02(Context context, String str) {
        int i = C6v.A01(context, str).applicationInfo.uid;
        List unmodifiableList = Collections.unmodifiableList(Arrays.asList(str));
        return new C5C(C6v.A04(context, (String[]) unmodifiableList.toArray(new String[0])), null, null, unmodifiableList, i);
    }

    public static boolean A03(Context context) {
        try {
            int i = context.getApplicationInfo().uid;
            int callingUid = Binder.getCallingUid();
            if (!(i == callingUid)) {
                try {
                    if (context.getPackageManager().checkSignatures(i, callingUid) != 0) {
                        return false;
                    }
                } catch (RuntimeException e) {
                    throw new SecurityException(e);
                }
            }
            return true;
        } catch (SecurityException unused) {
            return false;
        }
    }

    @VisibleForTesting
    public static boolean A05(AF af, AF af2, boolean z) {
        if (!af.equals(af2)) {
            if (!z) {
                return false;
            }
            Set<AF> set = A2.A1A.get(af2);
            if (set == null) {
                set = AnonymousClass00.A0U(A2.A0X);
            }
            if (!set.contains(af)) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Can't wrap try/catch for region: R(15:96|97|98|(2:100|(3:102|103|104))(3:228|(3:230|(2:232|(1:234)(1:235))|236)(1:237)|104)|105|106|107|(2:108|(1:110)(1:111))|112|(1:114)(2:118|(2:120|(1:122)(13:123|(2:126|124)|127|128|(1:130)(1:220)|131|(2:134|132)|135|136|(1:138)(2:139|(1:141)(4:142|143|144|(1:216)(3:148|(2:149|(5:151|(1:213)(6:155|156|157|(2:159|(2:160|(2:162|(1:164)(2:165|166))(6:170|171|(2:174|172)|175|176|(2:178|(2:180|(2:182|(3:186|187|(4:189|190|191|192)(1:193))(2:184|185))(2:195|196))(2:197|198))(2:199|200))))(2:201|202)|167|169)|205|206|194)(0))|104)))|116|117|104)))|115|116|117|104|94) */
    /* JADX WARN: Code restructure failed: missing block: B:215:0x04d3, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:222:0x049d, code lost:
    
        r9.A00.report(java.lang.String.format("Cannot create package context for '%s'", r5));
     */
    /* JADX WARN: Code restructure failed: missing block: B:223:0x04ad, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:224:0x04ae, code lost:
    
        r1 = r9.A00;
        r2 = new java.lang.Object[]{r5, r0.getMessage()};
        r0 = "Failed to read FBPermission asset file from package '%s': %s";
     */
    /* JADX WARN: Code restructure failed: missing block: B:225:0x04ba, code lost:
    
        r1.report(java.lang.String.format(r0, r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:226:0x048f, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:227:0x0490, code lost:
    
        r1 = r9.A00;
        r2 = new java.lang.Object[]{r5, r0.getMessage()};
        r0 = "Failed to decode FBPermission asset file from package '%s' due to JSON exception: %s";
     */
    /* JADX WARN: Code restructure failed: missing block: B:248:0x04dd, code lost:
    
        if (r1 != false) goto L193;
     */
    @java.lang.Deprecated
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A04(android.content.Context r37, java.lang.String r38) {
        /*
            Method dump skipped, instructions count: 1362
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8N.A04(android.content.Context, java.lang.String):boolean");
    }
}
