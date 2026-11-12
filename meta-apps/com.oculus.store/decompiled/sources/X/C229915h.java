package X;

import com.facebook.crudolib.prefs.LightSharedPreferencesImpl;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.TimeUnit;
import org.json.JSONException;

/* renamed from: X.15h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C229915h {
    public final /* synthetic */ C229715f A00;

    public C229915h(C229715f c229715f) {
        this.A00 = c229715f;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v0, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r3v1, types: [java.lang.Iterable, java.util.List] */
    /* JADX WARN: Type inference failed for: r3v5, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r3v6, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r3v7, types: [java.lang.Iterable, java.util.List] */
    /* JADX WARN: Type inference failed for: r3v8, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r8v0, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r8v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r8v4, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public final void A00(C230415m c230415m, C230815s c230815s) throws JSONException, InterruptedException, IOException {
        ?? arrayList;
        ?? arrayList2;
        LightSharedPreferencesImpl lightSharedPreferencesImpl;
        ?? arrayList3;
        if (c230415m != null) {
            List<EnumC230115j> list = c230415m.A01;
            if (list != null) {
                List listA0D = AbstractC11420ej.A0D(list);
                arrayList3 = new ArrayList(AbstractC03250Dx.A01(listA0D, 10));
                Iterator it = listA0D.iterator();
                while (it.hasNext()) {
                    arrayList3.add(Integer.valueOf(((EnumC230115j) it.next()).errorCode));
                }
            } else {
                arrayList3 = C12890hc.A00;
            }
            boolean zIsEmpty = arrayList3.isEmpty();
            C229715f c229715f = this.A00;
            C225913k c225913k = C229715f.A0A;
            if (!zIsEmpty) {
                AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", arrayList3, null);
            }
            c229715f.A00 = c230415m;
        }
        if (c230815s != null) {
            List<EnumC230115j> list2 = c230815s.A01;
            if (list2 != null) {
                List listA0D2 = AbstractC11420ej.A0D(list2);
                arrayList = new ArrayList(AbstractC03250Dx.A01(listA0D2, 10));
                Iterator it2 = listA0D2.iterator();
                while (it2.hasNext()) {
                    arrayList.add(Integer.valueOf(((EnumC230115j) it2.next()).errorCode));
                }
            } else {
                arrayList = C12890hc.A00;
            }
            boolean zIsEmpty2 = arrayList.isEmpty();
            C229715f c229715f2 = this.A00;
            C225913k c225913k2 = C229715f.A0A;
            if (!zIsEmpty2) {
                AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", arrayList, null);
            }
            c229715f2.A01 = c230815s;
            C230015i c230015i = c229715f2.A09.A04;
            if (c230015i != null) {
                if (list2 != null) {
                    List listA0D3 = AbstractC11420ej.A0D(list2);
                    arrayList2 = new ArrayList(AbstractC03250Dx.A01(listA0D3, 10));
                    Iterator it3 = listA0D3.iterator();
                    while (it3.hasNext()) {
                        arrayList2.add(Integer.valueOf(((EnumC230115j) it3.next()).errorCode));
                    }
                } else {
                    arrayList2 = C12890hc.A00;
                }
                long jCurrentTimeMillis = System.currentTimeMillis();
                String str = c230815s.A00;
                if (str.length() > 0) {
                    lightSharedPreferencesImpl = c230015i.A00;
                    LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
                    C222311s c222311s = new C222311s(lightSharedPreferencesImpl);
                    C222311s.A02(c222311s);
                    c222311s.A00.put("zca_play_integrity_last_attested_token", str);
                    c222311s.A04();
                    c230015i.A00(C12890hc.A00);
                } else {
                    boolean zIsEmpty3 = arrayList2.isEmpty();
                    List<Integer> listSingletonList = arrayList2;
                    if (zIsEmpty3) {
                        listSingletonList = Collections.singletonList(Integer.valueOf(EnumC230115j.A0R.errorCode));
                    }
                    lightSharedPreferencesImpl = c230015i.A00;
                    LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
                    C222311s c222311s2 = new C222311s(lightSharedPreferencesImpl);
                    C222311s.A02(c222311s2);
                    c222311s2.A00.put("zca_play_integrity_last_attested_token", "");
                    c222311s2.A04();
                    c230015i.A00(listSingletonList);
                    if ((listSingletonList instanceof Collection) && listSingletonList.isEmpty()) {
                        jCurrentTimeMillis = (jCurrentTimeMillis - TimeUnit.DAYS.toMillis(1L)) + TimeUnit.HOURS.toMillis(4L);
                    } else {
                        Iterator<Integer> it4 = listSingletonList.iterator();
                        while (it4.hasNext()) {
                            if (C229715f.A0B.contains(Integer.valueOf(it4.next().intValue()))) {
                                break;
                            }
                        }
                        jCurrentTimeMillis = (jCurrentTimeMillis - TimeUnit.DAYS.toMillis(1L)) + TimeUnit.HOURS.toMillis(4L);
                    }
                }
                LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
                C222311s c222311s3 = new C222311s(lightSharedPreferencesImpl);
                C222311s.A02(c222311s3);
                c222311s3.A00.put("zca_play_integrity_last_attested_time", Long.valueOf(jCurrentTimeMillis));
                c222311s3.A04();
            }
        }
        C229715f.A01(this.A00);
    }
}
