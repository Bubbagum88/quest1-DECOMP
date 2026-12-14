package X;

import com.facebook.redex.IDxFunctionShape7S0000000_1;
import java.util.List;
import java.util.Set;
import java.util.function.Predicate;
import java.util.stream.Collectors;

/* renamed from: X.1QB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1QB {
    public final C15I A00;
    public final C1QF A01;
    public final C16881Rq A02;

    public final synchronized List A00() {
        List list;
        String A04 = this.A00.A04("previously_connected_devices", null);
        if (A04 == null) {
            list = C0yZ.A00;
        } else {
            List A01 = C1Om.A01(A04);
            final Set A012 = this.A01.A01();
            A012.stream().collect(Collectors.joining("-", "{", "}"));
            A01.stream().map(new IDxFunctionShape7S0000000_1(0)).collect(Collectors.joining("-", "{", "}"));
            Object collect = A01.stream().filter(new Predicate() { // from class: X.1TC
                @Override // java.util.function.Predicate
                public final /* bridge */ /* synthetic */ boolean test(Object obj) {
                    return A012.contains(((C1S1) obj).A03);
                }
            }).collect(Collectors.toList());
            C0U5.A01(collect);
            Object collect2 = ((List) collect).stream().collect(Collectors.toList());
            C0U5.A01(collect2);
            list = (List) collect2;
        }
        return list;
    }

    public C1QB(C16881Rq c16881Rq, C1QF c1qf) {
        String str;
        this.A02 = c16881Rq;
        this.A01 = c1qf;
        C15Q A00 = new C15O(c16881Rq.A01).A00();
        C0GN c0gn = C0GO.A00().A00;
        C15I A002 = A00.A00(C000200j.A0E("ble_known_devices_", (c0gn == null || (str = c0gn.A00) == null) ? "default" : str));
        C0U5.A01(A002);
        this.A00 = A002;
    }
}
