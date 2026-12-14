package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ListUtilsKt {
    public static final boolean fastAll(List list, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(list, function1);
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (!AnonymousClass000.A1b(list.get(i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean fastAny(List list, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(list, function1);
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (AnonymousClass000.A1b(list.get(i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final String fastJoinToString(List list, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(list, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        fastJoinTo(list, A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        String obj = A0z.toString();
        Intrinsics.A01(obj);
        return obj;
    }

    public static final Set fastToSet(List list) {
        Intrinsics.A03(list, 0);
        HashSet hashSet = new HashSet(list.size());
        int size = list.size();
        for (int i = 0; i < size; i++) {
            hashSet.add(list.get(i));
        }
        return hashSet;
    }

    public static final void appendElement(Appendable appendable, Object obj, Function1 function1) {
        CharSequence valueOf;
        if (function1 != null) {
            obj = function1.invoke(obj);
        } else if (obj != null && !(obj instanceof CharSequence)) {
            if (obj instanceof Character) {
                appendable.append(((Character) obj).charValue());
                return;
            } else {
                valueOf = String.valueOf(obj);
                appendable.append(valueOf);
            }
        }
        valueOf = (CharSequence) obj;
        appendable.append(valueOf);
    }

    public static /* synthetic */ String fastJoinToString$default(List list, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return fastJoinToString(list, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static final List fastFilterIndexed(List list, Function2 function2) {
        AnonymousClass000.A1L(list, function2);
        ArrayList A0t = C02000zV.A0t(list);
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Object obj = list.get(i);
            if (AnonymousClass003.A0z(function2.invoke(Integer.valueOf(i), obj))) {
                A0t.add(obj);
            }
        }
        return A0t;
    }

    public static final void fastForEach(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        int size = list.size();
        for (int i = 0; i < size; i++) {
            function1.invoke(list.get(i));
        }
    }

    public static final void fastForEachIndexed(List list, Function2 function2) {
        AnonymousClass000.A1L(list, function2);
        int size = list.size();
        for (int i = 0; i < size; i++) {
            function2.invoke(Integer.valueOf(i), list.get(i));
        }
    }

    public static final Map fastGroupBy(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        HashMap hashMap = new HashMap(list.size());
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Object obj = list.get(i);
            Object invoke = function1.invoke(obj);
            Object obj2 = hashMap.get(invoke);
            if (obj2 == null) {
                obj2 = AnonymousClass000.A0v();
                hashMap.put(invoke, obj2);
            }
            ((AbstractCollection) obj2).add(obj);
        }
        return hashMap;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0021, code lost:
    
        if (r10 >= 0) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable fastJoinTo(java.util.List r5, java.lang.Appendable r6, java.lang.CharSequence r7, java.lang.CharSequence r8, java.lang.CharSequence r9, int r10, java.lang.CharSequence r11, kotlin.jvm.functions.Function1 r12) {
        /*
            r6.append(r8)
            int r4 = r5.size()
            r3 = 0
            r2 = 0
        L9:
            if (r3 >= r4) goto L21
            java.lang.Object r1 = r5.get(r3)
            int r2 = r2 + 1
            r0 = 1
            if (r2 <= r0) goto L17
            r6.append(r7)
        L17:
            if (r10 < 0) goto L1b
            if (r2 > r10) goto L23
        L1b:
            appendElement(r6, r1, r12)
            int r3 = r3 + 1
            goto L9
        L21:
            if (r10 < 0) goto L28
        L23:
            if (r2 <= r10) goto L28
            r6.append(r11)
        L28:
            r6.append(r9)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.snapshots.ListUtilsKt.fastJoinTo(java.util.List, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    public static final List fastMap(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        ArrayList A0t = C02000zV.A0t(list);
        int size = list.size();
        for (int i = 0; i < size; i++) {
            A0t.add(function1.invoke(list.get(i)));
        }
        return A0t;
    }

    public static final List fastMapNotNull(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        ArrayList A0t = C02000zV.A0t(list);
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Object invoke = function1.invoke(list.get(i));
            if (invoke != null) {
                A0t.add(invoke);
            }
        }
        return A0t;
    }

    public static /* synthetic */ Appendable fastJoinTo$default(List list, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        int i3 = i;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        if ((i2 & 16) != 0) {
            i3 = -1;
        }
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        fastJoinTo(list, appendable, charSequence7, charSequence6, charSequence8, i3, charSequence5, function12);
        return appendable;
    }
}
