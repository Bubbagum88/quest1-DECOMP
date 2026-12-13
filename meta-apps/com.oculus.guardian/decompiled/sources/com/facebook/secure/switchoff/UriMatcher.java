package com.facebook.secure.switchoff;

import android.net.Uri;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
class UriMatcher {
    private final Map<String, RegexWithNegation> mUriComponentPattern;
    private static final String SCHEME = "scheme";
    private static final String AUTHORITY = "authority";
    private static final String PATH = "path";
    private static final String QUERY = "query";
    private static final List<String> COMPONENT_NAMES = Collections.unmodifiableList(Arrays.asList(SCHEME, AUTHORITY, PATH, QUERY));

    private UriMatcher(Map<String, RegexWithNegation> uriComponentPattern) {
        this.mUriComponentPattern = uriComponentPattern;
    }

    public boolean match(Uri uri) {
        for (Map.Entry<String, RegexWithNegation> entry : this.mUriComponentPattern.entrySet()) {
            String componentName = entry.getKey();
            String componentValue = getUriComponentValue(uri, componentName);
            if (componentValue == null) {
                return false;
            }
            RegexWithNegation regex = entry.getValue();
            if (!regex.match(componentValue)) {
                return false;
            }
        }
        return true;
    }

    public boolean match(JSONObject jsonUri) {
        try {
            for (Map.Entry<String, RegexWithNegation> entry : this.mUriComponentPattern.entrySet()) {
                String componentName = entry.getKey();
                RegexWithNegation regex = entry.getValue();
                if (!jsonUri.has(componentName) || !regex.match(jsonUri.getString(componentName))) {
                    return false;
                }
            }
            return true;
        } catch (JSONException e) {
            return false;
        }
    }

    @Nullable
    public static UriMatcher parse(@Nullable JSONObject config) {
        if (config == null) {
            return null;
        }
        try {
            Map<String, RegexWithNegation> uriComponentPattern = new HashMap<>();
            for (String componentName : COMPONENT_NAMES) {
                if (config.has(componentName)) {
                    uriComponentPattern.put(componentName, RegexWithNegation.parse(config.get(componentName)));
                }
            }
            if (uriComponentPattern.isEmpty()) {
                return null;
            }
            return new UriMatcher(uriComponentPattern);
        } catch (JSONException e) {
            return null;
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0037  */
    @Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private static String getUriComponentValue(Uri uri, String componentName) {
        char c;
        switch (componentName.hashCode()) {
            case -907987547:
                if (!componentName.equals(SCHEME)) {
                    c = 65535;
                    break;
                } else {
                    c = 0;
                    break;
                }
            case 3433509:
                if (componentName.equals(PATH)) {
                    c = 2;
                    break;
                }
                break;
            case 107944136:
                if (componentName.equals(QUERY)) {
                    c = 3;
                    break;
                }
                break;
            case 1475610435:
                if (componentName.equals(AUTHORITY)) {
                    c = 1;
                    break;
                }
                break;
        }
        if (c == 0) {
            return uri.getScheme();
        }
        if (c == 1) {
            return uri.getAuthority();
        }
        if (c == 2) {
            return uri.getPath();
        }
        if (c == 3) {
            return uri.getQuery();
        }
        return null;
    }
}
