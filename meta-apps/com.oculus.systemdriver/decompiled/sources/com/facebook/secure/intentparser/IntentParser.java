package com.facebook.secure.intentparser;

import android.annotation.TargetApi;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.quicklog.identifiers.PerformanceEventFields;
import com.facebook.secure.sanitizer.SanitizerConfig;
import com.facebook.secure.sanitizer.SensitiveDataSanitizer;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class IntentParser {

    public static class ParsedIntent {

        @Nullable
        public JSONObject mIntentContent;

        @Nullable
        public List<Uri> mUris;

        public ParsedIntent(@Nullable JSONObject intentContent, @Nullable List<Uri> uris) {
            this.mIntentContent = intentContent;
            this.mUris = uris;
        }
    }

    @Nullable
    public static ParsedIntent parseIntent(@Nullable Intent intent, @Nullable SanitizerConfig queryParamParsingConfig, @Nullable SanitizerConfig extrasParsingConfig) throws JSONException {
        ParsedIntent parsedSelectorIntent;
        JSONObject parsedSelectorIntentContent;
        ClipData clipData;
        Uri clipDataUri;
        if (intent == null) {
            return null;
        }
        JSONObject intentContent = new JSONObject();
        List<Uri> uris = new ArrayList<>();
        intentContent.put("action", intent.getAction());
        intentContent.put("package", intent.getPackage());
        intentContent.put("type", intent.getType());
        Uri dataUri = intent.getData();
        if (dataUri != null) {
            uris.add(dataUri);
            JSONObject dataUrlJson = new SensitiveDataSanitizer().sanitizeURI(dataUri, queryParamParsingConfig).getURIJson();
            if (dataUrlJson != null) {
                intentContent.put(PerformanceEventFields.POINT_DATA, dataUrlJson);
            }
        }
        if (Build.VERSION.SDK_INT >= 16 && (clipData = Api16IUtils.getClipData(intent)) != null) {
            JSONArray clipDataUris = new JSONArray();
            for (int i = 0; i < clipData.getItemCount(); i++) {
                ClipData.Item item = clipData.getItemAt(i);
                if (item != null && (clipDataUri = item.getUri()) != null) {
                    uris.add(clipDataUri);
                    JSONObject clipDataItemUrlJson = new SensitiveDataSanitizer().sanitizeURI(clipDataUri, queryParamParsingConfig).getURIJson();
                    if (clipDataItemUrlJson != null) {
                        clipDataUris.put(clipDataItemUrlJson);
                    }
                }
            }
            intentContent.put("clip_data", clipDataUris);
        }
        Set<String> categories = intent.getCategories();
        if (categories != null && !categories.isEmpty()) {
            JSONArray categoryStrings = new JSONArray();
            for (String category : categories) {
                categoryStrings.put(category);
            }
            intentContent.put("categories", categoryStrings);
        }
        ComponentName componentName = intent.getComponent();
        if (componentName != null) {
            intentContent.put("component_name", componentName.toString());
        }
        Rect sourceBounds = intent.getSourceBounds();
        if (sourceBounds != null) {
            intentContent.put("source_bounds", sourceBounds.toString());
        }
        Bundle extras = intent.getExtras();
        if (extras != null && extras.size() > 0) {
            intentContent.put("extra_names", new SensitiveDataSanitizer().sanitizeIntentExtras(extras, extrasParsingConfig, queryParamParsingConfig));
        }
        Intent selectorIntent = intent.getSelector();
        if (selectorIntent != null && (parsedSelectorIntent = parseIntent(selectorIntent, queryParamParsingConfig, extrasParsingConfig)) != null && (parsedSelectorIntentContent = parsedSelectorIntent.mIntentContent) != null) {
            intentContent.put("selector", parsedSelectorIntentContent);
        }
        if (intent.getFlags() > 0) {
            intentContent.put("flags", intent.getFlags());
        }
        return new ParsedIntent(intentContent, uris);
    }

    @Nullable
    public static ParsedIntent parseIntent(@Nullable Intent intent) throws JSONException {
        return parseIntent(intent, null, null);
    }

    @TargetApi(16)
    @DoNotOptimize
    static class Api16IUtils {
        Api16IUtils() {
        }

        static ClipData getClipData(Intent intent) {
            return intent.getClipData();
        }

        static void setClipData(Intent intent, ClipData clipData) {
            intent.setClipData(clipData);
        }
    }
}
