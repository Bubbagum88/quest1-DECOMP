package kotlin;

import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.imagepipeline.producers.ProducerContext;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.concurrent.ThreadSafe;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@ThreadSafe
/* renamed from: X.2ti, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12852ti {
    public static final CancellationException A0D = new CancellationException("Prefetching is not enabled");
    public AtomicLong A00 = new AtomicLong();
    public final C13332uo A01;
    public final C2jN<C2UC, C2vF> A02;
    public final C12462so A03;
    public final InterfaceC13452vD A04;
    public final C2vE A05;
    public final C0Nr<Boolean> A06;
    public final C0Nr<Boolean> A07;
    public final C2gg A08;
    public final C2gg A09;
    public final C2jN<C2UC, PooledByteBuffer> A0A;
    public final C12792tc A0B;
    public final C2j5 A0C;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0044, code lost:
    
        if (kotlin.C2QU.A00(r16.A03) == false) goto L11;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/2th;Ljava/lang/Object;LX/2uq;LX/2vE;Ljava/lang/String;)LX/2vl<LX/2h2<LX/2vF;>;>; */
    /* JADX WARN: Type inference failed for: r3v0, types: [X.2v4] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.InterfaceC13572vl A00(kotlin.C2vE r14, @javax.annotation.Nullable kotlin.EnumC13352uq r15, final kotlin.C12842th r16, @javax.annotation.Nullable final java.lang.Object r17, @javax.annotation.Nullable final java.lang.String r18) {
        /*
            r13 = this;
            X.2tc r1 = r13.A0B     // Catch: java.lang.Exception -> L73
            r0 = 0
            r8 = r16
            kotlin.C2PO.A0K(r8, r0)     // Catch: java.lang.Exception -> L73
            kotlin.C47B.A00()     // Catch: java.lang.Exception -> L73
            X.2uW r1 = kotlin.C12792tc.A05(r1, r8)     // Catch: java.lang.Exception -> L73
            kotlin.C47B.A00()     // Catch: java.lang.Exception -> L73
            if (r14 != 0) goto L17
            X.2vE r2 = r13.A05     // Catch: java.lang.Exception -> L73
            goto L22
        L17:
            X.2vE r0 = r13.A05     // Catch: java.lang.Exception -> L73
            X.2vE[] r0 = new kotlin.C2vE[]{r0, r14}     // Catch: java.lang.Exception -> L73
            X.2uA r2 = new X.2uA     // Catch: java.lang.Exception -> L73
            r2.<init>(r0)     // Catch: java.lang.Exception -> L73
        L22:
            X.2vD r0 = r13.A04     // Catch: java.lang.Exception -> L73
            X.2u9 r6 = new X.2u9     // Catch: java.lang.Exception -> L73
            r6.<init>(r0, r2)     // Catch: java.lang.Exception -> L73
            X.2uq r0 = r8.A09     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            X.2uq r7 = kotlin.EnumC13352uq.getMax(r0, r15)     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            java.util.concurrent.atomic.AtomicLong r0 = r13.A00     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            long r2 = r0.getAndIncrement()     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            java.lang.String r10 = java.lang.String.valueOf(r2)     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            boolean r0 = r8.A0C     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            if (r0 != 0) goto L46
            android.net.Uri r0 = r8.A03     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            boolean r0 = kotlin.C2QU.A00(r0)     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            r12 = 0
            if (r0 != 0) goto L47
        L46:
            r12 = 1
        L47:
            X.2uc r4 = r8.A05     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            X.2so r5 = r13.A03     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            X.2v4 r3 = new X.2v4     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            r9 = r17
            r11 = r18
            r3.<init>(r4, r5, r6, r7, r8, r9, r10, r11, r12)     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            kotlin.C47B.A00()     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            X.2u6 r2 = new X.2u6     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            r2.<init>(r6, r1, r3)     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            kotlin.C47B.A00()     // Catch: java.lang.Exception -> L60 java.lang.Throwable -> L6e
            goto L6a
        L60:
            r1 = move-exception
            X.2ui r2 = new X.2ui     // Catch: java.lang.Throwable -> L6e
            r2.<init>()     // Catch: java.lang.Throwable -> L6e
            r0 = 0
            r2.A03(r1, r0)     // Catch: java.lang.Throwable -> L6e
        L6a:
            kotlin.C47B.A00()     // Catch: java.lang.Exception -> L73
            return r2
        L6e:
            r0 = move-exception
            kotlin.C47B.A00()     // Catch: java.lang.Exception -> L73
            throw r0     // Catch: java.lang.Exception -> L73
        L73:
            r2 = move-exception
            X.2ui r1 = new X.2ui
            r1.<init>()
            r0 = 0
            r1.A03(r2, r0)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C12852ti.A00(X.2vE, X.2uq, X.2th, java.lang.Object, java.lang.String):X.2vl");
    }

    public final void A01() {
        C0Np<C2UC> c0Np = new C0Np<C2UC>() { // from class: X.2j7
        };
        this.A02.A7t(c0Np);
        this.A0A.A7t(c0Np);
    }

    public C12852ti(C0Nr c0Nr, C0Nr c0Nr2, C2gg c2gg, C2gg c2gg2, C13332uo c13332uo, C2jN c2jN, C2jN c2jN2, C12462so c12462so, C12792tc c12792tc, C2j5 c2j5, Set set, final Set set2) {
        this.A0B = c12792tc;
        this.A05 = new C2uA((Set<C2vE>) set);
        this.A04 = new InterfaceC13452vD(set2) { // from class: X.2u7

            @NotNull
            public List<InterfaceC13452vD> A00;

            {
                C2PO.A0K(set2, 1);
                ArrayList A0n = AnonymousClass001.A0n(set2.size());
                this.A00 = A0n;
                for (Object obj : set2) {
                    if (obj != null) {
                        A0n.add(obj);
                    }
                }
            }

            @Override // kotlin.InterfaceC12282sQ
            public final void A6b(@NotNull C13092uL c13092uL, @NotNull String str, @NotNull String str2) {
                C2PO.A0K(c13092uL, 0);
                C2PO.A0O(str, str2);
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC12282sQ) it.next()).A6b(c13092uL, str, str2);
                    } catch (Exception e) {
                        A00("onIntermediateChunkStart", e);
                    }
                }
            }

            @Override // kotlin.InterfaceC13452vD
            public final void A6t(@NotNull C13092uL c13092uL) {
                C2PO.A0K(c13092uL, 0);
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC13452vD) it.next()).A6t(c13092uL);
                    } catch (Exception e) {
                        A00("onRequestCancellation", e);
                    }
                }
            }

            @Override // kotlin.InterfaceC13452vD
            public final void A6y(@NotNull C13092uL c13092uL) {
                C2PO.A0K(c13092uL, 0);
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC13452vD) it.next()).A6y(c13092uL);
                    } catch (Exception e) {
                        A00("onRequestStart", e);
                    }
                }
            }

            @Override // kotlin.InterfaceC13452vD
            public final void A71(@NotNull C13092uL c13092uL) {
                C2PO.A0K(c13092uL, 0);
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC13452vD) it.next()).A71(c13092uL);
                    } catch (Exception e) {
                        A00("onRequestSuccess", e);
                    }
                }
            }

            public static void A00(String str, Throwable th) {
                C0Ny.A04("ForwardingRequestListener2", C03K.A05("InternalListener exception in ", str), th);
            }

            @Override // kotlin.InterfaceC12282sQ
            public final void A6d(@Nullable ProducerContext producerContext, @Nullable String str, @Nullable Map<String, String> map) {
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC12282sQ) it.next()).A6d(producerContext, str, map);
                    } catch (Exception e) {
                        A00("onProducerFinishWithCancellation", e);
                    }
                }
            }

            @Override // kotlin.InterfaceC12282sQ
            public final void A6f(@Nullable ProducerContext producerContext, @Nullable String str, @Nullable Throwable th, @Nullable Map<String, String> map) {
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC12282sQ) it.next()).A6f(producerContext, str, th, map);
                    } catch (Exception e) {
                        A00("onProducerFinishWithFailure", e);
                    }
                }
            }

            @Override // kotlin.InterfaceC12282sQ
            public final void A6h(@Nullable ProducerContext producerContext, @Nullable String str, @Nullable Map<String, String> map) {
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC12282sQ) it.next()).A6h(producerContext, str, map);
                    } catch (Exception e) {
                        A00("onProducerFinishWithSuccess", e);
                    }
                }
            }

            @Override // kotlin.InterfaceC12282sQ
            public final void A6j(@NotNull C13092uL c13092uL, @NotNull String str) {
                C2PO.A0N(c13092uL, str);
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC12282sQ) it.next()).A6j(c13092uL, str);
                    } catch (Exception e) {
                        A00("onProducerStart", e);
                    }
                }
            }

            @Override // kotlin.InterfaceC13452vD
            public final void A6w(@NotNull C13092uL c13092uL, @NotNull Throwable th) {
                C2PO.A0N(c13092uL, th);
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC13452vD) it.next()).A6w(c13092uL, th);
                    } catch (Exception e) {
                        A00("onRequestFailure", e);
                    }
                }
            }

            @Override // kotlin.InterfaceC12282sQ
            public final void A7C(@NotNull C13092uL c13092uL, @NotNull String str, boolean z) {
                C2PO.A0N(c13092uL, str);
                Iterator<T> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC12282sQ) it.next()).A7C(c13092uL, str, z);
                    } catch (Exception e) {
                        A00("onProducerFinishWithSuccess", e);
                    }
                }
            }

            @Override // kotlin.InterfaceC12282sQ
            public final boolean A83(@NotNull C13092uL c13092uL, @NotNull String str) {
                C2PO.A0N(c13092uL, str);
                List<InterfaceC13452vD> list = this.A00;
                if (!(list instanceof Collection) || !list.isEmpty()) {
                    Iterator<T> it = list.iterator();
                    while (it.hasNext()) {
                        if (((InterfaceC12282sQ) it.next()).A83(c13092uL, str)) {
                            return true;
                        }
                    }
                }
                return false;
            }
        };
        this.A06 = c0Nr;
        this.A02 = c2jN;
        this.A0A = c2jN2;
        this.A08 = c2gg;
        this.A09 = c2gg2;
        this.A01 = c13332uo;
        this.A0C = c2j5;
        this.A07 = c0Nr2;
        this.A03 = c12462so;
    }
}
