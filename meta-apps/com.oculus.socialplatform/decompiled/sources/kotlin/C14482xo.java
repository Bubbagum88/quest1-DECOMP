package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u000e\n\u0002\u0010\u0000\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\u001a\u0010\u0010\u0007\u001a\u00020\u0001*\u0006\u0012\u0002\b\u00030\bH\u0000\"\u0018\u0010\u0000\u001a\u00020\u0001*\u00020\u00028@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0003\u0010\u0004\"\u0018\u0010\u0005\u001a\u00020\u0001*\u00020\u00028@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0004¨\u0006\t"}, d2 = {"classSimpleName", "", "", "getClassSimpleName", "(Ljava/lang/Object;)Ljava/lang/String;", "hexAddress", "getHexAddress", "toDebugString", "Lkotlin/coroutines/Continuation;", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2xo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14482xo {
    @NotNull
    public static final String A00(@NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        Object c09002Qw;
        if (interfaceC14442xk instanceof C15652zy) {
            return interfaceC14442xk.toString();
        }
        try {
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(interfaceC14442xk);
            A0g.append('@');
            c09002Qw = AnonymousClass001.A0Z(C1Gd.A0r(interfaceC14442xk), A0g);
        } catch (Throwable th) {
            c09002Qw = new C09002Qw(th);
        }
        if ((c09002Qw instanceof C09002Qw ? ((C09002Qw) c09002Qw).exception : null) != null) {
            StringBuilder A0g2 = AnonymousClass001.A0g();
            A0g2.append((Object) AnonymousClass001.A0U(interfaceC14442xk));
            A0g2.append('@');
            c09002Qw = AnonymousClass001.A0Z(C1Gd.A0r(interfaceC14442xk), A0g2);
        }
        return (String) c09002Qw;
    }
}
