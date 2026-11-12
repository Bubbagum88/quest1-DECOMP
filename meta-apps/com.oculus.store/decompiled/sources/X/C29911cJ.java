package X;

import com.facebook.common.time.AwakeTimeSinceBootClock;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicReference;
import org.json.JSONException;

/* renamed from: X.1cJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29911cJ<T> extends C30191cm<C1d3<C30211co<T>>> {
    public final C30491dL A00;
    public final C30091cc A01;
    public final C29701bv A02;
    public final AtomicReference<C1d3<C30211co<T>>> A03 = new AtomicReference<>();
    public final C30561dS A04;

    public C29911cJ(C30491dL c30491dL, C30561dS c30561dS, C30091cc c30091cc, C29701bv c29701bv) {
        this.A00 = c30491dL;
        this.A01 = c30091cc;
        this.A02 = c29701bv;
        this.A04 = c30561dS;
        final C29701bv c29701bv2 = this.A02;
        C30091cc c30091cc2 = this.A01;
        Object obj = c30091cc2.A01;
        final String str = c30091cc2.A02;
        Set set = c30091cc2.A05;
        final HashSet hashSetA0x = AnonymousClass000.A0x();
        Iterator it = set.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0a("mKeyAlgorithm");
        }
        final C30411dD c30411dD = new C30411dD(this);
        final Executor executor = this.A00.A00.A00;
        c29701bv2.A01 = str;
        try {
            C29981cQ c29981cQ = c29701bv2.A06;
            Map<String, Object> map = c29981cQ.A01;
            if (map != null) {
                new HashMap(map).put("ptt_operation", str);
            }
            c29701bv2.A00 = AwakeTimeSinceBootClock.INSTANCE.now();
            final C30031cW<byte[], byte[]> c30031cWCreatePayloads = AbstractC29121au.createPayloads(obj);
            boolean zA1V = AnonymousClass000.A1V(c30031cWCreatePayloads.A01);
            c29701bv2.A02 = zA1V;
            if (!zA1V) {
                c29701bv2.A03 = false;
                c29701bv2.A0B.execute(new Runnable() { // from class: X.1ci
                    public static final String __redex_internal_original_name = "PttRequestImpl$1";

                    @Override // java.lang.Runnable
                    public final void run() throws JSONException {
                        C29701bv c29701bv3 = c29701bv2;
                        C29701bv.A01(c30031cWCreatePayloads, c30411dD, c29701bv3, null, str, hashSetA0x, executor);
                    }
                });
            } else {
                c29701bv2.A03 = true;
                AbstractC32901hh<C30351d2<String>> abstractC32901hhA9h = c29701bv2.A05.A9h(c29981cQ);
                abstractC32901hhA9h.A04(new C29961cO(c30031cWCreatePayloads, abstractC32901hhA9h, c30411dD, c29701bv2, str, hashSetA0x, executor));
            }
        } catch (IllegalAccessException | IllegalArgumentException e) {
            C29701bv.A03(c30411dD, c29701bv2, null, e, executor);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C30191cm
    public final void A00(InterfaceC30471dJ<C1d3<C30211co<T>>> interfaceC30471dJ) {
        C12060fs.A0P(interfaceC30471dJ, 0);
        super.A00(interfaceC30471dJ);
        C1d3<C30211co<T>> c1d3 = this.A03.get();
        if (c1d3 != null) {
            interfaceC30471dJ.AHt(c1d3);
        }
    }
}
