package kotlin;

import android.os.Looper;
import android.util.Pair;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import java.util.List;
import java.util.concurrent.CopyOnWriteArraySet;
import java.util.concurrent.Executor;
import kotlin.Metadata;
import okhttp3.Call;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\b\u0016\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H\u0016J\b\u0010\u0005\u001a\u00020\u0004H\u0016J\b\u0010\u0006\u001a\u00020\u0004H\u0016J\b\u0010\u0007\u001a\u00020\u0004H\u0016¨\u0006\b"}, d2 = {"Lcom/facebook/imagepipeline/producers/BaseProducerContextCallbacks;", "Lcom/facebook/imagepipeline/producers/ProducerContextCallbacks;", "()V", "onCancellationRequested", "", "onIsIntermediateResultExpectedChanged", "onIsPrefetchChanged", "onPriorityChanged", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2ug, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13262ug {
    public void A00() {
        AbstractC12272sP abstractC12272sP;
        AbstractC12622t9 abstractC12622t9;
        Pair pair;
        boolean remove;
        List list;
        C13092uL c13092uL;
        List list2;
        List list3;
        if (this instanceof C13072uJ) {
            C13072uJ c13072uJ = (C13072uJ) this;
            C1RR c1rr = c13072uJ.A00;
            c1rr.A02();
            C2j5 c2j5 = c13072uJ.A01.A01;
            synchronized (c2j5) {
                c2j5.A00.remove(c1rr);
            }
            return;
        }
        if (this instanceof C13252uf) {
            C13252uf c13252uf = (C13252uf) this;
            C2tO c2tO = c13252uf.A02;
            c2tO.A02.A02();
            c2tO.A00 = true;
            abstractC12272sP = c13252uf.A01;
        } else {
            if (!(this instanceof C2uZ)) {
                if (this instanceof C13432uy) {
                    abstractC12622t9 = ((C13432uy) this).A01;
                } else if (this instanceof C12292sS) {
                    abstractC12622t9 = ((C12292sS) this).A01;
                } else if (this instanceof C12522sv) {
                    abstractC12622t9 = ((C12522sv) this).A01;
                } else {
                    if (!(this instanceof C2QS)) {
                        if (this instanceof C2v7) {
                            ((C2v7) this).A01.set(true);
                            return;
                        }
                        if (this instanceof C2uX) {
                            return;
                        }
                        C2QM c2qm = (C2QM) this;
                        if (!C2PO.A0Y(Looper.myLooper(), Looper.getMainLooper())) {
                            c2qm.A01.cancel();
                            return;
                        }
                        Executor executor = c2qm.A00.A00;
                        final Call call = c2qm.A01;
                        executor.execute(new Runnable() { // from class: X.2QO
                            public static final String __redex_internal_original_name = "OkHttpNetworkFetcher$fetchWithRequest$1$onCancellationRequested$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                Call.this.cancel();
                            }
                        });
                        return;
                    }
                    C2QS c2qs = (C2QS) this;
                    if (!c2qs.A02.cancel(false)) {
                        return;
                    }
                    C2QP c2qp = c2qs.A01.A01;
                    ProducerContext producerContext = c2qp.A04;
                    producerContext.A05.A6d(producerContext, "NetworkFetchProducer", null);
                    abstractC12272sP = c2qp.A03;
                }
                abstractC12622t9.A02();
                return;
            }
            C2uZ c2uZ = (C2uZ) this;
            C13122uO c13122uO = c2uZ.A01;
            synchronized (c13122uO) {
                CopyOnWriteArraySet<Pair<Consumer<T>, ProducerContext>> copyOnWriteArraySet = c13122uO.A06;
                pair = c2uZ.A00;
                remove = copyOnWriteArraySet.remove(pair);
                list = null;
                if (!remove) {
                    c13092uL = null;
                    list2 = null;
                } else if (copyOnWriteArraySet.isEmpty()) {
                    c13092uL = c13122uO.A02;
                    list2 = null;
                } else {
                    List A02 = C13122uO.A02(c13122uO);
                    list2 = C13122uO.A03(c13122uO);
                    list3 = C13122uO.A01(c13122uO);
                    c13092uL = null;
                    list = A02;
                }
                list3 = null;
            }
            C13092uL.A01(list);
            C13092uL.A02(list2);
            C13092uL.A00(list3);
            if (c13092uL != null) {
                c13092uL.A03();
            }
            if (!remove) {
                return;
            } else {
                abstractC12272sP = (AbstractC12272sP) pair.first;
            }
        }
        abstractC12272sP.A03();
    }
}
