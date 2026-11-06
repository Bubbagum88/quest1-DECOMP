package X;

import android.text.TextUtils;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executor;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1bv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29701bv {
    public long A00;
    public String A01 = "";
    public boolean A02;
    public boolean A03;
    public final C30601dW A04;
    public final InterfaceC30171ck A05;
    public final C29981cQ A06;
    public final C30361d5 A07;
    public final InterfaceC30571dT A08;
    public final InterfaceC30571dT A09;
    public final InterfaceC30571dT A0A;
    public final Executor A0B;
    public final boolean A0C;
    public final C1d9 A0D;

    public C29701bv(C30601dW c30601dW, C1d9 c1d9, InterfaceC30171ck interfaceC30171ck, C29981cQ c29981cQ, C30361d5 c30361d5, InterfaceC30571dT interfaceC30571dT, InterfaceC30571dT interfaceC30571dT2, InterfaceC30571dT interfaceC30571dT3, Executor executor, boolean z) {
        this.A07 = c30361d5;
        this.A0D = c1d9;
        this.A0B = executor;
        this.A05 = interfaceC30171ck;
        this.A06 = c29981cQ;
        this.A04 = c30601dW;
        this.A0C = z;
        this.A09 = interfaceC30571dT;
        this.A0A = interfaceC30571dT2;
        this.A08 = interfaceC30571dT3;
    }

    public static final String A00(String str) {
        String strSubstring = str;
        C29351bH c29351bH = new C29351bH();
        C12060fs.A0P(str, 0);
        boolean zRegionMatches = strSubstring.regionMatches(true, 0, "RSA::", 0, "RSA::".length());
        c29351bH.A03("ver", "1.0");
        if (zRegionMatches) {
            strSubstring = strSubstring.substring(5);
        }
        c29351bH.A03("kid", C1NI.A00(strSubstring));
        c29351bH.A03("alg", zRegionMatches ? "RS256" : "ES256");
        String strA03 = new C28991ah().A03(c29351bH);
        C12060fs.A0L(strA03);
        return AbstractC24471Ck.A00(strA03.getBytes(AbstractC30771dn.A05));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A01(C30031cW c30031cW, C30411dD c30411dD, C29701bv c29701bv, String str, String str2, Set set, Executor executor) throws JSONException {
        byte[] bArrA1X;
        if (str != null) {
            try {
                bArrA1X = AnonymousClass001.A1X(str);
            } catch (IllegalArgumentException e) {
                A03(c30411dD, c29701bv, null, e, executor);
                return;
            }
        } else {
            bArrA1X = null;
        }
        C29681bt c29681bt = new C29681bt(str2, set, bArrA1X, (byte[]) c30031cW.A00, (byte[]) c30031cW.A01);
        C30161cj c30161cj = c29681bt.A01;
        String string = c30161cj.A00;
        if (!TextUtils.isEmpty(string)) {
            int i = 0;
            try {
                if (!TextUtils.isEmpty(string)) {
                    JSONObject jSONObject = new JSONObject(string);
                    i = jSONObject.getInt("code");
                    string = jSONObject.getString("message");
                }
            } catch (JSONException unused) {
            }
            A03(c30411dD, c29701bv, null, new C14910lf(string, i), executor);
            return;
        }
        if (set.isEmpty()) {
            A02(c30411dD, c29701bv, c29681bt, Collections.EMPTY_MAP, executor);
            return;
        }
        C30361d5 c30361d5 = c29701bv.A07;
        String str3 = c30161cj.A01;
        if (str3 == null) {
            if (string == null) {
                string = "No response found";
            }
            throw AnonymousClass000.A0V(string);
        }
        LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
        Iterator<String> it = c29681bt.A03.iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            C12060fs.A0P(strA0k, 0);
            linkedHashMapA0y.put(strA0k, AbstractC10410d4.A0O(A00(strA0k), ".", str3).getBytes(AbstractC30771dn.A05));
        }
        Map mapA04 = AbstractC13750jS.A04(linkedHashMapA0y);
        final C30131cg c30131cg = new C30131cg(c30411dD, c29701bv, c29681bt, executor);
        Map map = c30361d5.A01;
        Iterator itA12 = AnonymousClass002.A12(map);
        final HashMap mapA0w = AnonymousClass000.A0w();
        C30241cr c30241cr = new C30241cr(c30361d5, c30361d5.A00, map);
        if (itA12.hasNext()) {
            Object next = itA12.next();
            mapA04.get(next).getClass();
            c30241cr.A02.get(next).getClass();
            C12060fs.A0P(null, 0);
            throw C008403u.createAndThrow();
        }
        Executor executor2 = c30131cg.A01.A0B;
        final C29681bt c29681bt2 = c30131cg.A02;
        final C30411dD c30411dD2 = c30131cg.A00;
        final Executor executor3 = c30131cg.A03;
        executor2.execute(new Runnable() { // from class: X.1cd
            public static final String __redex_internal_original_name = "PttRequestImpl$3$1";

            @Override // java.lang.Runnable
            public final void run() {
                C29701bv.A02(c30411dD2, c30131cg.A01, c29681bt2, mapA0w, executor3);
            }
        });
    }

    public static void A02(C30411dD c30411dD, C29701bv c29701bv, C29681bt c29681bt, Map map, Executor executor) {
        try {
            String string = new JSONObject(map).toString();
            C12060fs.A0P(string, 0);
            C30161cj c30161cj = c29681bt.A01;
            String str = c30161cj.A01;
            if (str == null) {
                String str2 = c30161cj.A00;
                if (str2 == null) {
                    str2 = "No response found";
                }
                throw AnonymousClass000.A0V(str2);
            }
            C28991ah c28991ah = new C28991ah();
            LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
            Object objA02 = c28991ah.A02(string, C29351bH.class);
            if (objA02 == null) {
                throw AnonymousClass001.A0W();
            }
            C30661dc<String, AbstractC29001ai> c30661dc = ((C29351bH) objA02).A00;
            C12060fs.A0L(c30661dc);
            Iterator itA0u = AnonymousClass001.A0u(c30661dc);
            while (itA0u.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                Object key = entryA0x.getKey();
                AbstractC29001ai abstractC29001ai = (AbstractC29001ai) entryA0x.getValue();
                if (!(abstractC29001ai instanceof C29011aj)) {
                    throw AnonymousClass003.A0Q(abstractC29001ai, "Not a JSON Primitive: ");
                }
                linkedHashMapA0y.put(key, ((C29011aj) abstractC29001ai).A02());
            }
            Set<String> set = c29681bt.A03;
            C12060fs.A0P(set, 2);
            if (set.size() != linkedHashMapA0y.size()) {
                throw AnonymousClass000.A0d(AbstractC10410d4.A0L("APU and auth ticket signature fingerprint does not match! apu fp size: ", " Signature fb size: ", set.size(), linkedHashMapA0y.size()));
            }
            C29351bH c29351bH = new C29351bH();
            c29351bH.A03("payload", str);
            C29221b4 c29221b4 = new C29221b4();
            Iterator itA0u2 = AnonymousClass001.A0u(linkedHashMapA0y);
            while (itA0u2.hasNext()) {
                Map.Entry entryA0x2 = AnonymousClass001.A0x(itA0u2);
                if (!set.contains(entryA0x2.getKey())) {
                    throw AnonymousClass000.A0d(AnonymousClass003.A0c("APU does not have signature fingerprint:", entryA0x2.getValue()));
                }
                C29351bH c29351bH2 = new C29351bH();
                c29351bH2.A03("protected", A00(AnonymousClass001.A0m(entryA0x2)));
                c29351bH2.A03("signature", (String) entryA0x2.getValue());
                c29221b4.A00.add(c29351bH2);
            }
            c29351bH.A00.put("signatures", c29221b4);
            String strA03 = new C28991ah().A03(c29351bH);
            C12060fs.A0L(strA03);
            String strA00 = AbstractC24471Ck.A00(strA03.getBytes(AbstractC30771dn.A05));
            C1d9 c1d9 = c29701bv.A0D;
            final C30141ch c30141ch = new C30141ch(c30411dD, c29701bv, c29681bt, executor);
            F f = new C30031cW(strA00, c1d9.A01).A00;
            if (f == 0) {
                throw AnonymousClass001.A0W();
            }
            final C1d3 c1d3 = new C1d3(f, null);
            new C30191cm<T>(c1d3) { // from class: X.1ca
                public final T A00;

                {
                    this.A00 = c1d3;
                }

                @Override // X.C30191cm
                public final void A00(InterfaceC30471dJ<T> interfaceC30471dJ) {
                    C12060fs.A0P(interfaceC30471dJ, 0);
                    super.A00(interfaceC30471dJ);
                    interfaceC30471dJ.AHt(this.A00);
                }
            }.A00(new InterfaceC30471dJ() { // from class: X.1cF
                @Override // X.InterfaceC30471dJ
                public final /* bridge */ /* synthetic */ void AHt(Object obj) {
                    C1d3 c1d32 = (C1d3) obj;
                    final C30141ch c30141ch2 = c30141ch;
                    final Data data = c1d32.A00;
                    final Throwable th = c1d32.A01;
                    Executor executor2 = c30141ch2.A01.A0B;
                    final C29681bt c29681bt2 = c30141ch2.A02;
                    final C30411dD c30411dD2 = c30141ch2.A00;
                    final Executor executor3 = c30141ch2.A03;
                    executor2.execute(new Runnable() { // from class: X.1bu
                        public static final String __redex_internal_original_name = "PttRequestImpl$4$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            Throwable th2 = th;
                            try {
                                if (TextUtils.isEmpty(null)) {
                                    C29701bv.A03(c30411dD2, c30141ch2.A01, data, th2, executor3);
                                } else {
                                    try {
                                        C12060fs.A0P(null, 0);
                                        throw C008403u.createAndThrow();
                                    } finally {
                                    }
                                }
                            } catch (IllegalArgumentException e) {
                                C29701bv.A03(c30411dD2, c30141ch2.A01, data, e, executor3);
                            } catch (Throwable th3) {
                                C29701bv.A03(c30411dD2, c30141ch2.A01, data, th2, executor3);
                                throw th3;
                            }
                        }
                    });
                }
            });
        } catch (IllegalArgumentException e) {
            A03(c30411dD, c29701bv, null, e, executor);
        }
    }

    public static void A03(final C30411dD c30411dD, final C29701bv c29701bv, final Object obj, final Throwable th, Executor executor) {
        boolean z = c29701bv.A03;
        boolean z2 = c29701bv.A02;
        long jNow = AwakeTimeSinceBootClock.INSTANCE.now() - c29701bv.A00;
        Map<String, Object> map = c29701bv.A06.A01;
        String str = c29701bv.A01;
        if (map != null) {
            HashMap map2 = new HashMap(map);
            map2.put("ptt_operation", str);
            if (th != null) {
                map2.put("error_message", AbstractC15620n0.A00(th));
            }
            String strValueOf = String.valueOf(z);
            map2.put("is_encryption_required", strValueOf);
            map2.put("has_encryption_section", strValueOf);
            map2.put("has_secret", String.valueOf(z2));
            map2.put("time_spent_ms", String.valueOf(jNow));
        }
        executor.execute(new Runnable() { // from class: X.1cT
            public static final String __redex_internal_original_name = "PttRequestImpl$5";

            @Override // java.lang.Runnable
            public final void run() {
                C30411dD c30411dD2 = c30411dD;
                Object obj2 = obj;
                Throwable th2 = th;
                C29911cJ<T> c29911cJ = c30411dD2.A00;
                C1d3 c1d3 = obj2 != null ? new C1d3(new C30211co(obj2, th2), null) : new C1d3(null, th2);
                c29911cJ.A03.set(c1d3);
                ((C30191cm) c29911cJ).A00.notifyObservers(c1d3);
            }
        });
    }
}
