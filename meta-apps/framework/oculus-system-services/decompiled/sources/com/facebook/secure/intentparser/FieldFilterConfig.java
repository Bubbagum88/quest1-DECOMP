package com.facebook.secure.intentparser;

import android.content.Intent;
import android.os.Build;
import android.util.Log;
import com.facebook.secure.intentparser.IntentParser;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class FieldFilterConfig {

    @Nullable
    private final List<List<Matcher>> mFilters;

    private static class Matcher {
        private static final String MATCHER_FIELD_ACTION = "action";
        private static final String MATCHER_FIELD_CATEGORIES = "categories";
        private static final String MATCHER_FIELD_CLIPDATA = "clipdata";
        private static final String MATCHER_FIELD_COMPONENT_NAME = "component";
        private static final String MATCHER_FIELD_DATA = "data";
        private static final String MATCHER_FIELD_EXTRAS = "extras";
        private static final String MATCHER_FIELD_NAME = "field_name";
        private static final String MATCHER_FIELD_PACKAGE = "package";
        private static final String MATCHER_FIELD_SELECTOR = "selector";
        private static final String MATCHER_FIELD_SOURCE_BOUNDS = "source_bounds";
        private static final String MATCHER_FIELD_TYPE = "type";
        private static final String MATCHER_REGEX = "regex";
        private static final String MATCHER_REGEX_ANY = "_any_";
        private static final String MATCHER_REGEX_NULL = "_null_";
        String TAG = "FieldFilterConfigMatcher";
        private final String fieldName;

        @Nullable
        private final Pattern pattern;

        public Matcher(String fieldName, @Nullable String regex) {
            this.fieldName = fieldName;
            if (regex == null) {
                this.pattern = null;
            } else {
                this.pattern = Pattern.compile(regex);
            }
        }

        @Nullable
        public static Matcher parse(@Nullable JSONObject matcherJSON) throws JSONException {
            String str = null;
            if (matcherJSON == null || !matcherJSON.has(MATCHER_FIELD_NAME)) {
                return null;
            }
            String string = matcherJSON.getString(MATCHER_FIELD_NAME);
            if (matcherJSON.has(MATCHER_REGEX)) {
                str = matcherJSON.getString(MATCHER_REGEX);
            }
            return new Matcher(string, str);
        }

        public Boolean matches(Intent intent) {
            Pattern pattern = this.pattern;
            if (pattern == null || pattern.toString().equals(MATCHER_REGEX_NULL)) {
                return matchNull(intent);
            }
            if (this.pattern.toString().equals(MATCHER_REGEX_ANY)) {
                return Boolean.valueOf(!matchNull(intent).booleanValue());
            }
            return matchPattern(intent);
        }

        private Boolean matchPattern(Intent intent) {
            String fieldContent;
            if (this.pattern == null || (fieldContent = getFieldContentByName(intent)) == null) {
                return false;
            }
            return Boolean.valueOf(this.pattern.matcher(fieldContent).matches());
        }

        private Boolean matchNull(Intent intent) {
            String fieldContent = getFieldContentByName(intent);
            return Boolean.valueOf(fieldContent == null || fieldContent.isEmpty());
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        @Nullable
        private String getFieldContentByName(Intent intent) {
            char c;
            String str = this.fieldName;
            switch (str.hashCode()) {
                case -1422950858:
                    if (str.equals(MATCHER_FIELD_ACTION)) {
                        c = 2;
                        break;
                    }
                    c = 65535;
                    break;
                case -1399907075:
                    if (str.equals(MATCHER_FIELD_COMPONENT_NAME)) {
                        c = '\t';
                        break;
                    }
                    c = 65535;
                    break;
                case -1289032093:
                    if (str.equals(MATCHER_FIELD_EXTRAS)) {
                        c = 4;
                        break;
                    }
                    c = 65535;
                    break;
                case -807062458:
                    if (str.equals(MATCHER_FIELD_PACKAGE)) {
                        c = 0;
                        break;
                    }
                    c = 65535;
                    break;
                case -244824231:
                    if (str.equals(MATCHER_FIELD_SOURCE_BOUNDS)) {
                        c = 7;
                        break;
                    }
                    c = 65535;
                    break;
                case 3076010:
                    if (str.equals(MATCHER_FIELD_DATA)) {
                        c = 1;
                        break;
                    }
                    c = 65535;
                    break;
                case 3575610:
                    if (str.equals(MATCHER_FIELD_TYPE)) {
                        c = 3;
                        break;
                    }
                    c = 65535;
                    break;
                case 918252282:
                    if (str.equals(MATCHER_FIELD_CLIPDATA)) {
                        c = 5;
                        break;
                    }
                    c = 65535;
                    break;
                case 1191572447:
                    if (str.equals(MATCHER_FIELD_SELECTOR)) {
                        c = 6;
                        break;
                    }
                    c = 65535;
                    break;
                case 1296516636:
                    if (str.equals(MATCHER_FIELD_CATEGORIES)) {
                        c = '\b';
                        break;
                    }
                    c = 65535;
                    break;
                default:
                    c = 65535;
                    break;
            }
            switch (c) {
                case 0:
                    return intent.getPackage();
                case 1:
                    return intent.getDataString();
                case 2:
                    return intent.getAction();
                case 3:
                    return intent.getType();
                case 4:
                    if (intent.getExtras() == null || intent.getExtras().isEmpty()) {
                        return null;
                    }
                    return intent.getExtras().toString();
                case 5:
                    if (Build.VERSION.SDK_INT >= 16 && IntentParser.Api16IUtils.getClipData(intent) != null) {
                        return IntentParser.Api16IUtils.getClipData(intent).toString();
                    }
                    return null;
                case 6:
                    if (intent.getSelector() != null) {
                        return intent.getSelector().toString();
                    }
                    return null;
                case 7:
                    if (intent.getSourceBounds() != null) {
                        return intent.getSourceBounds().toString();
                    }
                    return null;
                case '\b':
                    if (intent.getCategories() != null) {
                        return intent.getCategories().toString();
                    }
                    return null;
                case '\t':
                    if (intent.getComponent() != null) {
                        return intent.getComponent().toString();
                    }
                    return null;
                default:
                    Log.d(this.TAG, "Invalid field_name: " + this.fieldName);
                    return null;
            }
        }
    }

    public FieldFilterConfig(List<List<Matcher>> filters) {
        this.mFilters = filters;
    }

    @Nullable
    public static FieldFilterConfig parse(String rawConfig) {
        try {
            JSONArray config = new JSONArray(rawConfig);
            List<List<Matcher>> filters = new ArrayList<>(config.length());
            for (int i = 0; i < config.length(); i++) {
                JSONArray filterJson = config.getJSONArray(i);
                List<Matcher> filter = new ArrayList<>(filterJson.length());
                for (int j = 0; j < filterJson.length(); j++) {
                    Matcher matcher = Matcher.parse(filterJson.getJSONObject(j));
                    if (matcher != null) {
                        filter.add(matcher);
                    }
                }
                filters.add(filter);
            }
            return new FieldFilterConfig(filters);
        } catch (JSONException e) {
            return null;
        }
    }

    public Boolean hasMatcher(String fieldName, String pattern) {
        List<List<Matcher>> list = this.mFilters;
        if (list == null || fieldName == null) {
            return false;
        }
        for (List<Matcher> filter : list) {
            for (Matcher matcher : filter) {
                if (fieldName.equals(matcher.fieldName)) {
                    if (pattern == null && matcher.pattern == null) {
                        return true;
                    }
                    if (pattern != null && matcher.pattern != null && pattern.equals(matcher.pattern.pattern())) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    public Boolean matches(Intent intent) {
        List<List<Matcher>> list = this.mFilters;
        if (list == null) {
            return false;
        }
        for (List<Matcher> filter : list) {
            Boolean matched = true;
            Iterator<Matcher> it = filter.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                Matcher matcher = it.next();
                if (!matcher.matches(intent).booleanValue()) {
                    matched = false;
                    break;
                }
            }
            if (matched.booleanValue()) {
                return true;
            }
        }
        return false;
    }
}
