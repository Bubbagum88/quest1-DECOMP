package X;

import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.WritableNativeMap;
import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONObject;

/* renamed from: X.1Ar, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24091Ar {
    public static WritableNativeMap A00(C1A6 c1a6) {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        JSONObject jSONObject = c1a6.A00;
        writableNativeMap.putInt("height", jSONObject.optInt("height"));
        writableNativeMap.putInt("width", jSONObject.optInt("width"));
        String strA04 = c1a6.A04("uri");
        if (strA04 != null) {
            writableNativeMap.putString("uri", strA04);
        }
        return writableNativeMap;
    }

    public static void A01(C1A6 c1a6, WritableNativeMap writableNativeMap, String str) {
        writableNativeMap.putString(str, c1a6.A04(str));
    }

    public final WritableNativeMap A02(C24141Ax c24141Ax, Integer num, boolean z) throws NoSuchMethodException, SecurityException {
        JSONObject jSONObject = null;
        C12060fs.A0P(c24141Ax, 0);
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        C1A3 c1a3 = c24141Ax.A00;
        writableNativeMapA0Q.putString("promotion_id", c1a3.A03);
        if (num != null) {
            writableNativeMapA0Q.putInt("surface_id", num.intValue());
        }
        C1AB c1ab = c1a3.A02;
        C1A6 c1a6A01 = c1ab.A01(C1BO.class, "promotion_template");
        if (c1a6A01 != null) {
            JSONObject jSONObject2 = c1a6A01.A00;
            WritableNativeMap writableNativeMapA0Q2 = AnonymousClass000.A0Q();
            writableNativeMapA0Q2.putString("name", AnonymousClass003.A0h("name", jSONObject2));
            ImmutableList immutableListA00 = C1A6.A00(jSONObject2);
            ArrayList arrayListA02 = AbstractC03250Dx.A02(immutableListA00);
            Iterator<E> it = immutableListA00.iterator();
            while (it.hasNext()) {
                JSONObject jSONObject3 = ((C1A6) it.next()).A00;
                C12060fs.A0P(jSONObject3, 0);
                WritableNativeMap writableNativeMapA0Q3 = AnonymousClass000.A0Q();
                writableNativeMapA0Q3.putString("name", AnonymousClass003.A0h("name", jSONObject3));
                if (!jSONObject3.isNull("required")) {
                    writableNativeMapA0Q3.putBoolean("required", jSONObject3.optBoolean("required", AnonymousClass002.A1H(jSONObject3.optInt("required"))));
                }
                if (C12060fs.A02(jSONObject3) == 1279171142) {
                    writableNativeMapA0Q3.putBoolean("bool_value", jSONObject3.optBoolean("bool_value", AnonymousClass002.A1H(jSONObject3.optInt("bool_value"))));
                }
                if (C12060fs.A02(jSONObject3) == -582117333) {
                    writableNativeMapA0Q3.putString("color_value", AnonymousClass003.A0h("color_value", jSONObject3));
                }
                if (C12060fs.A02(jSONObject3) == 1271649874) {
                    writableNativeMapA0Q3.putDouble("float_value", jSONObject3.isNull("float_value") ? 0.0d : jSONObject3.optDouble("float_value"));
                }
                if (C12060fs.A02(jSONObject3) == -697103137) {
                    writableNativeMapA0Q3.putInt("int_value", jSONObject3.optInt("int_value"));
                }
                boolean z2 = false;
                if (C12060fs.A02(jSONObject3) == 1883206686) {
                    z2 = true;
                    jSONObject = jSONObject3;
                }
                if (z2) {
                    writableNativeMapA0Q3.putString("string_value", AnonymousClass003.A0h("string_value", jSONObject));
                }
                if (C12060fs.A02(jSONObject3) == -2118635745) {
                    writableNativeMapA0Q3.putString("string_value", AnonymousClass003.A0h("string_value", jSONObject3));
                }
                if (C12060fs.A02(jSONObject3) == 786787586) {
                    writableNativeMapA0Q3.putString("uri_value", AnonymousClass003.A0h("uri_value", jSONObject3));
                }
                arrayListA02.add(writableNativeMapA0Q3);
            }
            writableNativeMapA0Q2.putArray("parameters", Arguments.makeNativeArray(arrayListA02));
            writableNativeMapA0Q.putMap("promotion_template", writableNativeMapA0Q2);
        }
        ImmutableList immutableListA02 = c1ab.A02(C1BP.class, "promotion_creatives");
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<E> it2 = immutableListA02.iterator();
        while (it2.hasNext()) {
            JSONObject jSONObject4 = ((C1A6) it2.next()).A00;
            if (C12060fs.A02(jSONObject4) == -36958601) {
                C1BM c1bm = new C1BM(jSONObject4);
                WritableNativeMap writableNativeMapA0Q4 = AnonymousClass000.A0Q();
                A01(c1bm, writableNativeMapA0Q4, "title_text");
                A01(c1bm, writableNativeMapA0Q4, "content_text");
                C1A6 c1a6A012 = c1bm.A01(C1BZ.class, "primary_action");
                if (c1a6A012 != null) {
                    JSONObject jSONObject5 = c1a6A012.A00;
                    if (C12060fs.A02(jSONObject5) == 1252208382) {
                        C1BN c1bn = new C1BN(jSONObject5);
                        WritableNativeMap writableNativeMapA0Q5 = AnonymousClass000.A0Q();
                        writableNativeMapA0Q5.putBoolean("dismiss_promotion", c1bn.A05("dismiss_promotion"));
                        A01(c1bn, writableNativeMapA0Q5, "title_text");
                        A01(c1bn, writableNativeMapA0Q5, "url");
                        writableNativeMapA0Q4.putMap("primary_action", writableNativeMapA0Q5);
                    }
                }
                C1A6 c1a6A013 = c1bm.A01(C1BY.class, "secondary_action");
                if (c1a6A013 != null) {
                    JSONObject jSONObject6 = c1a6A013.A00;
                    if (C12060fs.A02(jSONObject6) == 1252208382) {
                        C1BN c1bn2 = new C1BN(jSONObject6);
                        WritableNativeMap writableNativeMapA0Q6 = AnonymousClass000.A0Q();
                        writableNativeMapA0Q6.putBoolean("dismiss_promotion", c1bn2.A05("dismiss_promotion"));
                        A01(c1bn2, writableNativeMapA0Q6, "title_text");
                        A01(c1bn2, writableNativeMapA0Q6, "url");
                        writableNativeMapA0Q4.putMap("secondary_action", writableNativeMapA0Q6);
                    }
                }
                C1A6 c1a6A014 = c1bm.A01(C1Ba.class, "dismiss_action");
                if (c1a6A014 != null) {
                    JSONObject jSONObject7 = c1a6A014.A00;
                    if (C12060fs.A02(jSONObject7) == 1252208382) {
                        C1BN c1bn3 = new C1BN(jSONObject7);
                        WritableNativeMap writableNativeMapA0Q7 = AnonymousClass000.A0Q();
                        writableNativeMapA0Q7.putBoolean("dismiss_promotion", c1bn3.A05("dismiss_promotion"));
                        A01(c1bn3, writableNativeMapA0Q7, "title_text");
                        A01(c1bn3, writableNativeMapA0Q7, "url");
                        writableNativeMapA0Q4.putMap("dismiss_action", writableNativeMapA0Q7);
                    }
                }
                C1A6 c1a6A015 = c1bm.A01(C24211Bf.class, "auto_size_image");
                if (c1a6A015 != null) {
                    WritableNativeMap writableNativeMapA0Q8 = AnonymousClass000.A0Q();
                    A01(c1a6A015, writableNativeMapA0Q8, "uri");
                    A01(c1a6A015, writableNativeMapA0Q8, "dimensionless_cache_key");
                    JSONObject jSONObject8 = c1a6A015.A00;
                    writableNativeMapA0Q8.putInt("height", jSONObject8.optInt("height"));
                    writableNativeMapA0Q8.putBoolean("is_silhouette", c1a6A015.A05("is_silhouette"));
                    A01(c1a6A015, writableNativeMapA0Q8, "mime_type");
                    A01(c1a6A015, writableNativeMapA0Q8, "name");
                    writableNativeMapA0Q8.putDouble("scale", jSONObject8.isNull("scale") ? 0.0d : jSONObject8.optDouble("scale"));
                    writableNativeMapA0Q8.putInt("width", jSONObject8.optInt("width"));
                    writableNativeMapA0Q4.putMap("auto_size_image", writableNativeMapA0Q8);
                }
                ImmutableList immutableListA022 = c1bm.A02(C24171Bb.class, "bullet_list");
                ArrayList arrayListA022 = AbstractC03250Dx.A02(immutableListA022);
                Iterator<E> it3 = immutableListA022.iterator();
                while (it3.hasNext()) {
                    C1A6 c1a6 = (C1A6) it3.next();
                    C12060fs.A0O(c1a6);
                    WritableNativeMap writableNativeMapA0Q9 = AnonymousClass000.A0Q();
                    C1A6 c1a6A016 = c1a6.A01(C24191Bd.class, "icon");
                    if (c1a6A016 != null) {
                        writableNativeMapA0Q9.putMap("icon", A00(c1a6A016));
                    }
                    C1A6 c1a6A017 = c1a6.A01(C24201Be.class, "dark_icon");
                    if (c1a6A017 != null) {
                        writableNativeMapA0Q9.putMap("dark_icon", A00(c1a6A017));
                    }
                    A01(c1a6, writableNativeMapA0Q9, "title");
                    A01(c1a6, writableNativeMapA0Q9, "subtitle");
                    A01(c1a6, writableNativeMapA0Q9, "subtitle_clickable_text");
                    C1A6 c1a6A018 = c1a6.A01(C24181Bc.class, "subtitle_click_action_data");
                    WritableNativeMap writableNativeMapA0Q10 = AnonymousClass000.A0Q();
                    if (c1a6A018 != null) {
                        Enum enumA03 = c1a6A018.A03(C03Z.A02, "action");
                        if (enumA03 != null) {
                            writableNativeMapA0Q10.putString("action", enumA03.toString());
                        }
                        String strA04 = c1a6A018.A04("url");
                        if (strA04 != null) {
                            writableNativeMapA0Q10.putString("uri", strA04);
                        }
                    }
                    writableNativeMapA0Q9.putMap("subtitle_click_action", writableNativeMapA0Q10);
                    arrayListA022.add(writableNativeMapA0Q9);
                }
                writableNativeMapA0Q4.putArray("bullet_list", Arguments.makeNativeArray(arrayListA022));
                arrayListA0t.add(writableNativeMapA0Q4);
            }
        }
        writableNativeMapA0Q.putArray("promotion_creatives", Arguments.makeNativeArray(arrayListA0t));
        A01(c1ab, writableNativeMapA0Q, "custom_renderer_type");
        A01(c1ab, writableNativeMapA0Q, "logging_data");
        A01(c1ab, writableNativeMapA0Q, "encrypted_logging_data");
        if (z) {
            writableNativeMapA0Q.putArray("contextual_filters", Arguments.makeNativeArray(C12890hc.A00));
        }
        writableNativeMapA0Q.putBoolean("bypass_surface_delay", c1ab.A05("bypass_surface_delay"));
        return writableNativeMapA0Q;
    }
}
