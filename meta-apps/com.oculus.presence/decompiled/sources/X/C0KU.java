package X;

import java.io.File;
import java.util.function.Function;
import javax.inject.Provider;

/* renamed from: X.0KU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KU implements Function {
    public final /* synthetic */ C0KX A00;
    public final /* synthetic */ String A01;

    public C0KU(C0KX c0kx, String str) {
        this.A00 = c0kx;
        this.A01 = str;
    }

    @Override // java.util.function.Function
    public final /* bridge */ /* synthetic */ Object apply(Object obj) {
        final String str = this.A01;
        final C0KX c0kx = this.A00;
        return new C00640j3(str, c0kx.A04, new Provider() { // from class: X.0j6
            public volatile File A00 = null;

            /* JADX WARN: Removed duplicated region for block: B:41:0x00c8 A[Catch: all -> 0x00e2, TryCatch #0 {, blocks: (B:32:0x009a, B:36:0x00a6, B:38:0x00ae, B:39:0x00c0, B:41:0x00c8, B:42:0x00cc, B:44:0x00d2, B:46:0x00e0), top: B:31:0x009a }] */
            @Override // javax.inject.Provider
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ java.lang.Object get() {
                /*
                    Method dump skipped, instructions count: 235
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0j6.get():java.lang.Object");
            }
        }, c0kx.A00);
    }
}
