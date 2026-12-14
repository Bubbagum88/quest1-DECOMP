package kotlin;

import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.NotificationConstants;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.TreeSet;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2W3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2W3 {
    public final C2MT A01;
    public final TreeSet<C2W2> A02 = new TreeSet<>(new Comparator<C2W2>() { // from class: X.2W7
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(C2W2 c2w2, C2W2 c2w22) {
            return c2w22.A01 - c2w2.A01;
        }
    });
    public List<C2W2> A00 = AnonymousClass001.A0m();

    @Nullable
    public final synchronized C2W2 A00(C2W2 c2w2) {
        Iterator<C2W2> it = A01().iterator();
        while (it.hasNext()) {
            C2W2 next = it.next();
            if (next.equals(c2w2)) {
                return next;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x009e, code lost:
    
        if (r4.A00().isEmpty() != false) goto L34;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized java.util.TreeSet<kotlin.C2W2> A01() {
        /*
            r8 = this;
            monitor-enter(r8)
            java.util.TreeSet<X.2W2> r3 = r8.A02     // Catch: java.lang.Throwable -> Lb3
            boolean r0 = r3.isEmpty()     // Catch: java.lang.Throwable -> Lb3
            if (r0 == 0) goto Lb1
            X.2MT r0 = r8.A01     // Catch: java.lang.Throwable -> Lb3
            java.lang.String r2 = "/settings_mqtt_address"
            android.content.SharedPreferences r1 = r0.A00     // Catch: java.lang.Throwable -> Lb3
            boolean r0 = r1.contains(r2)     // Catch: java.lang.Throwable -> Lb3
            if (r0 == 0) goto Lb1
            java.lang.String r0 = ""
            java.lang.String r0 = r1.getString(r2, r0)     // Catch: java.lang.Throwable -> Lb3
            org.json.JSONObject r1 = kotlin.C1Ge.A0t(r0)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            java.lang.String r0 = "address_entries"
            org.json.JSONArray r6 = r1.optJSONArray(r0)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            if (r6 == 0) goto Lb1
            int r0 = r6.length()     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            if (r0 <= 0) goto Lb1
            r5 = 0
        L2e:
            int r0 = r6.length()     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            if (r5 >= r0) goto Lb1
            java.lang.String r1 = r6.getString(r5)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            boolean r0 = android.text.TextUtils.isEmpty(r1)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            if (r0 == 0) goto L40
            r4 = 0
            goto L8b
        L40:
            org.json.JSONObject r1 = kotlin.C1Ge.A0t(r1)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            X.2W2 r4 = new X.2W2     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            r4.<init>()     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            java.lang.String r0 = "host_name"
            java.lang.String r0 = r1.optString(r0)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            r4.A02 = r0     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            java.lang.String r0 = "priority"
            int r0 = r1.optInt(r0)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            r4.A01 = r0     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            java.lang.String r0 = "fail_count"
            int r0 = r1.optInt(r0)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            r4.A00 = r0     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            java.lang.String r0 = "address_list_data"
            org.json.JSONArray r7 = r1.optJSONArray(r0)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            if (r7 == 0) goto L8b
            int r0 = r7.length()     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            java.util.ArrayList r2 = kotlin.AnonymousClass001.A0n(r0)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            r1 = 0
        L73:
            int r0 = r7.length()     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            if (r1 >= r0) goto L89
            boolean r0 = r7.isNull(r1)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            if (r0 != 0) goto L86
            java.lang.String r0 = r7.getString(r1)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            r2.add(r0)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
        L86:
            int r1 = r1 + 1
            goto L73
        L89:
            r4.A04 = r2     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
        L8b:
            java.util.List<java.lang.String> r0 = r4.A04     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            if (r0 == 0) goto La0
            boolean r0 = r0.isEmpty()     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            if (r0 != 0) goto La0
            java.util.List r0 = r4.A00()     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            boolean r1 = r0.isEmpty()     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
            r0 = 1
            if (r1 == 0) goto La1
        La0:
            r0 = 0
        La1:
            if (r0 == 0) goto La6
            r8.A03(r4)     // Catch: org.json.JSONException -> La9 java.lang.Throwable -> Lb3
        La6:
            int r5 = r5 + 1
            goto L2e
        La9:
            r2 = move-exception
            java.lang.String r1 = "AddressEntries"
            java.lang.String r0 = "Cannot create JSONObject from rawJson"
            kotlin.C0P1.A05(r1, r0, r2)     // Catch: java.lang.Throwable -> Lb3
        Lb1:
            monitor-exit(r8)
            return r3
        Lb3:
            r0 = move-exception
            monitor-exit(r8)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2W3.A01():java.util.TreeSet");
    }

    public final synchronized void A02() {
        List<C2W2> list = this.A00;
        list.clear();
        Iterator<C2W2> it = A01().iterator();
        while (it.hasNext()) {
            list.add(it.next());
        }
        try {
            SharedPreferences.Editor edit = this.A01.A00.edit();
            JSONObject A11 = C1Gd.A11();
            JSONArray jSONArray = new JSONArray();
            for (C2W2 c2w2 : list) {
                JSONObject A112 = C1Gd.A11();
                A112.putOpt("host_name", c2w2.A02);
                A112.put(NotificationConstants.KEY_PRIORITY, c2w2.A01);
                A112.put("fail_count", c2w2.A00);
                if (c2w2.A04 != null) {
                    JSONArray jSONArray2 = new JSONArray();
                    Iterator<String> it2 = c2w2.A04.iterator();
                    while (it2.hasNext()) {
                        jSONArray2.put(it2.next());
                    }
                    A112.put("address_list_data", jSONArray2);
                }
                jSONArray.put(A112.toString());
            }
            A11.put("address_entries", jSONArray);
            edit.putString("/settings_mqtt_address", A11.toString());
            edit.apply();
        } catch (JSONException e) {
            C0P1.A05("AddressEntries", "Failed to save addressEntries", e);
        }
    }

    public final synchronized void A03(C2W2 c2w2) {
        TreeSet<C2W2> treeSet = this.A02;
        if (treeSet.size() >= 10) {
            treeSet.pollLast();
        }
        treeSet.add(c2w2);
    }

    public final synchronized void A04(C2W2 c2w2, C2W2 c2w22) {
        this.A02.remove(c2w2);
        A03(c2w22);
    }

    public C2W3(C2MT c2mt) {
        this.A01 = c2mt;
    }
}
