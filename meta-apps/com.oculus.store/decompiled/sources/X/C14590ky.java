package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Collections;
import java.util.Iterator;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0ky, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14590ky {
    public final Context A00;

    public C14590ky(Context context) {
        this.A00 = context;
    }

    public static final String A00(C14590ky c14590ky, Boolean bool, String str, JSONObject jSONObject, long j) throws JSONException {
        JSONObject jSONObject2 = new JSONObject();
        Iterator<String> itKeys = jSONObject.keys();
        C12060fs.A0L(itKeys);
        C12100fy c12100fy = new C12100fy(new C30541dQ(itKeys, 2));
        ArrayList<String> arrayList = new ArrayList();
        Iterator it = c12100fy.iterator();
        while (it.hasNext()) {
            arrayList.add(it.next());
        }
        if (arrayList.size() > 1) {
            Collections.sort(arrayList);
        }
        for (String str2 : arrayList) {
            if (bool == null || !bool.booleanValue() || !AbstractC14600kz.A00.contains(str2)) {
                jSONObject2.put(str2, jSONObject.get(str2));
            }
        }
        int iHashCode = AbstractC10410d4.A0O(jSONObject2.toString(), str, AbstractC11380ef.A00(c14590ky.A00)).hashCode();
        StringBuilder sb = new StringBuilder();
        sb.append(j);
        sb.append("_");
        sb.append(iHashCode);
        return sb.toString();
    }

    public final void A01(Boolean bool, Integer num, String str, String str2, String str3, JSONObject jSONObject, int i, long j, boolean z) throws JSONException {
        C12060fs.A0P(jSONObject, 1);
        C12060fs.A0P(num, 5);
        try {
            Calendar calendar = Calendar.getInstance();
            C12060fs.A0L(calendar);
            calendar.add(13, i);
            Calendar calendar2 = Calendar.getInstance();
            C12060fs.A0L(calendar2);
            SharedPreferences sharedPreferences = this.A00.getSharedPreferences("GraphQLPrefetchCache", 0);
            C12060fs.A0L(sharedPreferences);
            SharedPreferences.Editor editorEdit = sharedPreferences.edit();
            String strA00 = A00(this, bool, str, jSONObject, j);
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("cache_tag", str3);
            jSONObject2.put("doc_id", j);
            jSONObject2.put("query_response", str2);
            jSONObject2.put("expiration", calendar.getTimeInMillis());
            jSONObject2.put("entered", calendar2.getTimeInMillis());
            jSONObject2.put("invalidation_strategy", AbstractC14610l0.A00(num));
            editorEdit.putString(strA00, jSONObject2.toString());
            if (z) {
                editorEdit.commit();
            } else {
                editorEdit.apply();
            }
        } catch (JSONException e) {
            Log.e("GraphQLPrefetchCache", "Failed to write token to cache", e);
        }
    }
}
