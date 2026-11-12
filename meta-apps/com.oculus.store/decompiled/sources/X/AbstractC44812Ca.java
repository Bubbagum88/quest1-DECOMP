package X;

import android.os.Looper;
import android.util.Pair;
import com.facebook.common.dextricks.StringTreeSet;
import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.2Ca, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC44812Ca {
    public final void A00() {
        InterfaceC40921wI interfaceC40921wI;
        Pair pair;
        boolean zRemove;
        ArrayList arrayList;
        C437827v c437827v;
        ArrayList arrayListA03;
        ArrayList arrayListA01;
        Object obj;
        if (this instanceof C52172fO) {
            C52172fO c52172fO = (C52172fO) this;
            switch (c52172fO.$t) {
                case 0:
                    if (!C12060fs.areEqual(Looper.myLooper(), Looper.getMainLooper())) {
                        ((C1M4) c52172fO.A00).A00.A04();
                        return;
                    }
                    Executor executor = ((C25891Lm) c52172fO.A01).A00;
                    final C1M4 c1m4 = (C1M4) c52172fO.A00;
                    executor.execute(new Runnable() { // from class: X.1Lq
                        public static final String __redex_internal_original_name = "OkHttpNetworkFetcher$fetchWithRequest$1$onCancellationRequested$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            c1m4.A00.A04();
                        }
                    });
                    return;
                case 1:
                    ((AtomicBoolean) c52172fO.A01).set(true);
                    return;
                case 2:
                case 3:
                case 4:
                case 5:
                default:
                    AbstractRunnableC39721uC abstractRunnableC39721uC = (AbstractRunnableC39721uC) c52172fO.A01;
                    if (abstractRunnableC39721uC.A00.compareAndSet(0, 2)) {
                        abstractRunnableC39721uC.A02();
                        return;
                    }
                    return;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    C437927w c437927w = (C437927w) c52172fO.A00;
                    synchronized (c437927w) {
                        AbstractCollection abstractCollection = c437927w.A06;
                        pair = (Pair) c52172fO.A01;
                        zRemove = abstractCollection.remove(pair);
                        arrayList = null;
                        if (!zRemove) {
                            c437827v = null;
                            arrayListA03 = null;
                        } else if (abstractCollection.isEmpty()) {
                            c437827v = c437927w.A02;
                            arrayListA03 = null;
                        } else {
                            ArrayList arrayListA02 = C437927w.A02(c437927w);
                            arrayListA03 = C437927w.A03(c437927w);
                            arrayListA01 = C437927w.A01(c437927w);
                            c437827v = null;
                            arrayList = arrayListA02;
                        }
                        arrayListA01 = null;
                    }
                    C437827v.A01(arrayList);
                    C437827v.A02(arrayListA03);
                    C437827v.A00(arrayListA01);
                    if (c437827v != null) {
                        c437827v.A03();
                    }
                    if (zRemove) {
                        obj = pair.first;
                        break;
                    } else {
                        return;
                    }
                case 7:
                    C40251vA c40251vA = (C40251vA) c52172fO.A00;
                    c40251vA.A01.A03();
                    c40251vA.A00 = true;
                    obj = c52172fO.A01;
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    AbstractRunnableC39721uC abstractRunnableC39721uC2 = (AbstractRunnableC39721uC) c52172fO.A00;
                    if (abstractRunnableC39721uC2.A00.compareAndSet(0, 2)) {
                        abstractRunnableC39721uC2.A02();
                    }
                    C36431ns c36431ns = ((C40371vN) c52172fO.A01).A01;
                    synchronized (c36431ns) {
                        c36431ns.A00.remove(abstractRunnableC39721uC2);
                    }
                    return;
            }
            interfaceC40921wI = (InterfaceC40921wI) obj;
        } else if (this instanceof C2fN) {
            C2fN c2fN = (C2fN) this;
            if (c2fN.$t == 0) {
                return;
            }
            C40861wC c40861wC = (C40861wC) c2fN.A00;
            if (!C40861wC.A01(c40861wC)) {
                return;
            } else {
                interfaceC40921wI = ((AbstractC40301vG) c40861wC).A00;
            }
        } else {
            C25921Lp c25921Lp = (C25921Lp) this;
            if (!c25921Lp.A02.cancel(false)) {
                return;
            }
            C1U1 c1u1 = ((C40231v8) c25921Lp.A01).A00;
            InterfaceC40391vP interfaceC40391vP = c1u1.A04;
            ((C437827v) interfaceC40391vP).A05.AGH(interfaceC40391vP, "NetworkFetchProducer", null);
            interfaceC40921wI = c1u1.A03;
        }
        interfaceC40921wI.ADc();
    }
}
