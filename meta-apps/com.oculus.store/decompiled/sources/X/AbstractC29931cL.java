package X;

import java.util.ArrayList;
import java.util.Map;
import java.util.concurrent.Executor;

/* renamed from: X.1cL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29931cL<VMResult, ApiResult> {
    public C30441dG A00;
    public boolean A01;
    public final C30491dL A02;

    /* JADX WARN: Incorrect inner types in field signature: LX/1cL<TVMResult;TApiResult;>.RequestObservableLiveData; */
    public final C29941cM A03 = new C29941cM(this);

    public AbstractC29931cL(C30491dL c30491dL) {
        this.A02 = c30491dL;
    }

    public static void A01(AbstractC32901hh abstractC32901hh, AbstractC29931cL abstractC29931cL) {
        boolean z;
        if (abstractC29931cL.A01) {
            C29941cM c29941cM = abstractC29931cL.A03;
            c29941cM.A09();
            C30441dG c30441dG = abstractC29931cL.A00;
            if (c30441dG != null) {
                synchronized (c30441dG) {
                    z = c30441dG.A00;
                }
                if (!z) {
                    C30441dG c30441dG2 = abstractC29931cL.A00;
                    synchronized (c30441dG2) {
                        if (!c30441dG2.A00) {
                            c30441dG2.A00 = true;
                            synchronized (c30441dG2) {
                                c30441dG2.notifyAll();
                            }
                        }
                    }
                }
            }
            if (abstractC32901hh == null) {
                C30351d2 c30351d2 = new C30351d2(C1VU.A0C, null, null);
                Object obj = c29941cM.A08;
                if (obj == AbstractC32901hh.A0A || obj != c30351d2) {
                    c29941cM.A07(c30351d2);
                }
            }
            abstractC29931cL.A00 = new C30441dG();
            c29941cM.A0A(abstractC32901hh, C1VU.A0C);
            C30441dG c30441dG3 = abstractC29931cL.A00;
            if (abstractC29931cL instanceof C29891cH) {
                throw new C30641da("fetchAuthTickets is not implemented");
            }
            if (abstractC29931cL instanceof C29881cG) {
                new ArrayList(C29751c1.A01(((C29881cG) abstractC29931cL).A01).values());
                throw new C30641da("fetchAuthTickets is not implemented");
            }
            C29921cK c29921cK = (C29921cK) abstractC29931cL;
            C12060fs.A0P(c30441dG3, 0);
            C30491dL c30491dL = c29921cK.A01;
            InterfaceC30401dC interfaceC30401dC = c29921cK.A00;
            C30091cc c30091cc = c29921cK.A03;
            C30021cV c30021cV = c29921cK.A04;
            C30561dS c30561dS = c29921cK.A02;
            C12060fs.A0P(c30491dL, 0);
            C12060fs.A0V(interfaceC30401dC, c30091cc);
            C12060fs.A0P(c30021cV, 3);
            C12060fs.A0P(c30561dS, 5);
            C29981cQ c29981cQ = new C29981cQ(c30091cc.A03, c30091cc.A04);
            C1d9 c1d9 = new C1d9(interfaceC30401dC, c30441dG3);
            C30361d5 c30361d5 = c30091cc.A00;
            C29971cP c29971cP = c30021cV.A07;
            C30121cf c30121cf = new C30121cf(c29981cQ.A00);
            Map<C30121cf, InterfaceC30171ck> map = c29971cP.A04;
            if (!map.containsKey(c30121cf)) {
                InterfaceC30171ck c29891cH = map.get(c30121cf);
                if (c29891cH == null) {
                    C30621dY c30621dY = c29971cP.A02;
                    C30491dL c30491dL2 = c29971cP.A00;
                    AbstractC30421dE abstractC30421dE = c29971cP.A05.get();
                    c29891cH = new C29891cH(c30491dL2, c29971cP.A01, c30621dY, c30121cf, c29971cP.A03, abstractC30421dE);
                    map.put(c30121cf, c29891cH);
                }
                c29891cH.A56(c30121cf);
            }
            InterfaceC30171ck interfaceC30171ck = map.get(c30121cf);
            interfaceC30171ck.getClass();
            Executor executor = c30021cV.A00.A00.A00;
            C29911cJ c29911cJ = new C29911cJ(c30491dL, c30561dS, c30091cc, new C29701bv(c30021cV.A01, c1d9, interfaceC30171ck, c29981cQ, c30361d5, c30021cV.A04, c30021cV.A05, c30021cV.A03, executor, c30021cV.A06.getAsBoolean()));
            c29941cM.A09();
            c29941cM.A01 = c29911cJ;
            if (((AbstractC32901hh) c29941cM).A00 > 0) {
                c29911cJ.A00(c29941cM);
            }
        }
    }

    public static void A02(AbstractC29931cL abstractC29931cL) {
        if (abstractC29931cL.A01) {
            return;
        }
        abstractC29931cL.A01 = true;
        Object obj = abstractC29931cL.A03.A08;
        if (obj == AbstractC32901hh.A0A) {
            obj = null;
        }
        C30351d2 c30351d2 = (C30351d2) obj;
        if (c30351d2 == null || c30351d2.A01 == 0) {
            A01(null, abstractC29931cL);
        }
    }
}
