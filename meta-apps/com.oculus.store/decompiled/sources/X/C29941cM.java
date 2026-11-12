package X;

import java.util.Observable;

/* JADX INFO: Add missing generic type declarations: [VMResult, ApiResult] */
/* renamed from: X.1cM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29941cM<ApiResult, VMResult> extends C29951cN<C30351d2<VMResult>> implements InterfaceC30471dJ<C1d3<ApiResult>> {
    public AbstractC32901hh<VMResult> A00;
    public C30191cm A01;
    public final /* synthetic */ AbstractC29931cL A02;

    public C29941cM(AbstractC29931cL abstractC29931cL) {
        this.A02 = abstractC29931cL;
    }

    @Override // X.C29951cN, X.AbstractC32901hh
    public final void A01() {
        super.A01();
        C30191cm c30191cm = this.A01;
        if (c30191cm != null) {
            c30191cm.A00(this);
        }
    }

    @Override // X.C29951cN, X.AbstractC32901hh
    public final void A02() {
        super.A02();
        A09();
    }

    public final void A09() {
        C30191cm c30191cm = this.A01;
        if (c30191cm != null) {
            Observable observable = c30191cm.A00;
            C30231cq c30231cq = new C30231cq();
            c30231cq.A00 = this;
            observable.deleteObserver(c30231cq);
        }
    }

    public final void A0A(AbstractC32901hh abstractC32901hh, Integer num) {
        C30081cb<?> c30081cbA01;
        C30351d2 c30351d2 = new C30351d2(num, null, null);
        AbstractC32901hh<VMResult> abstractC32901hh2 = this.A00;
        if (abstractC32901hh2 != null && (c30081cbA01 = ((C29951cN) this).A00.A01(abstractC32901hh2)) != null) {
            c30081cbA01.A01.A05(c30081cbA01);
        }
        this.A00 = abstractC32901hh;
        if (abstractC32901hh != null) {
            A08(abstractC32901hh, new C46372Kq(this, 0, c30351d2));
        }
    }

    @Override // X.InterfaceC30471dJ
    public final /* bridge */ /* synthetic */ void AHt(Object obj) {
        final C1d3 c1d3 = (C1d3) obj;
        A0A(null, C1VU.A00);
        this.A02.A02.A00.A00.execute(new Runnable() { // from class: X.1cU
            public static final String __redex_internal_original_name = "NetworkBoundResource$RequestObservableLiveData$1";

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:35:0x00c1 A[PHI: r6 r7
  0x00c1: PHI (r6v1 java.lang.Object) = (r6v0 java.lang.Object), (r6v2 java.lang.Object), (r6v2 java.lang.Object), (r6v2 java.lang.Object) binds: [B:34:0x00c0, B:5:0x0014, B:7:0x0021, B:17:0x0064] A[DONT_GENERATE, DONT_INLINE]
  0x00c1: PHI (r7v3 java.lang.Throwable) = (r7v1 java.lang.Throwable), (r7v4 java.lang.Throwable), (r7v4 java.lang.Throwable), (r7v5 java.lang.Throwable) binds: [B:34:0x00c0, B:5:0x0014, B:7:0x0021, B:17:0x0064] A[DONT_GENERATE, DONT_INLINE]] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws org.json.JSONException {
                /*
                    r8 = this;
                    X.1cM r4 = r2
                    X.1cL r3 = r4.A02
                    X.1d3 r2 = r1
                    boolean r0 = r3 instanceof X.C29891cH
                    if (r0 == 0) goto L6a
                    r1 = r3
                    X.1cH r1 = (X.C29891cH) r1
                    java.lang.Throwable r7 = r2.A01
                    boolean r0 = X.AnonymousClass002.A1U(r7)
                    r6 = 0
                    if (r0 == 0) goto Lc1
                    Data r2 = r2.A00
                    r2.getClass()
                    java.util.List r2 = (java.util.List) r2
                    boolean r0 = r2.isEmpty()
                    if (r0 != 0) goto Lc1
                    java.lang.String r0 = X.AbstractC12150g4.A00()
                    java.lang.String r5 = X.C29891cH.A00(r1, r0, r2)
                    boolean r0 = android.text.TextUtils.isEmpty(r5)
                    if (r0 == 0) goto L4c
                    X.1NH r1 = new X.1NH
                    r1.<init>(r2)
                    java.lang.Integer r0 = X.C1VU.A00
                    X.1d2 r5 = new X.1d2
                    r5.<init>(r0, r1, r6)
                L3d:
                    X.1dL r0 = r3.A02
                    X.1cy r0 = r0.A00
                    java.util.concurrent.Executor r1 = r0.A01
                    X.1cl r0 = new X.1cl
                    r0.<init>()
                    r1.execute(r0)
                    return
                L4c:
                    r2 = 0
                    boolean r0 = android.text.TextUtils.isEmpty(r5)     // Catch: org.json.JSONException -> L64
                    if (r0 != 0) goto L64
                    org.json.JSONObject r1 = new org.json.JSONObject     // Catch: org.json.JSONException -> L64
                    r1.<init>(r5)     // Catch: org.json.JSONException -> L64
                    java.lang.String r0 = "code"
                    int r2 = r1.getInt(r0)     // Catch: org.json.JSONException -> L64
                    java.lang.String r0 = "message"
                    java.lang.String r5 = r1.getString(r0)     // Catch: org.json.JSONException -> L64
                L64:
                    X.0lf r7 = new X.0lf
                    r7.<init>(r5, r2)
                    goto Lc1
                L6a:
                    boolean r0 = r3 instanceof X.C29881cG
                    if (r0 == 0) goto L9a
                    r0 = r3
                    X.1cG r0 = (X.C29881cG) r0
                    java.lang.Throwable r7 = r2.A01
                    if (r7 != 0) goto Lc0
                    r4 = 0
                    java.util.HashMap r3 = X.AnonymousClass000.A0w()
                    X.1c1 r0 = r0.A01
                    java.util.HashMap r0 = X.C29751c1.A01(r0)
                    java.util.Iterator r2 = X.AnonymousClass001.A0u(r0)
                L84:
                    boolean r0 = r2.hasNext()
                    if (r0 == 0) goto Lca
                    java.util.Map$Entry r0 = X.AnonymousClass001.A0x(r2)
                    java.lang.Object r1 = r0.getValue()
                    java.lang.Object r0 = r0.getKey()
                    r3.put(r1, r0)
                    goto L84
                L9a:
                    r0 = 0
                    X.C12060fs.A0P(r2, r0)
                    java.lang.Throwable r7 = r2.A01
                    boolean r0 = X.AnonymousClass002.A1U(r7)
                    java.lang.String r1 = "Required value was null."
                    if (r0 == 0) goto Lb9
                    Data r0 = r2.A00
                    if (r0 == 0) goto Ld2
                    X.1co r0 = (X.C30211co) r0
                    T r2 = r0.A00
                    java.lang.Integer r1 = X.C1VU.A00
                    r0 = 0
                    X.1d2 r5 = new X.1d2
                    r5.<init>(r1, r2, r0)
                    goto L3d
                Lb9:
                    if (r7 != 0) goto Lc0
                    java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r1)
                    throw r0
                Lc0:
                    r6 = 0
                Lc1:
                    java.lang.Integer r0 = X.C1VU.A01
                    X.1d2 r5 = new X.1d2
                    r5.<init>(r0, r6, r7)
                    goto L3d
                Lca:
                    r4.getClass()
                    X.03u r0 = X.C008403u.createAndThrow()
                    throw r0
                Ld2:
                    java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r1)
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.RunnableC30011cU.run():void");
            }
        });
    }
}
