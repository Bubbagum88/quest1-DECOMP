package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.ImmutableList;
import java.util.List;
import java.util.RandomAccess;

@GwtCompatible(emulated = true)
/* renamed from: X.1Bk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07201Bk {
    public static <T> List<T> A00(List<T> list) {
        return list instanceof ImmutableList ? ((ImmutableList) list).A0J() : list instanceof C006608q ? ((C006608q) list).A00 : list instanceof RandomAccess ? new C05060oo(list) : new C006608q(list);
    }
}
