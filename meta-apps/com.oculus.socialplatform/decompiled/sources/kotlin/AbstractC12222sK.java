package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStream;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2sK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12222sK implements InterfaceC13192uW<C12342sa> {
    public final C2sI A00;
    public final Executor A01;

    public final C12342sa A00(InputStream inputStream, int i) throws IOException {
        C2sG c2sG;
        C2h2 c2h2 = null;
        try {
            try {
                if (i <= 0) {
                    C2sI c2sI = this.A00;
                    C2PO.A0K(inputStream, 0);
                    C2sC c2sC = c2sI.A01;
                    c2sG = new C2sG(c2sC, c2sC.A00[0]);
                    c2sI.A00.A00(inputStream, c2sG);
                    C12252sN A00 = c2sG.A00();
                    c2sG.close();
                    c2h2 = C2h2.A01(C2h2.A04, A00);
                } else {
                    C2sI c2sI2 = this.A00;
                    C2PO.A0K(inputStream, 0);
                    c2sG = new C2sG(c2sI2.A01, i);
                    c2sI2.A00.A00(inputStream, c2sG);
                    C12252sN A002 = c2sG.A00();
                    c2sG.close();
                    c2h2 = C2h2.A01(C2h2.A04, A002);
                }
                return new C12342sa(c2h2);
            } finally {
            }
        } finally {
            C02460Nb.A01(inputStream);
            if (c2h2 != null) {
                c2h2.close();
            }
        }
    }

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(Consumer<C12342sa> consumer, ProducerContext producerContext) {
        InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
        C12842th c12842th = producerContext.A07;
        producerContext.A06("local", "fetch");
        C12262sO c12262sO = new C12262sO(consumer, producerContext, producerContext, this, interfaceC12282sQ, interfaceC12282sQ, c12842th, A01());
        producerContext.A04(new C12292sS(this, c12262sO));
        this.A01.execute(c12262sO);
    }

    public final String A01() {
        return this instanceof C10402jD ? "QualifiedResourceFetchProducer" : this instanceof C10392jC ? "LocalResourceFetchProducer" : this instanceof C2jA ? "LocalFileFetchProducer" : this instanceof C11862qX ? "LocalContentUriThumbnailFetchProducer" : this instanceof C2jE ? "LocalContentUriFetchProducer" : this instanceof C2jB ? "LocalAssetFetchProducer" : "DataFetchProducer";
    }

    public AbstractC12222sK(C2sI c2sI, Executor executor) {
        this.A01 = executor;
        this.A00 = c2sI;
    }
}
