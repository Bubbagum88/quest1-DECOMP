package X;

import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.concurrent.CompletableFuture;

/* renamed from: X.19e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC238019e implements Runnable {
    public static final String __redex_internal_original_name = "MinimalGraphQLService$2";
    public final /* synthetic */ InterfaceC24311Bp A00;
    public final /* synthetic */ InterfaceC238319j A01;
    public final /* synthetic */ C19P A02;
    public final /* synthetic */ Object A03;
    public final /* synthetic */ Throwable A04;

    public RunnableC238019e(InterfaceC24311Bp interfaceC24311Bp, InterfaceC238319j interfaceC238319j, C19P c19p, Object obj, Throwable th) {
        this.A04 = th;
        this.A00 = interfaceC24311Bp;
        this.A01 = interfaceC238319j;
        this.A03 = obj;
        this.A02 = c19p;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v2, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r1v7, types: [java.util.AbstractCollection, java.util.ArrayList] */
    @Override // java.lang.Runnable
    public final void run() {
        Object arrayList;
        C1A6 c1a6A01;
        C1A6 c1a6A012;
        ImmutableList immutableListA02;
        String strA04;
        C1A6 c1a6A013;
        C1A6 c1a6A014;
        Throwable th = this.A04;
        if (th != null) {
            this.A00.ABJ(th);
        }
        InterfaceC238319j interfaceC238319j = this.A01;
        C24281Bm c24281Bm = new C24281Bm(this.A03);
        C40971wN c40971wN = (C40971wN) interfaceC238319j;
        switch (c40971wN.$t) {
            case 0:
                C1A6 c1a6 = (C1A6) c24281Bm.A00;
                if (c1a6 == null || (c1a6A01 = c1a6.A01(C1AH.class, "viewer")) == null || (c1a6A012 = c1a6A01.A01(C1AI.class, "eligible_promotions")) == null || (immutableListA02 = c1a6A012.A02(C1AJ.class, "edges")) == null) {
                    arrayList = C12890hc.A00;
                } else {
                    arrayList = new ArrayList();
                    Iterator<E> it = immutableListA02.iterator();
                    while (it.hasNext()) {
                        C1AC c1ac = new C1AC(((C1A6) it.next()).A00);
                        C1A6 c1a6A015 = c1ac.A01(C1AT.class, "node");
                        if (c1a6A015 != null) {
                            C1AB c1ab = new C1AB(c1a6A015.A00);
                            C1AU c1au = (C1AU) c1ac.A01(C1AU.class, "time_range");
                            if (c1au != null && (strA04 = c1ab.A04("promotion_id")) != null) {
                                arrayList.add(new C24141Ax(new C1A3(c1au, c1ac, c1ab, strA04)));
                            }
                        }
                    }
                }
                ((AbstractC31711fc) ((InterfaceC17590r4) c40971wN.A00)).A0J(arrayList);
                break;
            case 1:
                ((AbstractC31711fc) ((InterfaceC17590r4) c40971wN.A00)).A0J(c24281Bm);
                break;
            case 2:
                CompletableFuture completableFuture = (CompletableFuture) c40971wN.A00;
                C1A6 c1a62 = (C1A6) c24281Bm.A00;
                completableFuture.complete((c1a62 == null || (c1a6A013 = c1a62.A01(C1AN.class, "xoc_hmd_sync_paired_controllers")) == null) ? null : c1a6A013.A03(C19Z.A03, "status"));
                break;
            case 3:
                C1A6 c1a63 = (C1A6) c24281Bm.A00;
                String strA042 = (c1a63 == null || (c1a6A014 = c1a63.A01(C1AD.class, "xfb_app_attestation_android_keystore_key_nonce_create")) == null) ? null : c1a6A014.A04("key_nonce");
                AbstractC35701mh abstractC35701mh = (AbstractC35701mh) c40971wN.A00;
                if (strA042 == null) {
                    strA042 = "null";
                }
                abstractC35701mh.set(strA042);
                break;
            default:
                ((C234417n) c40971wN.A00).AHX(c24281Bm);
                break;
        }
    }
}
