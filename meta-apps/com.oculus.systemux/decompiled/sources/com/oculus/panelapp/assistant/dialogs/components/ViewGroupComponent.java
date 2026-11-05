package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import java.lang.reflect.InvocationTargetException;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class ViewGroupComponent extends BaseComponent {
    private static final String TAG = "ViewGroupComponent";

    protected abstract ViewGroup.LayoutParams getComponentLayoutParams(BaseComponent baseComponent);

    protected abstract ViewGroup getParentViewGroup();

    protected abstract void onAddConstructedChildView(BaseComponent baseComponent);

    protected abstract void onAddView(View view);

    protected abstract void onClearComponents();

    protected abstract void onParseChildComponent(JSONObject jSONObject, BaseComponent baseComponent) throws JSONException;

    public ViewGroupComponent(Context context) {
        super(context);
    }

    public ViewGroupComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public ViewGroupComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        super.onApplyJson(jSONObject, z);
        if (!z) {
            addComponents(jSONObject, this);
            return;
        }
        Log.w(TAG, "Update called on a ViewGroupComponent (" + getComponentId() + ". No new components will be added only look and feel will change");
    }

    public void addComponents(JSONObject jSONObject) throws JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        addComponents(jSONObject, this);
    }

    public void clearComponents() {
        onClearComponents();
    }

    public void addComponents(JSONObject jSONObject, ActionClickListener actionClickListener) throws JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        if (jSONObject.has("components")) {
            addChildComponents(jSONObject.getJSONArray("components"), getParentViewGroup(), actionClickListener);
        }
    }

    public void addComponents(JSONArray jSONArray) throws JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        addChildComponents(jSONArray, getParentViewGroup(), this);
    }

    public void addComponents(JSONArray jSONArray, ActionClickListener actionClickListener) throws JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        addChildComponents(jSONArray, getParentViewGroup(), actionClickListener);
    }

    private void addChildComponents(JSONArray jSONArray, ViewGroup viewGroup, ActionClickListener actionClickListener) throws JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        for (int i = 0; jSONArray != null && i < jSONArray.length(); i++) {
            JSONObject jSONObject = jSONArray.getJSONObject(i);
            BaseComponent baseComponentCreate = ComponentFactory.create(getSurface(), jSONObject, getContext());
            if (actionClickListener == null) {
                baseComponentCreate.setActionClickListener(this);
            } else {
                baseComponentCreate.setActionClickListener(actionClickListener);
            }
            if (jSONObject.has("data")) {
                JSONObject jSONObject2 = jSONObject.getJSONObject("data");
                ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) getComponentLayoutParams(baseComponentCreate);
                if (jSONObject2.has(AssistantComponentContract.Margins.MARGINS)) {
                    Object obj = jSONObject2.get(AssistantComponentContract.Margins.MARGINS);
                    if (obj instanceof JSONObject) {
                        JSONObject jSONObject3 = (JSONObject) obj;
                        marginLayoutParams.leftMargin = optDimension(jSONObject3, "left", marginLayoutParams.leftMargin);
                        marginLayoutParams.rightMargin = optDimension(jSONObject3, "right", marginLayoutParams.rightMargin);
                        marginLayoutParams.topMargin = optDimension(jSONObject3, "top", marginLayoutParams.topMargin);
                        marginLayoutParams.bottomMargin = optDimension(jSONObject3, "bottom", marginLayoutParams.bottomMargin);
                    } else {
                        int dimension = getDimension(jSONObject2, AssistantComponentContract.Margins.MARGINS);
                        marginLayoutParams.leftMargin = dimension;
                        marginLayoutParams.rightMargin = dimension;
                        marginLayoutParams.topMargin = dimension;
                        marginLayoutParams.bottomMargin = dimension;
                    }
                    baseComponentCreate.setLayoutParams(marginLayoutParams);
                }
            }
            onParseChildComponent(jSONObject, baseComponentCreate);
            onAddConstructedChildView(baseComponentCreate);
            postInvalidate();
        }
    }

    public void addChildView(View view) {
        onAddView(view);
    }
}
