package kotlin;

import java.io.File;
import java.util.function.Function;
import javax.annotation.Nullable;
import javax.inject.Provider;

/* renamed from: X.2Ln, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Ln implements Function<String, InterfaceC08802Lt> {
    public final /* synthetic */ C08732Lk A00;
    public final /* synthetic */ String A01;

    public C2Ln(C08732Lk c08732Lk, String str) {
        this.A00 = c08732Lk;
        this.A01 = str;
    }

    @Override // java.util.function.Function
    public final /* bridge */ /* synthetic */ InterfaceC08802Lt apply(String str) {
        final String str2 = this.A01;
        final C08732Lk c08732Lk = this.A00;
        return new C08712Ld(str2, c08732Lk.A04, new Provider<File>() { // from class: X.2Lm

            @Nullable
            public volatile File A00 = null;

            /* JADX WARN: Removed duplicated region for block: B:41:0x00c9 A[Catch: all -> 0x00e3, TryCatch #0 {, blocks: (B:32:0x009b, B:36:0x00a7, B:38:0x00af, B:39:0x00c1, B:41:0x00c9, B:42:0x00cd, B:44:0x00d3, B:46:0x00e1), top: B:31:0x009b }] */
            @Override // javax.inject.Provider
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ java.io.File get() {
                /*
                    Method dump skipped, instructions count: 236
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C08752Lm.get():java.lang.Object");
            }
        }, c08732Lk.A00);
    }
}
