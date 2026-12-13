package com.facebook.secure.switchoff;

import android.net.Uri;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DeeplinkConfig {
    private static final String ENFORCE_SCHEME = "enforce_scheme";
    private static final String ENFORCE_SCHEME_AUTHORITY = "enforce_scheme_and_authority";
    private static final String WHITELIST = "whitelist";
    private final Map<String, Pattern> deeplinkWhitelist;
    private final boolean enforceSchemeAndAuthorityWhitelist;
    private final boolean enforceSchemeWhitelist;

    public enum WhitelistStatus {
        ALLOWED,
        DENIED_LOG_ONLY,
        DENIED_ENFORCED
    }

    public DeeplinkConfig(boolean enforceSchemeWhitelist, boolean enforceSchemeAndAuthorityWhitelist, Map<String, Pattern> deeplinkWhitelist) {
        this.enforceSchemeWhitelist = enforceSchemeWhitelist;
        this.enforceSchemeAndAuthorityWhitelist = enforceSchemeAndAuthorityWhitelist;
        this.deeplinkWhitelist = deeplinkWhitelist;
    }

    public Map<String, Pattern> getDeeplinkWhitelist() {
        return this.deeplinkWhitelist;
    }

    public WhitelistStatus isUriWhitelisted(@Nullable String scheme, @Nullable String authority) {
        if (scheme == null) {
            return WhitelistStatus.ALLOWED;
        }
        if (!this.deeplinkWhitelist.containsKey(scheme)) {
            if (this.enforceSchemeWhitelist) {
                return WhitelistStatus.DENIED_ENFORCED;
            }
            return WhitelistStatus.DENIED_LOG_ONLY;
        }
        if (authority == null) {
            authority = "";
        }
        if (!this.deeplinkWhitelist.get(scheme).matcher(authority).matches()) {
            if (this.enforceSchemeAndAuthorityWhitelist) {
                return WhitelistStatus.DENIED_ENFORCED;
            }
            return WhitelistStatus.DENIED_LOG_ONLY;
        }
        return WhitelistStatus.ALLOWED;
    }

    public static Map<String, DeeplinkConfig> parseConfig(String rawConfig) throws JSONException {
        Map<String, DeeplinkConfig> result = new HashMap<>();
        try {
            JSONObject configJson = new JSONObject(rawConfig);
            Iterator<String> activityNames = configJson.keys();
            while (activityNames.hasNext()) {
                String activityName = activityNames.next();
                JSONObject activityConfigJson = configJson.getJSONObject(activityName);
                boolean enforceSchemeAuthorityForActivity = true;
                boolean enforceSchemeForActivity = activityConfigJson.has(ENFORCE_SCHEME) && activityConfigJson.getBoolean(ENFORCE_SCHEME);
                if (!activityConfigJson.has(ENFORCE_SCHEME_AUTHORITY) || !activityConfigJson.getBoolean(ENFORCE_SCHEME_AUTHORITY)) {
                    enforceSchemeAuthorityForActivity = false;
                }
                JSONObject whitelistJson = activityConfigJson.getJSONObject(WHITELIST);
                Iterator<String> schemeNames = whitelistJson.keys();
                Map<String, Pattern> whitelist = new HashMap<>();
                while (schemeNames.hasNext()) {
                    String schemeName = schemeNames.next();
                    whitelist.put(schemeName, Pattern.compile(whitelistJson.getString(schemeName)));
                }
                result.put(activityName, new DeeplinkConfig(enforceSchemeForActivity, enforceSchemeAuthorityForActivity, whitelist));
            }
        } catch (JSONException e) {
        }
        return result;
    }

    public static WhitelistStatus isWhitelisted(Object endpoint, @Nullable Uri uri, @Nullable Map<String, DeeplinkConfig> deeplinkConfigMap) {
        if (uri == null) {
            return WhitelistStatus.ALLOWED;
        }
        if (deeplinkConfigMap == null || deeplinkConfigMap.isEmpty()) {
            return WhitelistStatus.ALLOWED;
        }
        String endpointName = endpoint.getClass().getName();
        if (!deeplinkConfigMap.containsKey(endpointName)) {
            return WhitelistStatus.ALLOWED;
        }
        return deeplinkConfigMap.get(endpointName).isUriWhitelisted(uri.getScheme(), uri.getAuthority());
    }
}
