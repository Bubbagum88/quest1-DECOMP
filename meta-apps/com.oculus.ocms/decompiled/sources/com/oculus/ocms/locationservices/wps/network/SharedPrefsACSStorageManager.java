package com.oculus.ocms.locationservices.wps.network;

import android.annotation.SuppressLint;
import android.util.Base64;
import java.util.ArrayList;
import java.util.ConcurrentModificationException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C1GI;
import kotlin.C1UN;
import kotlin.C1UP;
import kotlin.C1UR;
import kotlin.C1US;
import kotlin.C1aT;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class SharedPrefsACSStorageManager implements C1aT {
    public static final String ACS_STORAGE_MANAGER_CACHED_TOKEN_KEY = "acs_storage_manager_cached_token";
    public static final String ACS_STORAGE_MANAGER_SERVER_CONFIG_KEY = "acs_storage_manager_server_config";
    public static final String CIPHER_SUITE_KEY = "cipher_suite";
    public static final String CONFIG_EXPIRES_ON_KEY = "config_expires_on";
    public static final String MAX_EVALS_KEY = "max_evals";
    public static final String MAX_REDEMPTIONS_KEY = "max_redemptions";
    public static final String NONCE_KEY = "nonce";
    public static final String NUMBER_REDEMPTIONS_KEY = "number_redemptions";
    public static final String PUBLIC_KEY = "public_key";
    public static final String SERVER_CONFIG_ID_KEY = "server_config_id";
    public static final String SHARED_SECRET_KEY = "shared_secret";
    public static final String TOKEN_EXPIRES_ON_KEY = "token_expires_on";
    public static final String TOKEN_TTL_KEY = "token_ttl";
    public final String mCachedTokenStorageKey;
    public final String mConfigStorageKey;
    public final C1GI mLightSharedPreferences;
    public final String mProjectName;

    @Override // kotlin.C1aT
    @SuppressLint({"NewApi"})
    public final synchronized void A1x(C1UR c1ur) {
        Map<String, Map<String, C1UR>> mapA02;
        Map<String, C1UR> map;
        try {
            mapA02 = A02();
            map = mapA02.get(c1ur.A03);
        } catch (IllegalArgumentException | JSONException unused) {
            A03();
        }
        if (map != null) {
            map.remove(Base64.encodeToString(c1ur.A04, 2));
            A06(mapA02);
        }
    }

    @Override // kotlin.C1aT
    @Nullable
    public final synchronized C1UR A2j(String str) {
        try {
            Map<String, Map<String, C1UR>> mapA02 = A02();
            Map<String, C1UR> map = mapA02.get(str);
            if (map != null) {
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                Iterator itA0g = AnonymousClass000.A0g(map);
                C1UR c1ur = null;
                while (itA0g.hasNext()) {
                    Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                    String strA0v = C04780kz.A0v(entryA0h);
                    C1UR c1ur2 = (C1UR) entryA0h.getValue();
                    if (!c1ur2.A00()) {
                        arrayListA0c.add(strA0v);
                    } else if (c1ur == null || c1ur.A01 > c1ur2.A01) {
                        c1ur = c1ur2;
                    }
                }
                Iterator it = arrayListA0c.iterator();
                while (it.hasNext()) {
                    map.remove(AnonymousClass000.A0T(it));
                }
                A06(mapA02);
                return c1ur;
            }
        } catch (IllegalArgumentException | JSONException unused) {
            A03();
        }
        return null;
    }

    @Override // kotlin.C1aT
    public final synchronized List<C1US> A3O() {
        ArrayList arrayListA0c;
        try {
            arrayListA0c = new ArrayList(A01().values());
        } catch (JSONException unused) {
            arrayListA0c = AnonymousClass000.A0c();
        }
        return arrayListA0c;
    }

    @Override // kotlin.C1aT
    public final synchronized void A5k(String str) {
        try {
            Map<String, C1US> mapA01 = A01();
            mapA01.remove(str);
            A05(mapA01);
        } catch (JSONException unused) {
            A03();
        }
    }

    @Override // kotlin.C1aT
    @SuppressLint({"NewApi"})
    public final synchronized void A6V(C1UR c1ur) {
        try {
            Map<String, Map<String, C1UR>> mapA02 = A02();
            String str = c1ur.A03;
            Map<String, C1UR> mapA0e = mapA02.get(str);
            if (mapA0e == null) {
                mapA0e = AnonymousClass000.A0e();
                mapA02.put(str, mapA0e);
            }
            mapA0e.put(Base64.encodeToString(c1ur.A04, 2), c1ur);
            A06(mapA02);
        } catch (IllegalArgumentException | JSONException unused) {
            A03();
        }
    }

    @Override // kotlin.C1aT
    public final synchronized void A6W(C1US c1us) {
        try {
            Map<String, C1US> mapA01 = A01();
            mapA01.put(c1us.A05, c1us);
            A05(mapA01);
        } catch (JSONException unused) {
            A03();
        }
    }

    @Nullable
    private final String A00(String str) {
        String str2;
        C1UN c1un = (C1UN) this.mLightSharedPreferences;
        C1UN.A00(c1un);
        synchronized (c1un.A02) {
            try {
                String str3 = (String) c1un.A05.get(str);
                str2 = str3 != null ? str3 : "";
            } catch (ClassCastException e) {
                throw new RuntimeException(AnonymousClass008.A0D("LightSharedPreferences threw an exception for Key: ", str, "; Raw file: ", c1un.A01.A00()), e);
            }
        }
        return str2;
    }

    private final void A03() {
        C1UN c1un = (C1UN) this.mLightSharedPreferences;
        C1UN.A00(c1un);
        C1UP c1up = new C1UP(c1un);
        String str = this.mCachedTokenStorageKey;
        if (c1up.A02) {
            throw new ConcurrentModificationException("Editors shouldn't be modified during commit!");
        }
        Map<String, Object> map = c1up.A00;
        if (str != null) {
            Object obj = C1UN.A0B;
            map.put(str, obj);
            c1up.A00();
            C1UN c1un2 = (C1UN) this.mLightSharedPreferences;
            C1UN.A00(c1un2);
            C1UP c1up2 = new C1UP(c1un2);
            String str2 = this.mConfigStorageKey;
            if (c1up2.A02) {
                throw new ConcurrentModificationException("Editors shouldn't be modified during commit!");
            }
            Map<String, Object> map2 = c1up2.A00;
            if (str2 != null) {
                map2.put(str2, obj);
                c1up2.A00();
                return;
            }
        }
        throw null;
    }

    private final void A04(String str, String str2) {
        C1UN c1un = (C1UN) this.mLightSharedPreferences;
        C1UN.A00(c1un);
        C1UP c1up = new C1UP(c1un);
        if (c1up.A02) {
            throw new ConcurrentModificationException("Editors shouldn't be modified during commit!");
        }
        if (str2 == null) {
            Map<String, Object> map = c1up.A00;
            if (str != null) {
                map.put(str, C1UN.A0B);
                c1up.A00();
                return;
            }
            throw null;
        }
        Map<String, Object> map2 = c1up.A00;
        if (str != null) {
            map2.put(str, str2);
            c1up.A00();
            return;
        }
        throw null;
    }

    @SuppressLint({"NewApi"})
    private void A05(Map<String, C1US> map) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            String strA0v = C04780kz.A0v(entryA0h);
            C1US c1us = (C1US) entryA0h.getValue();
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put(SERVER_CONFIG_ID_KEY, c1us.A05);
            jSONObject2.put(CIPHER_SUITE_KEY, c1us.A00);
            jSONObject2.put("public_key", Base64.encodeToString(c1us.A06, 2));
            jSONObject2.put(MAX_EVALS_KEY, c1us.A01);
            jSONObject2.put(MAX_REDEMPTIONS_KEY, c1us.A02);
            jSONObject2.put(CONFIG_EXPIRES_ON_KEY, c1us.A03);
            jSONObject2.put(TOKEN_TTL_KEY, c1us.A04);
            jSONObject.put(strA0v, jSONObject2);
        }
        A04(this.mConfigStorageKey, jSONObject.toString());
    }

    @SuppressLint({"NewApi"})
    private void A06(Map<String, Map<String, C1UR>> map) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            Map map2 = (Map) entryA0h.getValue();
            String strA0v = C04780kz.A0v(entryA0h);
            JSONObject jSONObject2 = new JSONObject();
            Iterator itA0t = C04790l0.A0t(map2);
            while (itA0t.hasNext()) {
                C1UR c1ur = (C1UR) itA0t.next();
                JSONObject jSONObject3 = new JSONObject();
                jSONObject3.put(SERVER_CONFIG_ID_KEY, c1ur.A03);
                byte[] bArr = c1ur.A04;
                jSONObject3.put("nonce", Base64.encodeToString(bArr, 2));
                jSONObject3.put(SHARED_SECRET_KEY, Base64.encodeToString(c1ur.A05, 2));
                jSONObject3.put(TOKEN_EXPIRES_ON_KEY, c1ur.A02);
                jSONObject3.put(MAX_REDEMPTIONS_KEY, c1ur.A00);
                jSONObject3.put(NUMBER_REDEMPTIONS_KEY, c1ur.A01);
                jSONObject2.put(Base64.encodeToString(bArr, 2), jSONObject3);
            }
            jSONObject.put(strA0v, jSONObject2);
        }
        A04(this.mCachedTokenStorageKey, jSONObject.toString());
    }

    public SharedPrefsACSStorageManager(C1GI c1gi, String str) {
        this.mProjectName = str;
        this.mLightSharedPreferences = c1gi;
        this.mCachedTokenStorageKey = AnonymousClass008.A06("acs_storage_manager_cached_token:", str);
        this.mConfigStorageKey = AnonymousClass008.A06("acs_storage_manager_server_config:", str);
    }

    @SuppressLint({"NewApi"})
    private Map<String, C1US> A01() throws JSONException {
        HashMap mapA0e = AnonymousClass000.A0e();
        String strA00 = A00(this.mConfigStorageKey);
        if (strA00 != null && !strA00.isEmpty()) {
            JSONObject jSONObject = new JSONObject(strA00);
            Iterator<String> itKeys = jSONObject.keys();
            while (itKeys.hasNext()) {
                JSONObject jSONObject2 = jSONObject.getJSONObject(AnonymousClass000.A0T(itKeys));
                String string = jSONObject2.getString(SERVER_CONFIG_ID_KEY);
                mapA0e.put(string, new C1US(string, Base64.decode(jSONObject2.getString("public_key"), 2), jSONObject2.getInt(CIPHER_SUITE_KEY), jSONObject2.getInt(MAX_EVALS_KEY), jSONObject2.getInt(MAX_REDEMPTIONS_KEY), jSONObject2.getLong(CONFIG_EXPIRES_ON_KEY), jSONObject2.getLong(TOKEN_TTL_KEY)));
            }
        }
        return mapA0e;
    }

    @SuppressLint({"NewApi"})
    private Map<String, Map<String, C1UR>> A02() throws JSONException, IllegalArgumentException {
        HashMap mapA0e = AnonymousClass000.A0e();
        String strA00 = A00(this.mCachedTokenStorageKey);
        if (strA00 != null && !strA00.isEmpty()) {
            JSONObject jSONObject = new JSONObject(strA00);
            Iterator<String> itKeys = jSONObject.keys();
            while (itKeys.hasNext()) {
                String strA0T = AnonymousClass000.A0T(itKeys);
                JSONObject jSONObject2 = jSONObject.getJSONObject(strA0T);
                HashMap mapA0e2 = AnonymousClass000.A0e();
                Iterator<String> itKeys2 = jSONObject2.keys();
                while (itKeys2.hasNext()) {
                    String strA0T2 = AnonymousClass000.A0T(itKeys2);
                    JSONObject jSONObject3 = (JSONObject) jSONObject2.get(strA0T2);
                    mapA0e2.put(strA0T2, new C1UR(jSONObject3.getString(SERVER_CONFIG_ID_KEY), Base64.decode(jSONObject3.getString("nonce"), 2), Base64.decode(jSONObject3.getString(SHARED_SECRET_KEY), 2), jSONObject3.getInt(MAX_REDEMPTIONS_KEY), jSONObject3.getInt(NUMBER_REDEMPTIONS_KEY), jSONObject3.getLong(TOKEN_EXPIRES_ON_KEY)));
                }
                mapA0e.put(strA0T, mapA0e2);
            }
        }
        return mapA0e;
    }
}
