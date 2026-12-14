package X;

import java.io.InputStream;
import java.util.concurrent.Executor;

/* renamed from: X.12G, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C12G implements InterfaceC147113y {
    public final C11A A00;
    public final Executor A01;

    public final C11Z A00(InputStream inputStream, int i) {
        AnonymousClass117 anonymousClass117;
        AbstractC11280sE abstractC11280sE = null;
        try {
            try {
                if (i <= 0) {
                    C11A c11a = this.A00;
                    C0U5.A04(inputStream, 0);
                    C10R c10r = c11a.A01;
                    anonymousClass117 = new AnonymousClass117(c10r, c10r.A00[0]);
                    c11a.A00.A00(inputStream, anonymousClass117);
                    C138810g A00 = anonymousClass117.A00();
                    anonymousClass117.close();
                    abstractC11280sE = AbstractC11280sE.A01(AbstractC11280sE.A04, A00);
                } else {
                    C11A c11a2 = this.A00;
                    C0U5.A04(inputStream, 0);
                    anonymousClass117 = new AnonymousClass117(c11a2.A01, i);
                    c11a2.A00.A00(inputStream, anonymousClass117);
                    C138810g A002 = anonymousClass117.A00();
                    anonymousClass117.close();
                    abstractC11280sE = AbstractC11280sE.A01(AbstractC11280sE.A04, A002);
                }
                return new C11Z(abstractC11280sE);
            } finally {
            }
        } finally {
            C01630Fv.A01(inputStream);
            AbstractC11280sE.A02(abstractC11280sE);
        }
    }

    @Override // X.InterfaceC147113y
    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
        C13J c13j = c13l.A05;
        C143512l c143512l = c13l.A07;
        c13l.A07("local", "fetch");
        C142912f c142912f = new C142912f(anonymousClass124, c13l, c13l, this, c13j, c13j, c143512l, A01());
        C13L.A00(c13l, c142912f, this, 3);
        this.A01.execute(c142912f);
    }

    public final String A01() {
        return this instanceof C142712d ? "QualifiedResourceFetchProducer" : this instanceof C12M ? "LocalResourceFetchProducer" : this instanceof C142512b ? "LocalFileFetchProducer" : this instanceof C12F ? "LocalContentUriThumbnailFetchProducer" : this instanceof C12H ? "LocalContentUriFetchProducer" : this instanceof C12R ? "LocalAssetFetchProducer" : "DataFetchProducer";
    }

    public C12G(C11A c11a, Executor executor) {
        this.A01 = executor;
        this.A00 = c11a;
    }
}
