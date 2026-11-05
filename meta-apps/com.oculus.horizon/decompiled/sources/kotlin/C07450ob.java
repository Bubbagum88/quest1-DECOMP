package kotlin;

import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.TreeSet;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0ob, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07450ob {
    public final C0QY A01;
    public final TreeSet<C07440oa> A02 = new TreeSet<>(new Comparator<C07440oa>() { // from class: X.0oc
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(C07440oa c07440oa, C07440oa c07440oa2) {
            return c07440oa2.A01 - c07440oa.A01;
        }
    });
    public List<C07440oa> A00 = AnonymousClass000.A0j();

    @Nullable
    public final synchronized C07440oa A00(C07440oa c07440oa) {
        Iterator<C07440oa> it = A01().iterator();
        while (it.hasNext()) {
            C07440oa next = it.next();
            if (next.equals(c07440oa)) {
                return next;
            }
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x00a8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized java.util.TreeSet<kotlin.C07440oa> A01() {
        /*
            r8 = this;
            monitor-enter(r8)
            java.util.TreeSet<X.0oa> r3 = r8.A02     // Catch: java.lang.Throwable -> Lbd
            boolean r0 = r3.isEmpty()     // Catch: java.lang.Throwable -> Lbd
            if (r0 == 0) goto Lbb
            X.0QY r0 = r8.A01     // Catch: java.lang.Throwable -> Lbd
            if (r0 == 0) goto Lbb
            java.lang.String r2 = "/settings_mqtt_address"
            X.0Yu r0 = (kotlin.C0Yu) r0     // Catch: java.lang.Throwable -> Lbd
            android.content.SharedPreferences r1 = r0.A00     // Catch: java.lang.Throwable -> Lbd
            boolean r0 = r1.contains(r2)     // Catch: java.lang.Throwable -> Lbd
            if (r0 == 0) goto Lbb
            java.lang.String r0 = ""
            java.lang.String r0 = r1.getString(r2, r0)     // Catch: java.lang.Throwable -> Lbd
            org.json.JSONObject r1 = new org.json.JSONObject     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            r1.<init>(r0)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            java.lang.String r0 = "address_entries"
            org.json.JSONArray r6 = r1.optJSONArray(r0)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            if (r6 == 0) goto Lbb
            int r0 = r6.length()     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            if (r0 <= 0) goto Lbb
            r5 = 0
        L33:
            int r0 = r6.length()     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            if (r5 >= r0) goto Lbb
            java.lang.String r2 = r6.getString(r5)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            boolean r0 = android.text.TextUtils.isEmpty(r2)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            if (r0 == 0) goto L44
            goto L90
        L44:
            org.json.JSONObject r1 = new org.json.JSONObject     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            r1.<init>(r2)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            X.0oa r4 = new X.0oa     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            r4.<init>()     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            java.lang.String r0 = "host_name"
            java.lang.String r0 = r1.optString(r0)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            r4.A02 = r0     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            java.lang.String r0 = "priority"
            int r0 = r1.optInt(r0)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            r4.A01 = r0     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            java.lang.String r0 = "fail_count"
            int r0 = r1.optInt(r0)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            r4.A00 = r0     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            java.lang.String r0 = "address_list_data"
            org.json.JSONArray r7 = r1.optJSONArray(r0)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            if (r7 == 0) goto L91
            int r0 = r7.length()     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            java.util.ArrayList r2 = kotlin.AnonymousClass000.A0k(r0)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            r1 = 0
        L77:
            int r0 = r7.length()     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            if (r1 >= r0) goto L8d
            boolean r0 = r7.isNull(r1)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            if (r0 != 0) goto L8a
            java.lang.String r0 = r7.getString(r1)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            r2.add(r0)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
        L8a:
            int r1 = r1 + 1
            goto L77
        L8d:
            r4.A04 = r2     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            goto L91
        L90:
            r4 = 0
        L91:
            if (r4 == 0) goto Lb1
            java.util.List<java.lang.String> r0 = r4.A04     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            if (r0 == 0) goto La8
            boolean r0 = r0.isEmpty()     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            if (r0 != 0) goto La8
            java.util.List r0 = r4.A00()     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            boolean r1 = r0.isEmpty()     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
            r0 = 1
            if (r1 == 0) goto La9
        La8:
            r0 = 0
        La9:
            if (r0 == 0) goto Lae
            r8.A03(r4)     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
        Lae:
            int r5 = r5 + 1
            goto L33
        Lb1:
            r0 = 0
            throw r0     // Catch: org.json.JSONException -> Lb3 java.lang.Throwable -> Lbd
        Lb3:
            r2 = move-exception
            java.lang.String r1 = "AddressEntries"
            java.lang.String r0 = "Cannot create JSONObject from rawJson"
            kotlin.C0Qr.A0I(r1, r0, r2)     // Catch: java.lang.Throwable -> Lbd
        Lbb:
            monitor-exit(r8)
            return r3
        Lbd:
            r0 = move-exception
            monitor-exit(r8)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07450ob.A01():java.util.TreeSet");
    }

    public final synchronized void A02() {
        List<C07440oa> list = this.A00;
        list.clear();
        Iterator<C07440oa> it = A01().iterator();
        while (it.hasNext()) {
            list.add(it.next());
        }
        C0QY c0qy = this.A01;
        if (c0qy != null) {
            try {
                C0Yw c0YwA27 = c0qy.A27();
                JSONObject jSONObjectA05 = AnonymousClass001.A05();
                JSONArray jSONArray = new JSONArray();
                for (C07440oa c07440oa : list) {
                    JSONObject jSONObjectA052 = AnonymousClass001.A05();
                    jSONObjectA052.putOpt("host_name", c07440oa.A02);
                    jSONObjectA052.put("priority", c07440oa.A01);
                    jSONObjectA052.put("fail_count", c07440oa.A00);
                    if (c07440oa.A04 != null) {
                        JSONArray jSONArray2 = new JSONArray();
                        Iterator<String> it2 = c07440oa.A04.iterator();
                        while (it2.hasNext()) {
                            jSONArray2.put(it2.next());
                        }
                        jSONObjectA052.put("address_list_data", jSONArray2);
                    }
                    jSONArray.put(jSONObjectA052.toString());
                }
                jSONObjectA05.put("address_entries", jSONArray);
                String string = jSONObjectA05.toString();
                SharedPreferences.Editor editor = c0YwA27.A00;
                editor.putString("/settings_mqtt_address", string);
                editor.apply();
            } catch (JSONException e) {
                C0Qr.A0I("AddressEntries", "Failed to save addressEntries", e);
            }
        }
    }

    public final synchronized void A03(C07440oa c07440oa) {
        TreeSet<C07440oa> treeSet = this.A02;
        if (treeSet.size() >= 10) {
            treeSet.pollLast();
        }
        treeSet.add(c07440oa);
    }

    public final synchronized void A04(C07440oa c07440oa, C07440oa c07440oa2) {
        this.A02.remove(c07440oa);
        A03(c07440oa2);
    }

    public C07450ob(C0QY c0qy) {
        this.A01 = c0qy;
    }
}
