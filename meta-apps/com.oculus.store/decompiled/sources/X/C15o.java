package X;

import com.facebook.crudolib.prefs.LightSharedPreferencesImpl;
import java.io.File;
import java.util.function.Function;

/* renamed from: X.15o, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15o<T, R> implements Function {
    public final /* synthetic */ C230615p A00;
    public final /* synthetic */ String A01;

    public C15o(C230615p c230615p, String str) {
        this.A01 = str;
        this.A00 = c230615p;
    }

    @Override // java.util.function.Function
    public final /* bridge */ /* synthetic */ Object apply(Object obj) {
        final String str = this.A01;
        final C230615p c230615p = this.A00;
        return new LightSharedPreferencesImpl(str, c230615p.A03, new InterfaceC17660rC<File>() { // from class: X.15q
            public volatile File A00;

            /* JADX WARN: Removed duplicated region for block: B:51:0x00e9 A[Catch: all -> 0x0107, TryCatch #0 {, blocks: (B:40:0x00bb, B:46:0x00c7, B:48:0x00cf, B:49:0x00e1, B:51:0x00e9, B:52:0x00f1, B:54:0x00f7), top: B:67:0x00bb }] */
            @Override // X.InterfaceC17660rC
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ java.io.File get() {
                /*
                    Method dump skipped, instructions count: 283
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C230715q.get():java.lang.Object");
            }
        }, c230615p.A05);
    }
}
