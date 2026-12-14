package X;

import java.util.List;

/* renamed from: X.14e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C134314e {
    public int A00;
    public final C133313s A01;
    public final C14J A02;
    public final C14I A03;
    public final AnonymousClass158 A04;
    public final int A05;
    public final List A06;

    public final C14Y A00(C133313s c133313s, C14J c14j, C14I c14i, AnonymousClass158 anonymousClass158) {
        String A0G;
        int i = this.A05;
        List list = this.A06;
        if (i >= list.size()) {
            throw new AssertionError();
        }
        int i2 = this.A00 + 1;
        this.A00 = i2;
        AnonymousClass158 anonymousClass1582 = this.A04;
        if (anonymousClass1582 != null) {
            C132713m c132713m = c133313s.A03;
            String str = c132713m.A02;
            C132713m c132713m2 = this.A02.A0D.A02.A09;
            if (!str.equals(c132713m2.A02) || c132713m.A00 != c132713m2.A00) {
                StringBuilder A0N = AnonymousClass000.A0N("network interceptor ");
                A0N.append(list.get(i - 1));
                A0G = AnonymousClass000.A0G(" must retain the same host and port", A0N);
                throw AnonymousClass000.A0A(A0G);
            }
        }
        if (anonymousClass1582 == null || i2 <= 1) {
            int i3 = i + 1;
            C134314e c134314e = new C134314e(list, c133313s, c14j, c14i, anonymousClass158, i3);
            C15T c15t = (C15T) list.get(i);
            C14Y A3b = c15t.A3b(c134314e);
            if (anonymousClass158 == null || i3 >= list.size() || c134314e.A00 == 1) {
                if (A3b != null) {
                    return A3b;
                }
                throw AnonymousClass000.A0B(AnonymousClass000.A0G(" returned null", AnonymousClass000.A0M(c15t, "interceptor ")));
            }
            StringBuilder A0N2 = AnonymousClass000.A0N("network interceptor ");
            A0N2.append(c15t);
            A0G = AnonymousClass000.A0G(" must call proceed() exactly once", A0N2);
        } else {
            StringBuilder A0N3 = AnonymousClass000.A0N("network interceptor ");
            A0N3.append(list.get(i - 1));
            A0G = AnonymousClass000.A0G(" must call proceed() exactly once", A0N3);
        }
        throw AnonymousClass000.A0A(A0G);
    }

    public C134314e(List list, C133313s c133313s, C14J c14j, C14I c14i, AnonymousClass158 anonymousClass158, int i) {
        this.A06 = list;
        this.A02 = c14j;
        this.A03 = c14i;
        this.A04 = anonymousClass158;
        this.A05 = i;
        this.A01 = c133313s;
    }
}
