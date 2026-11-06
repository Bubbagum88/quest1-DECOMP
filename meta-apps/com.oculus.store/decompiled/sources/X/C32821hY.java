package X;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.1hY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32821hY implements InterfaceC34251kK, InterfaceC34481ki, InterfaceC31231eg {
    public Boolean A00;
    public boolean A01;
    public C33161iE A02;
    public final Context A03;
    public final C32401gm A04;
    public final C32861hd A05;
    public final Map<C34181kD, C34521km> A08;
    public final InterfaceC33651j4 A09;
    public final InterfaceC35071lg A0A;
    public final C33021hu A0B;
    public final C31271ek A0C;
    public final InterfaceC31411ey A0D;
    public final Map<C34181kD, InterfaceC17130qB> A07 = new HashMap();
    public final Object A06 = new Object();

    static {
        C31661fW.A00("GreedyScheduler");
    }

    public C32821hY(Context context, C32401gm configuration, C32861hd trackers, InterfaceC35071lg processor, C31321ep workLauncher, InterfaceC31411ey taskExecutor) {
        final C32911hi c32911hi = new C32911hi();
        this.A09 = new InterfaceC33651j4(c32911hi) { // from class: X.1iR
            public final InterfaceC33651j4 A00;
            public final Object A01 = new Object();

            {
                this.A00 = c32911hi;
            }

            @Override // X.InterfaceC33651j4
            public final boolean A2v(C34181kD c34181kD) {
                boolean zA2v;
                C12060fs.A0P(c34181kD, 0);
                synchronized (this.A01) {
                    zA2v = this.A00.A2v(c34181kD);
                }
                return zA2v;
            }

            @Override // X.InterfaceC33651j4
            public final C34911lQ AKD(C34181kD c34181kD) {
                C34911lQ c34911lQAKD;
                C12060fs.A0P(c34181kD, 0);
                synchronized (this.A01) {
                    c34911lQAKD = this.A00.AKD(c34181kD);
                }
                return c34911lQAKD;
            }

            @Override // X.InterfaceC33651j4
            public final List<C34911lQ> AKE(String str) {
                List<C34911lQ> listAKE;
                C12060fs.A0P(str, 0);
                synchronized (this.A01) {
                    listAKE = this.A00.AKE(str);
                }
                return listAKE;
            }

            @Override // X.InterfaceC33651j4
            public final C34911lQ ANS(C34181kD c34181kD) {
                C34911lQ c34911lQANS;
                C12060fs.A0P(c34181kD, 0);
                synchronized (this.A01) {
                    c34911lQANS = this.A00.ANS(c34181kD);
                }
                return c34911lQANS;
            }
        };
        this.A08 = new HashMap();
        this.A03 = context;
        InterfaceC32621hB interfaceC32621hB = configuration.A04;
        this.A02 = new C33161iE(configuration.A02, interfaceC32621hB, this);
        this.A0B = new C33021hu(interfaceC32621hB, processor);
        this.A0D = taskExecutor;
        this.A0C = new C31271ek(workLauncher);
        this.A04 = configuration;
        this.A05 = trackers;
        this.A0A = processor;
    }

    @Override // X.InterfaceC34251kK
    public final void A2O(String workSpecId) {
        Runnable runnableRemove;
        Boolean boolValueOf = this.A00;
        if (boolValueOf == null) {
            boolValueOf = Boolean.valueOf(AbstractC33521ip.A00(this.A03, this.A04));
            this.A00 = boolValueOf;
        }
        if (!boolValueOf.booleanValue()) {
            C31661fW.A01();
            return;
        }
        if (!this.A01) {
            this.A05.A01(this);
            this.A01 = true;
        }
        C31661fW.A01();
        C33161iE c33161iE = this.A02;
        if (c33161iE != null && (runnableRemove = c33161iE.A02.remove(workSpecId)) != null) {
            ((C32411gn) c33161iE.A00).A00.removeCallbacks(runnableRemove);
        }
        for (C34911lQ c34911lQ : this.A09.AKE(workSpecId)) {
            this.A0B.A00(c34911lQ);
            InterfaceC35071lg interfaceC35071lg = this.A0A;
            C12060fs.A0P(c34911lQ, 1);
            interfaceC35071lg.AND(c34911lQ, -512);
        }
    }

    @Override // X.InterfaceC34251kK
    public final boolean AAl() {
        return false;
    }

    @Override // X.InterfaceC31231eg
    public final void ADm(AbstractC31421ez workSpec, C31571fK state) {
        C34181kD c34181kDA00 = AbstractC34441ke.A00(state);
        if (!(workSpec instanceof C31241eh)) {
            C31661fW.A01();
            C34911lQ c34911lQAKD = this.A09.AKD(c34181kDA00);
            if (c34911lQAKD != null) {
                this.A0B.A00(c34911lQAKD);
                this.A0A.AND(c34911lQAKD, ((C31201ed) workSpec).A00);
                return;
            }
            return;
        }
        InterfaceC33651j4 interfaceC33651j4 = this.A09;
        if (interfaceC33651j4.A2v(c34181kDA00)) {
            return;
        }
        C31661fW.A01();
        C34911lQ c34911lQANS = interfaceC33651j4.ANS(c34181kDA00);
        this.A0B.A01(c34911lQANS);
        InterfaceC35071lg interfaceC35071lg = this.A0A;
        C12060fs.A0P(c34911lQANS, 1);
        C33221iK c33221iK = (C33221iK) interfaceC35071lg;
        InterfaceC31411ey interfaceC31411ey = c33221iK.A01;
        ((C33031hw) interfaceC31411ey).A01.execute(new RunnableC32841hb(null, c34911lQANS, c33221iK));
    }

    @Override // X.InterfaceC34481ki
    public final void AEL(C34181kD id, boolean needsReschedule) {
        InterfaceC17130qB interfaceC17130qBRemove;
        C34911lQ c34911lQAKD = this.A09.AKD(id);
        if (c34911lQAKD != null) {
            this.A0B.A00(c34911lQAKD);
        }
        Object obj = this.A06;
        synchronized (obj) {
            interfaceC17130qBRemove = this.A07.remove(id);
        }
        if (interfaceC17130qBRemove != null) {
            C31661fW.A01();
            interfaceC17130qBRemove.A2P(null);
        }
        if (needsReschedule) {
            return;
        }
        synchronized (obj) {
            this.A08.remove(id);
        }
    }

    @Override // X.InterfaceC34251kK
    public final void ALA(C31571fK... workSpecs) {
        long jMax;
        Boolean boolValueOf = this.A00;
        if (boolValueOf == null) {
            boolValueOf = Boolean.valueOf(AbstractC33521ip.A00(this.A03, this.A04));
            this.A00 = boolValueOf;
        }
        if (!boolValueOf.booleanValue()) {
            C31661fW.A01();
            return;
        }
        if (!this.A01) {
            this.A05.A01(this);
            this.A01 = true;
        }
        HashSet hashSet = new HashSet();
        HashSet hashSet2 = new HashSet();
        for (final C31571fK c31571fK : workSpecs) {
            C34181kD c34181kDA00 = AbstractC34441ke.A00(c31571fK);
            InterfaceC33651j4 interfaceC33651j4 = this.A09;
            if (!interfaceC33651j4.A2v(c34181kDA00)) {
                synchronized (this.A06) {
                    C34181kD c34181kDA002 = AbstractC34441ke.A00(c31571fK);
                    Map<C34181kD, C34521km> map = this.A08;
                    C34521km c34521km = map.get(c34181kDA002);
                    if (c34521km == null) {
                        c34521km = new C34521km(c31571fK.A02, System.currentTimeMillis());
                        map.put(c34181kDA002, c34521km);
                    }
                    jMax = c34521km.A01 + (Math.max((c31571fK.A02 - c34521km.A00) - 5, 0) * 30000);
                }
                long jMax2 = Math.max(c31571fK.A00(), jMax);
                long jCurrentTimeMillis = System.currentTimeMillis();
                if (c31571fK.A0E == C1fF.A04) {
                    if (jCurrentTimeMillis < jMax2) {
                        final C33161iE c33161iE = this.A02;
                        if (c33161iE != null) {
                            Map<String, Runnable> map2 = c33161iE.A02;
                            String str = c31571fK.A0O;
                            Runnable runnableRemove = map2.remove(str);
                            if (runnableRemove != null) {
                                ((C32411gn) c33161iE.A00).A00.removeCallbacks(runnableRemove);
                            }
                            Runnable runnable = new Runnable() { // from class: X.1iL
                                public static final String __redex_internal_original_name = "DelayedWorkTracker$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C31661fW.A01();
                                    c33161iE.A01.ALA(c31571fK);
                                }
                            };
                            map2.put(str, runnable);
                            ((C32411gn) c33161iE.A00).A00.postDelayed(runnable, jMax2 - System.currentTimeMillis());
                        }
                    } else if (!C31501fB.A09.equals(c31571fK.A0B)) {
                        C31501fB c31501fB = c31571fK.A0B;
                        if (c31501fB.A07 || !c31501fB.A04.isEmpty()) {
                            C31661fW.A01();
                        } else {
                            hashSet.add(c31571fK);
                            hashSet2.add(c31571fK.A0O);
                        }
                    } else if (!interfaceC33651j4.A2v(AbstractC34441ke.A00(c31571fK))) {
                        C31661fW.A01();
                        C34911lQ c34911lQANS = interfaceC33651j4.ANS(AbstractC34441ke.A00(c31571fK));
                        this.A0B.A01(c34911lQANS);
                        InterfaceC35071lg interfaceC35071lg = this.A0A;
                        C12060fs.A0P(c34911lQANS, 1);
                        C33221iK c33221iK = (C33221iK) interfaceC35071lg;
                        ((C33031hw) c33221iK.A01).A01.execute(new RunnableC32841hb(null, c34911lQANS, c33221iK));
                    }
                }
            }
        }
        synchronized (this.A06) {
            if (!hashSet.isEmpty()) {
                TextUtils.join(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, hashSet2);
                C31661fW.A01();
                Iterator it = hashSet.iterator();
                while (it.hasNext()) {
                    C31571fK c31571fK2 = (C31571fK) it.next();
                    C34181kD c34181kDA003 = AbstractC34441ke.A00(c31571fK2);
                    Map<C34181kD, InterfaceC17130qB> map3 = this.A07;
                    if (!map3.containsKey(c34181kDA003)) {
                        C31271ek c31271ek = this.A0C;
                        AbstractC32091gH abstractC32091gH = ((C33031hw) this.A0D).A04;
                        C12060fs.A0P(c31271ek, 0);
                        C12060fs.A0P(c31571fK2, 1);
                        C12060fs.A0P(abstractC32091gH, 2);
                        map3.put(c34181kDA003, AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, new C12X(this, c31571fK2, c31271ek, null, 8), AbstractC11960fg.A01(abstractC32091gH)));
                    }
                }
            }
        }
    }
}
