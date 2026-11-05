package com.facebook;

import android.content.SharedPreferences;
import com.facebook.internal.Validate;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ProfileCache {
    public static final String CACHED_PROFILE_KEY = "com.facebook.ProfileManager.CachedProfile";
    public static final String SHARED_PREFERENCES_NAME = "com.facebook.AccessTokenManager.SharedPreferences";
    public final SharedPreferences sharedPreferences = C08530qc.A05().getSharedPreferences("com.facebook.AccessTokenManager.SharedPreferences", 0);

    public void clear() {
        this.sharedPreferences.edit().remove(CACHED_PROFILE_KEY).apply();
    }

    public Profile load() {
        String string = this.sharedPreferences.getString(CACHED_PROFILE_KEY, null);
        if (string != null) {
            try {
                return new Profile(C08540qd.A12(string));
            } catch (JSONException unused) {
            }
        }
        return null;
    }

    public void save(Profile profile) {
        Validate.notNull(profile, "profile");
        JSONObject jSONObject = profile.toJSONObject();
        if (jSONObject != null) {
            C08540qd.A18(this.sharedPreferences.edit(), CACHED_PROFILE_KEY, jSONObject.toString());
        }
    }
}
