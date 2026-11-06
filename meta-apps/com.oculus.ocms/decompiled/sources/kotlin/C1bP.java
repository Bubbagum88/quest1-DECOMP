package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u000e\n\u0002\u0010\u0000\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\u001a\u0010\u0010\u0007\u001a\u00020\u0001*\u0006\u0012\u0002\b\u00030\bH\u0000\"\u0018\u0010\u0000\u001a\u00020\u0001*\u00020\u00028@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0003\u0010\u0004\"\u0018\u0010\u0005\u001a\u00020\u0001*\u00020\u00028@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0004¨\u0006\t"}, d2 = {"classSimpleName", "", "", "getClassSimpleName", "(Ljava/lang/Object;)Ljava/lang/String;", "hexAddress", "getHexAddress", "toDebugString", "Lkotlin/coroutines/Continuation;", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1bP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1bP {
    @NotNull
    public static final String A00(@NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        Object c03330am;
        if (interfaceC03180aC instanceof C1b0) {
            return interfaceC03180aC.toString();
        }
        try {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append(interfaceC03180aC);
            sbA0U.append('@');
            c03330am = AnonymousClass000.A0Q(Integer.toHexString(System.identityHashCode(interfaceC03180aC)), sbA0U);
        } catch (Throwable th) {
            c03330am = new C03330am(th);
        }
        if (Result.A00(c03330am) != null) {
            StringBuilder sbA0U2 = AnonymousClass000.A0U();
            sbA0U2.append((Object) AnonymousClass000.A0M(interfaceC03180aC));
            sbA0U2.append('@');
            c03330am = AnonymousClass000.A0Q(Integer.toHexString(System.identityHashCode(interfaceC03180aC)), sbA0U2);
        }
        return (String) c03330am;
    }
}
