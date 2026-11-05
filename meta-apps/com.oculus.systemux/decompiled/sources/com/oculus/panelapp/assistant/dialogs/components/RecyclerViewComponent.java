package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter.ComponentListAdapter;
import java.lang.reflect.InvocationTargetException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RecyclerViewComponent extends ViewGroupComponent {
    private static final String TAG = "RecyclerViewComponent";

    @Nullable
    private final AttributeSet mAttrSet;

    @Nullable
    private ComponentListAdapter mListAdapter;
    private OCRecyclerView mRecyclerView;
    private Pattern mVariablPattern;

    public RecyclerViewComponent(Context context) {
        super(context);
        this.mVariablPattern = Pattern.compile("\\{([\\w\\d]+)\\}");
        this.mAttrSet = null;
    }

    public RecyclerViewComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mVariablPattern = Pattern.compile("\\{([\\w\\d]+)\\}");
        this.mAttrSet = attributeSet;
    }

    public RecyclerViewComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mVariablPattern = Pattern.compile("\\{([\\w\\d]+)\\}");
        this.mAttrSet = attributeSet;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mRecyclerView = new OCRecyclerView(context, this.mAttrSet);
        return this.mRecyclerView;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent, com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        super.onApplyJson(jSONObject, z);
        if (!z) {
            this.mListAdapter = new ComponentListAdapter(getSurface());
            this.mRecyclerView.setAdapter(this.mListAdapter);
            this.mRecyclerView.setLayoutManager(getLayoutManager(jSONObject.optJSONObject(AssistantComponentContract.Components.RecyclerViewComponent.LAYOUT_MANAGER)));
        }
        populateItemList(jSONObject);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected ViewGroup getParentViewGroup() {
        return this.mRecyclerView;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onClearComponents() {
        this.mRecyclerView.removeAllViews();
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onParseChildComponent(JSONObject jSONObject, BaseComponent baseComponent) throws JSONException {
        if (jSONObject.has("data")) {
            baseComponent.setLayoutParams((RecyclerView.LayoutParams) getComponentLayoutParams(baseComponent));
        }
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onAddView(View view) {
        this.mRecyclerView.addView(view);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onAddConstructedChildView(BaseComponent baseComponent) {
        this.mRecyclerView.addView(baseComponent);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected ViewGroup.LayoutParams getComponentLayoutParams(BaseComponent baseComponent) {
        ViewGroup.LayoutParams layoutParams = baseComponent.getLayoutParams();
        if (layoutParams == null) {
            return new RecyclerView.LayoutParams(-2, -2);
        }
        return !(layoutParams instanceof RecyclerView.LayoutParams) ? new RecyclerView.LayoutParams(layoutParams.width, layoutParams.height) : layoutParams;
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0066 A[Catch: JSONException -> 0x007b, TryCatch #0 {JSONException -> 0x007b, blocks: (B:6:0x0017, B:7:0x001e, B:9:0x0024, B:11:0x0036, B:13:0x003d, B:16:0x0044, B:17:0x005a, B:21:0x006e, B:18:0x0060, B:20:0x0066, B:22:0x0071, B:24:0x0075), top: B:29:0x0017 }] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x006e A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void populateItemList(org.json.JSONObject r9) {
        /*
            r8 = this;
            java.util.ArrayList r0 = new java.util.ArrayList
            r0.<init>()
            java.util.Map r1 = r8.getLayoutMap(r9)
            int r2 = r1.size()
            java.lang.String r3 = "RecyclerViewComponent"
            if (r2 != 0) goto L17
            java.lang.String r9 = "Error LayoutMap has no elements."
            android.util.Log.e(r3, r9)
            return
        L17:
            java.lang.String r2 = "data-set"
            org.json.JSONArray r9 = r9.getJSONArray(r2)     // Catch: org.json.JSONException -> L7b
            r2 = 0
        L1e:
            int r4 = r9.length()     // Catch: org.json.JSONException -> L7b
            if (r2 >= r4) goto L71
            org.json.JSONObject r4 = r9.getJSONObject(r2)     // Catch: org.json.JSONException -> L7b
            java.lang.String r5 = "layout-name"
            java.lang.String r5 = r4.optString(r5)     // Catch: org.json.JSONException -> L7b
            java.lang.Object r6 = r1.get(r5)     // Catch: org.json.JSONException -> L7b
            org.json.JSONObject r6 = (org.json.JSONObject) r6     // Catch: org.json.JSONException -> L7b
            if (r6 != 0) goto L60
            int r6 = r1.size()     // Catch: org.json.JSONException -> L7b
            r7 = 1
            if (r6 > r7) goto L5a
            boolean r5 = r5.isEmpty()     // Catch: org.json.JSONException -> L7b
            if (r5 != 0) goto L44
            goto L5a
        L44:
            java.util.Set r5 = r1.entrySet()     // Catch: org.json.JSONException -> L7b
            java.util.Iterator r5 = r5.iterator()     // Catch: org.json.JSONException -> L7b
            java.lang.Object r5 = r5.next()     // Catch: org.json.JSONException -> L7b
            java.util.Map$Entry r5 = (java.util.Map.Entry) r5     // Catch: org.json.JSONException -> L7b
            java.lang.Object r5 = r5.getValue()     // Catch: org.json.JSONException -> L7b
            r6 = r5
            org.json.JSONObject r6 = (org.json.JSONObject) r6     // Catch: org.json.JSONException -> L7b
            goto L60
        L5a:
            java.lang.String r4 = "Error with layout-name between layout and data-set item"
            android.util.Log.e(r3, r4)     // Catch: org.json.JSONException -> L7b
            goto L6e
        L60:
            org.json.JSONObject r4 = r8.createLayoutFromJSONObject(r6, r4)     // Catch: org.json.JSONException -> L7b
            if (r4 == 0) goto L6e
            com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter.ComponentRecyclerItem r5 = new com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter.ComponentRecyclerItem     // Catch: org.json.JSONException -> L7b
            r5.<init>(r4)     // Catch: org.json.JSONException -> L7b
            r0.add(r5)     // Catch: org.json.JSONException -> L7b
        L6e:
            int r2 = r2 + 1
            goto L1e
        L71:
            com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter.ComponentListAdapter r9 = r8.mListAdapter     // Catch: org.json.JSONException -> L7b
            if (r9 == 0) goto L94
            com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter.ComponentListAdapter r9 = r8.mListAdapter     // Catch: org.json.JSONException -> L7b
            r9.submitList(r0)     // Catch: org.json.JSONException -> L7b
            goto L94
        L7b:
            r9 = move-exception
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            java.lang.String r1 = "Error parsing ItemList: "
            r0.append(r1)
            java.lang.String r1 = r9.getMessage()
            r0.append(r1)
            java.lang.String r0 = r0.toString()
            android.util.Log.e(r3, r0, r9)
        L94:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.dialogs.components.RecyclerViewComponent.populateItemList(org.json.JSONObject):void");
    }

    private Map<String, JSONObject> getLayoutMap(JSONObject jSONObject) {
        HashMap map = new HashMap();
        try {
            JSONArray jSONArray = jSONObject.getJSONObject(AssistantComponentContract.Components.RecyclerViewComponent.ITEM_LAYOUTS).getJSONArray("components");
            for (int i = 0; i < jSONArray.length(); i++) {
                JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                map.put(jSONObject2.getString(AssistantComponentContract.Components.RecyclerViewComponent.LAYOUT_NAME), jSONObject2);
            }
        } catch (JSONException e) {
            Log.e(TAG, "Error parsing LayoutMap: " + e.getMessage(), e);
        }
        return map;
    }

    @Nullable
    private JSONObject createLayoutFromJSONObject(JSONObject jSONObject, JSONObject jSONObject2) {
        JSONObject jSONObject3 = new JSONObject();
        try {
            Iterator itKeys = jSONObject.keys();
            while (itKeys.hasNext()) {
                String str = (String) itKeys.next();
                Object obj = jSONObject.get(str);
                if (obj instanceof JSONObject) {
                    jSONObject3.put(str, createLayoutFromJSONObject((JSONObject) obj, jSONObject2));
                } else if (obj instanceof JSONArray) {
                    jSONObject3.put(str, createLayoutFromJSONArray((JSONArray) obj, jSONObject2));
                } else {
                    jSONObject3.put(str, createLayoutFromPrimative(obj, jSONObject2));
                }
            }
            return jSONObject3;
        } catch (JSONException e) {
            Log.e(TAG, "Error in createJSONObjectLayout: " + e.getMessage(), e);
            return null;
        }
    }

    @Nullable
    private JSONArray createLayoutFromJSONArray(JSONArray jSONArray, JSONObject jSONObject) {
        JSONArray jSONArray2 = new JSONArray();
        for (int i = 0; i < jSONArray.length(); i++) {
            try {
                Object obj = jSONArray.get(i);
                if (obj instanceof JSONObject) {
                    jSONArray2.put(createLayoutFromJSONObject((JSONObject) obj, jSONObject));
                } else if (obj instanceof JSONArray) {
                    jSONArray2.put(createLayoutFromJSONArray((JSONArray) obj, jSONObject));
                } else {
                    jSONArray2.put(createLayoutFromPrimative(obj, jSONObject));
                }
            } catch (JSONException e) {
                Log.e(TAG, "Error in createLayoutFromJSONArray: " + e.getMessage(), e);
                return null;
            }
        }
        return jSONArray2;
    }

    private Object createLayoutFromPrimative(Object obj, JSONObject jSONObject) {
        if (!(obj instanceof String)) {
            return obj;
        }
        String strReplace = (String) obj;
        Matcher matcher = this.mVariablPattern.matcher(strReplace);
        if (matcher.matches()) {
            try {
                return jSONObject.get(strReplace.substring(1, strReplace.length() - 1));
            } catch (JSONException e) {
                Log.e(TAG, "Error in createLayoutFromPrimative: " + e.getMessage(), e);
                return obj;
            }
        }
        while (matcher.find()) {
            String strGroup = matcher.group();
            try {
                strReplace = strReplace.replace(strGroup, jSONObject.getString(strGroup.substring(1, strGroup.length() - 1)));
            } catch (JSONException e2) {
                Log.e(TAG, "Error in createLayoutFromPrimative: " + e2.getMessage(), e2);
                return obj;
            }
        }
        return strReplace;
    }

    private RecyclerView.LayoutManager getLayoutManager(@Nullable JSONObject jSONObject) throws JSONException {
        Context context = this.mRecyclerView.getContext();
        if (jSONObject == null) {
            Log.e(TAG, "RecyclerView json is missing layout-manager value");
            return new LinearLayoutManager(context, 1, false);
        }
        String strOptString = jSONObject.optString("type");
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("data");
        if (strOptString.isEmpty() || jSONObjectOptJSONObject == null) {
            Log.e(TAG, "LayoutManager json is missing type or data value");
            return new LinearLayoutManager(context, 1, false);
        }
        int iOptInt = jSONObjectOptJSONObject.optInt("orientation", 1);
        if (strOptString.equals(AssistantComponentContract.Components.RecyclerViewComponent.LINEAR_LAYOUT_MANAGER)) {
            return new LinearLayoutManager(context, iOptInt, false);
        }
        return new GridLayoutManager(context, jSONObjectOptJSONObject.optInt(AssistantComponentContract.Components.RecyclerViewComponent.SPAN_COUNT, -1), iOptInt, false);
    }
}
