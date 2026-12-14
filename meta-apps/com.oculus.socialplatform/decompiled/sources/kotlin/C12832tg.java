package kotlin;

import bolts.Continuation;
import bolts.Task;
import com.facebook.imagepipeline.cache.CacheKeyFactory;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.util.ArrayList;
import java.util.concurrent.Callable;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12832tg implements InterfaceC13192uW<C12342sa> {
    public final InterfaceC13192uW<C12342sa> A00;
    public final C2gg A01;
    public final C2gg A02;
    public final C13332uo A03;

    @Override // kotlin.InterfaceC13192uW
    public final void A7W(final Consumer<C12342sa> consumer, final ProducerContext producerContext) {
        Task forError;
        C12842th c12842th = producerContext.A07;
        if ((c12842th.A00 & 16) != 0) {
            if (producerContext.A06.getValue() < EnumC13352uq.DISK_CACHE.getValue()) {
                this.A00.A7W(consumer, producerContext);
                return;
            } else {
                producerContext.A06("disk", "nil-result_read");
                consumer.A05(null, 1);
                return;
            }
        }
        final InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
        interfaceC12282sQ.A6j(producerContext, "DiskCacheProducer");
        final C13462vL c13462vL = new C13462vL(c12842th.A03.toString());
        C2v0 c2v0 = C2v0.SMALL;
        final C2gg c2gg = this.A01;
        final AtomicBoolean atomicBoolean = new AtomicBoolean(false);
        try {
            C47B.A00();
            C12342sa A00 = c2gg.A02.A00(c13462vL);
            if (A00 != null) {
                forError = Task.forResult(A00);
                C2PO.A0E(forError);
            } else {
                try {
                    forError = Task.call(new Callable() { // from class: X.2gf
                        @Override // java.util.concurrent.Callable
                        public final /* bridge */ /* synthetic */ Object call() {
                            C2Pl c2Pl;
                            try {
                                if (atomicBoolean.get()) {
                                    throw new CancellationException();
                                }
                                C2gg c2gg2 = c2gg;
                                C2gi c2gi = c2gg2.A02;
                                C2UC c2uc = c13462vL;
                                C12342sa A002 = c2gi.A00(c2uc);
                                if (A002 == null) {
                                    try {
                                        C2gh c2gh = c2gg2.A00;
                                        C2gl A003 = C2gl.A00();
                                        A003.A00 = c2uc;
                                        try {
                                            try {
                                                synchronized (c2gh.A07) {
                                                    try {
                                                        ArrayList A0n = AnonymousClass001.A0n(1);
                                                        A0n.add(C2UB.A00(c2uc));
                                                        int i = 0;
                                                        String str = null;
                                                        c2Pl = null;
                                                        while (true) {
                                                            if (i >= A0n.size()) {
                                                                c2gh.A08.remove(str);
                                                                break;
                                                            }
                                                            str = AnonymousClass001.A0e(A0n, i);
                                                            c2Pl = c2gh.A03.A4B(c2uc, str);
                                                            if (c2Pl != null) {
                                                                c2gh.A08.add(str);
                                                                break;
                                                            }
                                                            i++;
                                                        }
                                                    } catch (UnsupportedEncodingException e) {
                                                        throw C1Gf.A0H(e);
                                                    }
                                                }
                                                A003.A01();
                                                if (c2Pl != null) {
                                                    File file = c2Pl.A00;
                                                    FileInputStream fileInputStream = new FileInputStream(file);
                                                    try {
                                                        C2sI c2sI = c2gg2.A03;
                                                        C2sG c2sG = new C2sG(c2sI.A01, (int) file.length());
                                                        try {
                                                            c2sI.A00.A00(fileInputStream, c2sG);
                                                            C12252sN A004 = c2sG.A00();
                                                            fileInputStream.close();
                                                            C2h2 A01 = C2h2.A01(C2h2.A04, A004);
                                                            C2PO.A0E(A01);
                                                            try {
                                                                A002 = new C12342sa(A01);
                                                                A01.close();
                                                            } catch (Throwable th) {
                                                                A01.close();
                                                                throw th;
                                                            }
                                                        } finally {
                                                            c2sG.close();
                                                        }
                                                    } catch (Throwable th2) {
                                                        fileInputStream.close();
                                                        throw th2;
                                                    }
                                                }
                                                return null;
                                            } catch (Throwable th3) {
                                                A003.A01();
                                                throw th3;
                                            }
                                        } catch (IOException e2) {
                                            A003.A01 = e2;
                                            A003.A01();
                                            return null;
                                        }
                                    } catch (IOException e3) {
                                        C0Ny.A02(C2gg.class, e3, "Exception reading from cache for %s", c2uc.getA05());
                                        throw e3;
                                    }
                                }
                                if (!Thread.interrupted()) {
                                    return A002;
                                }
                                A002.close();
                                throw new InterruptedException();
                            } catch (Throwable th4) {
                                throw th4;
                            }
                        }
                    }, c2gg.A04, null);
                    C2PO.A0E(forError);
                } catch (Exception e) {
                    C0Ny.A02(C2gg.class, e, "Failed to schedule disk-cache read for %s", c13462vL.getA05());
                    forError = Task.forError(e);
                    C2PO.A0E(forError);
                }
            }
            C47B.A00();
            forError.continueWith(new Continuation<C12342sa, Void>() { // from class: X.2sy
                @Override // bolts.Continuation
                public final /* bridge */ /* synthetic */ Void then(Task<C12342sa> task) throws Exception {
                    C13092uL c13092uL;
                    if (task.isCancelled() || (task.isFaulted() && (task.getError() instanceof CancellationException))) {
                        interfaceC12282sQ.A6d(producerContext, "DiskCacheProducer", null);
                        consumer.A03();
                        return null;
                    }
                    if (task.isFaulted()) {
                        InterfaceC12282sQ interfaceC12282sQ2 = interfaceC12282sQ;
                        c13092uL = producerContext;
                        interfaceC12282sQ2.A6f(c13092uL, "DiskCacheProducer", task.getError(), null);
                    } else {
                        C12342sa result = task.getResult();
                        if (result != null) {
                            InterfaceC12282sQ interfaceC12282sQ3 = interfaceC12282sQ;
                            C13092uL c13092uL2 = producerContext;
                            interfaceC12282sQ3.A6h(c13092uL2, "DiskCacheProducer", !interfaceC12282sQ3.A83(c13092uL2, "DiskCacheProducer") ? null : C1Gd.A0w("cached_value_found", String.valueOf(true), "encodedImageSize", String.valueOf(result.A06())));
                            interfaceC12282sQ3.A7C(c13092uL2, "DiskCacheProducer", true);
                            c13092uL2.A06("disk", "default");
                            AbstractC12272sP abstractC12272sP = consumer;
                            abstractC12272sP.A04(1.0f);
                            abstractC12272sP.A05(result, 1);
                            result.close();
                            return null;
                        }
                        InterfaceC12282sQ interfaceC12282sQ4 = interfaceC12282sQ;
                        c13092uL = producerContext;
                        interfaceC12282sQ4.A6h(c13092uL, "DiskCacheProducer", !interfaceC12282sQ4.A83(c13092uL, "DiskCacheProducer") ? null : C0Nh.A00("cached_value_found", String.valueOf(false)));
                    }
                    this.A00.A7W(consumer, c13092uL);
                    return null;
                }
            });
            producerContext.A04(new C2v7(this, atomicBoolean));
        } catch (Throwable th) {
            C47B.A00();
            throw th;
        }
    }

    public C12832tg(C2gg c2gg, C2gg c2gg2, CacheKeyFactory cacheKeyFactory, InterfaceC13192uW<C12342sa> interfaceC13192uW) {
        this.A01 = c2gg;
        this.A02 = c2gg2;
        this.A03 = cacheKeyFactory;
        this.A00 = interfaceC13192uW;
    }
}
