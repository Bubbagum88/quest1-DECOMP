package X;

import android.content.Context;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1WR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WR {
    public Integer A00;
    public String A01;
    public final C27871Wj<Boolean> A02;
    public final C27871Wj<Double> A03;
    public final C27871Wj<Long> A04;
    public final C27871Wj<String> A05;
    public final C1WT<Boolean> A06;
    public final C1WT<Double> A07;
    public final C1WT<Long> A08;
    public final C1WT<String> A09;
    public final Object A0A;
    public final Object A0B;
    public final Object A0C;
    public final Object A0D;
    public final Map<String, C1WW<Boolean>> A0E;
    public final Map<String, C1WW<Double>> A0F;
    public final Map<String, C1WW<Long>> A0G;
    public final Map<String, C1WW<String>> A0H;

    public C1WR(Context context, Map<String, C1UT> map) {
        Object obj = new Object();
        this.A0A = obj;
        Object obj2 = new Object();
        this.A0B = obj2;
        Object obj3 = new Object();
        this.A0C = obj3;
        Object obj4 = new Object();
        this.A0D = obj4;
        HashMap map2 = new HashMap();
        this.A0E = map2;
        HashMap map3 = new HashMap();
        this.A0F = map3;
        HashMap map4 = new HashMap();
        this.A0G = map4;
        HashMap map5 = new HashMap();
        this.A0H = map5;
        this.A01 = "##UNINITIALIZED_VERSION##";
        this.A02 = new C27871Wj<>(obj, map2);
        this.A03 = new C27871Wj<>(obj2, map3);
        this.A04 = new C27871Wj<>(obj3, map4);
        this.A05 = new C27871Wj<>(obj4, map5);
        this.A00 = C1VU.A0C;
        this.A06 = new C1WT<>(context, obj, map, map2);
        this.A07 = new C1WT<>(context, obj2, map, map3);
        this.A08 = new C1WT<>(context, obj3, map, map4);
        this.A09 = new C1WT<>(context, obj4, map, map5);
    }

    public static <T> void A00(Object obj, Map<String, C1WW<T>> map, Map<String, Object> map2) {
        synchronized (obj) {
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                map2.put(AnonymousClass001.A0m(entryA0x), ((C1WW) entryA0x.getValue()).A01.A04);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: <Type:Ljava/lang/Object;>(Lorg/json/JSONArray;Ljava/util/Map<Ljava/lang/String;LX/1WW<TType;>;>;)V */
    public static void A01(Map map, JSONArray jSONArray) throws JSONException {
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            Object key = entryA0x.getKey();
            C27851Wh<Type> c27851Wh = ((C1WW) entryA0x.getValue()).A01;
            if (c27851Wh.A07) {
                JSONObject jSONObjectA13 = AnonymousClass000.A13();
                try {
                    jSONObjectA13.put("name", key);
                    jSONObjectA13.put("value", c27851Wh.A04);
                    jSONObjectA13.put("valueSource", c27851Wh.A01);
                    jSONObjectA13.put("source", c27851Wh.A02.name());
                    jSONArray.put(jSONObjectA13);
                } catch (JSONException e) {
                    C18D.A03("ValueInfo", "dumpToString: exception while constructing json", e);
                }
            }
        }
    }
}
