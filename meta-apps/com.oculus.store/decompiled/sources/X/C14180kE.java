package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import org.json.JSONObject;

/* renamed from: X.0kE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14180kE {
    public final C14370kY A00;
    public final Map<String, AbstractC14480kl> A01;

    public /* synthetic */ C14180kE(int i, String str, boolean z, int i2, AnonymousClass035 anonymousClass035) {
        this.A01 = new LinkedHashMap();
        this.A00 = new C14370kY("store_prefetch_cache");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A00(C14180kE c14180kE, Iterable iterable, String str, String str2) {
        String strA0O;
        String strA0G;
        C12060fs.A0P(iterable, 2);
        List<String> listA02 = c14180kE.A02(str);
        if (listA02 == null) {
            A01(str2, "Malformed queryHash");
            return;
        }
        String strA0l = AnonymousClass001.A0l(listA02, 0);
        String strA0l2 = AnonymousClass001.A0l(listA02, 1);
        String strA0l3 = AnonymousClass001.A0l(listA02, 2);
        String strA0l4 = AnonymousClass001.A0l(listA02, 3);
        if (strA0l4 == null || C14190kF.A00().A00(new C17850rZ(15)).contains(strA0l4)) {
            AbstractC14330kT.A00 = true;
            JSONObject jSONObject = new JSONObject(strA0l2);
            Iterator it = iterable.iterator();
            while (true) {
                if (!it.hasNext()) {
                    strA0O = AbstractC10410d4.A0O(strA0l4, "_", str2);
                    strA0G = "other";
                    break;
                }
                String strA0k = AnonymousClass001.A0k(it);
                if (AbstractC11310eY.A0C(strA0k, strA0l4, false)) {
                    if (!AbstractC11310eY.A0C(strA0k, strA0l, false)) {
                        strA0O = AbstractC10410d4.A0O(strA0l4, "_", str2);
                        strA0G = "queryID";
                    } else if (AbstractC11310eY.A0C(strA0k, strA0l3, false)) {
                        List<String> listA022 = c14180kE.A02(strA0k);
                        if (listA022 == null) {
                            strA0O = AbstractC10410d4.A0O(strA0l4, "_", str2);
                            strA0G = "malformed_key";
                        } else {
                            JSONObject jSONObject2 = new JSONObject(AnonymousClass001.A0l(listA022, 1));
                            Iterator<String> itKeys = jSONObject2.keys();
                            C12060fs.A0L(itKeys);
                            C05250Lz c05250Lz = new C05250Lz(new C0AP(14), new C11400eh(new C10100cR(jSONObject, 2, jSONObject2), new C12100fy(new C30541dQ(itKeys, 2))), false);
                            LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
                            C0M0 c0m0 = new C0M0(c05250Lz);
                            while (c0m0.hasNext()) {
                                C12230gM c12230gM = (C12230gM) c0m0.next();
                                linkedHashMapA0y.put(c12230gM.first, c12230gM.second);
                            }
                            int size = linkedHashMapA0y.size();
                            Map mapSingletonMap = linkedHashMapA0y;
                            if (size == 0) {
                                mapSingletonMap = C13880jg.A00;
                            } else if (size == 1) {
                                Map.Entry entryA0x = AnonymousClass001.A0x(AnonymousClass002.A10(linkedHashMapA0y));
                                mapSingletonMap = Collections.singletonMap(entryA0x.getKey(), entryA0x.getValue());
                            }
                            strA0O = AbstractC10410d4.A0O(strA0l4, "_", str2);
                            strA0G = AbstractC10410d4.A0G("variables: ", AbstractC11420ej.A0A(", ", "", "", mapSingletonMap.entrySet(), new C17850rZ(16)));
                        }
                    } else {
                        strA0O = AbstractC10410d4.A0O(strA0l4, "_", str2);
                        strA0G = "actorID";
                    }
                }
            }
            A01(strA0O, strA0G);
        }
    }

    public static final void A01(String str, String str2) {
        QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        if (qPLInstance != null) {
            qPLInstance.markerAnnotate(842465281, 0, str, str2);
        }
        C14340kV.A00.A01(str, str2);
    }

    public final List<String> A02(String str) {
        C12060fs.A0P(str, 0);
        List<String> listA09 = AbstractC11310eY.A09(str, new String[]{"__PREFETCHER__"});
        if (listA09.size() < 3) {
            return null;
        }
        String strA0l = AnonymousClass001.A0l(listA09, 0);
        String strA0l2 = AnonymousClass001.A0l(listA09, 1);
        String strA0l3 = AnonymousClass001.A0l(listA09, 2);
        if (strA0l != null && !AbstractC11310eY.A0A(strA0l) && strA0l2 != null && !AbstractC11310eY.A0A(strA0l2) && strA0l3 != null && !AbstractC11310eY.A0A(strA0l3)) {
            try {
                new JSONObject(strA0l2);
                return listA09;
            } catch (Exception unused) {
            }
        }
        return null;
    }

    public C14180kE() {
        this.A01 = AnonymousClass000.A0y();
        this.A00 = null;
    }
}
