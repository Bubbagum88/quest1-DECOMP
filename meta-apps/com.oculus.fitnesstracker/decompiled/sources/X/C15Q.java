package X;

import java.io.File;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Executor;
import java.util.function.Function;
import javax.inject.Provider;

/* renamed from: X.15Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15Q {
    public final Map A00 = AnonymousClass000.A0j();
    public final Map A01 = new ConcurrentHashMap();
    public final Set A02;
    public final Executor A03;
    public final Provider A04;

    public final C15I A00(final String str) {
        Map map = this.A01;
        C15I c15i = (C15I) map.get(str);
        return c15i == null ? (C15I) map.computeIfAbsent(str, new Function() { // from class: X.15S
            @Override // java.util.function.Function
            public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                final String str2 = str;
                final C15Q c15q = C15Q.this;
                return new C15I(str2, c15q.A03, new Provider() { // from class: X.15P
                    public volatile File A00 = null;

                    /* JADX WARN: Removed duplicated region for block: B:41:0x00c9 A[Catch: all -> 0x00e3, TryCatch #0 {, blocks: (B:32:0x009b, B:36:0x00a7, B:38:0x00af, B:39:0x00c1, B:41:0x00c9, B:42:0x00cd, B:44:0x00d3, B:46:0x00e1), top: B:31:0x009b }] */
                    @Override // javax.inject.Provider
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final /* bridge */ /* synthetic */ java.lang.Object get() {
                        /*
                            Method dump skipped, instructions count: 236
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C15P.get():java.lang.Object");
                    }
                });
            }
        }) : c15i;
    }

    public C15Q(Set set, Executor executor, Provider provider) {
        this.A03 = executor;
        this.A04 = provider;
        this.A02 = set;
    }
}
