package com.facebook.secure.intentparser;

import android.annotation.TargetApi;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.webkit.URLUtil;
import com.facebook.acra.AppComponentStats;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.secure.sanitizer.SanitizerConfig;
import com.facebook.secure.sanitizer.SensitiveDataSanitizer;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class IntentParser {

    @TargetApi(16)
    @DoNotOptimize
    public static class Api16IUtils {
    }

    public static class ParsedIntent {

        @Nullable
        public JSONObject mIntentContent;

        @Nullable
        public List<Uri> mUris;

        public ParsedIntent(@Nullable JSONObject jSONObject, @Nullable List<Uri> list) {
            this.mIntentContent = jSONObject;
            this.mUris = list;
        }
    }

    @Nullable
    public static ParsedIntent parseIntent(@Nullable Intent intent, @Nullable SanitizerConfig sanitizerConfig, @Nullable SanitizerConfig sanitizerConfig2) throws JSONException {
        ParsedIntent parseIntent;
        Object obj;
        int i;
        List emptyList;
        Pattern pattern;
        ClipData clipData;
        Uri uri;
        if (intent == null) {
            return null;
        }
        JSONObject jSONObject = new JSONObject();
        ArrayList arrayList = new ArrayList();
        jSONObject.put("action", intent.getAction());
        jSONObject.put("package", intent.getPackage());
        jSONObject.put("type", intent.getType());
        Uri data = intent.getData();
        if (data != null) {
            arrayList.add(data);
            Object uRIJson = new SensitiveDataSanitizer().sanitizeURI(data, sanitizerConfig).getURIJson();
            if (uRIJson != null) {
                jSONObject.put("data", uRIJson);
            }
        }
        if (Build.VERSION.SDK_INT >= 16 && (clipData = intent.getClipData()) != null) {
            JSONArray jSONArray = new JSONArray();
            for (int i2 = 0; i2 < clipData.getItemCount(); i2++) {
                ClipData.Item itemAt = clipData.getItemAt(i2);
                if (itemAt != null && (uri = itemAt.getUri()) != null) {
                    arrayList.add(uri);
                    JSONObject uRIJson2 = new SensitiveDataSanitizer().sanitizeURI(uri, sanitizerConfig).getURIJson();
                    if (uRIJson2 != null) {
                        jSONArray.put(uRIJson2);
                    }
                }
            }
            jSONObject.put("clip_data", jSONArray);
        }
        Set<String> categories = intent.getCategories();
        if (categories != null && !categories.isEmpty()) {
            JSONArray jSONArray2 = new JSONArray();
            Iterator<String> it = categories.iterator();
            while (it.hasNext()) {
                jSONArray2.put(it.next());
            }
            jSONObject.put("categories", jSONArray2);
        }
        ComponentName component = intent.getComponent();
        if (component != null) {
            jSONObject.put("component_name", component.toString());
        }
        Rect sourceBounds = intent.getSourceBounds();
        if (sourceBounds != null) {
            jSONObject.put("source_bounds", sourceBounds.toString());
        }
        Bundle extras = intent.getExtras();
        if (extras != null && extras.size() > 0) {
            SensitiveDataSanitizer sensitiveDataSanitizer = new SensitiveDataSanitizer();
            JSONArray jSONArray3 = new JSONArray();
            boolean z = sanitizerConfig2 != null && sanitizerConfig2.mKeepAllValue;
            boolean z2 = sanitizerConfig2 != null && sanitizerConfig2.mKeepValueWithConfig;
            if (sanitizerConfig2 != null) {
                i = Collections.unmodifiableList(sanitizerConfig2.mFieldMatchers).size();
            } else {
                i = 0;
            }
            if (sanitizerConfig2 != null) {
                emptyList = Collections.unmodifiableList(sanitizerConfig2.mFieldMatchers);
            } else {
                emptyList = Collections.emptyList();
            }
            for (String str : extras.keySet()) {
                JSONObject jSONObject2 = new JSONObject();
                Object obj2 = extras.get(str);
                String canonicalName = obj2 == null ? "" : obj2.getClass().getCanonicalName();
                jSONObject2.put(AppComponentStats.ATTRIBUTE_NAME, str);
                jSONObject2.put("value_type", canonicalName);
                String obj3 = obj2 == null ? "" : obj2.toString();
                if (obj2 != null && URLUtil.isValidUrl(obj3) && sanitizerConfig != null) {
                    obj3 = sensitiveDataSanitizer.sanitizeURIToString(Uri.parse(obj3), sanitizerConfig);
                }
                if (z) {
                    jSONObject2.put("value", obj3);
                } else if (z2 && sanitizerConfig2 != null && i > 0) {
                    int i3 = 0;
                    while (true) {
                        if (i3 >= i) {
                            break;
                        }
                        List list = (List) emptyList.get(i3);
                        int size = list.size();
                        if (size != 0 && list.get(0) != null && str != null && ((Pattern) list.get(0)).matcher(str).matches() && size != 1 && list.get(1) != null && canonicalName != null && ((Pattern) list.get(1)).matcher(canonicalName).matches() && size != 2 && (pattern = (Pattern) list.get(2)) != null) {
                            Matcher matcher = pattern.matcher(obj2 == null ? "" : obj2.toString());
                            if (matcher.matches()) {
                                int groupCount = matcher.groupCount();
                                if (groupCount > 0) {
                                    StringBuilder sb = new StringBuilder();
                                    for (int i4 = 1; i4 < groupCount; i4++) {
                                        sb.append(matcher.group(i3));
                                        sb.append(';');
                                    }
                                    sb.append(matcher.group(groupCount));
                                    jSONObject2.put("value", sb.toString());
                                } else {
                                    jSONObject2.put("value", matcher.group(0));
                                }
                            }
                        }
                        i3++;
                    }
                }
                jSONArray3.put(jSONObject2);
            }
            jSONObject.put("extra_names", jSONArray3);
        }
        Intent selector = intent.getSelector();
        if (selector != null && (parseIntent = parseIntent(selector, sanitizerConfig, sanitizerConfig2)) != null && (obj = parseIntent.mIntentContent) != null) {
            jSONObject.put("selector", obj);
        }
        if (intent.getFlags() > 0) {
            jSONObject.put("flags", intent.getFlags());
        }
        return new ParsedIntent(jSONObject, arrayList);
    }
}
