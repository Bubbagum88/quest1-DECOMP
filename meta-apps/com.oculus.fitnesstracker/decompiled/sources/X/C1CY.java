package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.util.Base64;
import com.oculus.appmanager.installer.util.UpdateConfigContract;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1CY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CY {
    public final SharedPreferences A00;
    public final C0GX A01;

    public static final boolean A02(C1CY c1cy, Map map) {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            Iterator it = map.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(it);
                String A0U = AnonymousClass000.A0U(A0p);
                C1CZ c1cz = (C1CZ) A0p.getValue();
                JSONObject A0T2 = AnonymousClass001.A0T();
                C06920gn.A0m(c1cz.A01, ConfigStorageCache.VERSION_JSON_KEY, A0T2);
                C06920gn.A0m(c1cz.A02, UpdateConfigContract.KEY_TYPE, A0T2);
                byte[] bArr = c1cz.A04;
                A0T2.put("private_key", Base64.encodeToString(Arrays.copyOf(bArr, bArr.length), 0));
                byte[] bArr2 = c1cz.A05;
                A0T2.put("public_key", Base64.encodeToString(Arrays.copyOf(bArr2, bArr2.length), 0));
                A0T2.put("creation_time_on_device", c1cz.A00);
                A0T.put(A0U, A0T2);
            }
            SharedPreferences.Editor edit = c1cy.A00.edit();
            edit.putString("pke_keypair_map_store_root", A0T.toString());
            edit.putLong("last_upload_ts", System.currentTimeMillis());
            return edit.commit();
        } catch (JSONException e) {
            C0H2.A06("DevicePkeKeypairStore", "Failed to write keypairs to storage", e);
            c1cy.A03();
            return false;
        }
    }

    public static C1CY A00(Context context, String str) {
        return new C1CY(C1EZ.A00(context, C000200j.A0E("keypair_e2ee_", str)), new C03360Rq());
    }

    public static final Map A01(C1CY c1cy) {
        String string = c1cy.A00.getString("pke_keypair_map_store_root", "");
        if (string == null || AnonymousClass000.A1Q(string.length())) {
            return AnonymousClass000.A0j();
        }
        try {
            JSONObject jSONObject = new JSONObject(string);
            HashMap A0j = AnonymousClass000.A0j();
            Iterator<String> keys = jSONObject.keys();
            C0U5.A01(keys);
            while (keys.hasNext()) {
                String A0T = AnonymousClass000.A0T(keys);
                JSONObject jSONObject2 = jSONObject.getJSONObject(A0T);
                String string2 = jSONObject2.getString(ConfigStorageCache.VERSION_JSON_KEY);
                C0U5.A01(string2);
                C1CN valueOf = C1CN.valueOf(string2);
                String string3 = jSONObject2.getString(UpdateConfigContract.KEY_TYPE);
                C0U5.A01(string3);
                A0j.put(A0T, new C1CZ(valueOf, C1CM.valueOf(string3), Base64.decode(jSONObject2.getString("private_key"), 0), Base64.decode(jSONObject2.getString("public_key"), 0), jSONObject2.getInt("creation_time_on_device")));
            }
            return A0j;
        } catch (JSONException e) {
            C0H2.A06("DevicePkeKeypairStore", "Failed to read keypairs from storage", e);
            c1cy.A03();
            return AnonymousClass000.A0j();
        }
    }

    public final void A03() {
        this.A00.edit().remove("pke_keypair_map_store_root").remove("last_upload_ts").commit();
    }

    public C1CY(SharedPreferences sharedPreferences, C0GX c0gx) {
        this.A00 = sharedPreferences;
        this.A01 = c0gx;
    }
}
