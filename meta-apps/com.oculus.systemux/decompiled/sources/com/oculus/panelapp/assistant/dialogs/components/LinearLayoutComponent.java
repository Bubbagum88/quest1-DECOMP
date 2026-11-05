package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import java.lang.reflect.InvocationTargetException;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LinearLayoutComponent extends ViewGroupComponent {
    private LinearLayout mLinearLayout;

    public LinearLayoutComponent(@NonNull Context context) {
        super(context);
    }

    public LinearLayoutComponent(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public LinearLayoutComponent(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mLinearLayout = new LinearLayout(context);
        return this.mLinearLayout;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent, com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, SecurityException, IllegalArgumentException, InvocationTargetException {
        if (jSONObject.has("orientation")) {
            this.mLinearLayout.setOrientation(jSONObject.getInt("orientation"));
        }
        super.onApplyJson(jSONObject, z);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onClearComponents() {
        this.mLinearLayout.removeAllViews();
    }

    @Override // android.view.ViewGroup
    public void removeAllViews() {
        this.mLinearLayout.removeAllViews();
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    public void addChildView(View view) {
        this.mLinearLayout.addView(view);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onParseChildComponent(JSONObject jSONObject, BaseComponent baseComponent) throws JSONException {
        LinearLayout.LayoutParams layoutParams = (LinearLayout.LayoutParams) getComponentLayoutParams(baseComponent);
        if (jSONObject.has("data")) {
            JSONObject jSONObject2 = jSONObject.getJSONObject("data");
            if (jSONObject2.has("layout-gravity")) {
                layoutParams.gravity = parseGravity(jSONObject2, "layout-gravity");
                baseComponent.setLayoutParams(layoutParams);
            }
            if (jSONObject2.has(AssistantComponentContract.Components.LinearLayoutComponent.WEIGHT)) {
                layoutParams.weight = (float) jSONObject2.getDouble(AssistantComponentContract.Components.LinearLayoutComponent.WEIGHT);
                if (this.mLinearLayout.getOrientation() == 0) {
                    layoutParams.width = 0;
                } else {
                    layoutParams.height = 0;
                }
                baseComponent.setLayoutParams(layoutParams);
            }
        }
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onAddConstructedChildView(BaseComponent baseComponent) {
        this.mLinearLayout.addView(baseComponent);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onAddView(View view) {
        this.mLinearLayout.addView(view);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected ViewGroup.LayoutParams getComponentLayoutParams(BaseComponent baseComponent) {
        ViewGroup.LayoutParams layoutParams = baseComponent.getLayoutParams();
        if (layoutParams == null) {
            return new LinearLayout.LayoutParams(-2, -2);
        }
        return !(layoutParams instanceof LinearLayout.LayoutParams) ? new LinearLayout.LayoutParams(layoutParams.width, layoutParams.height) : layoutParams;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected ViewGroup getParentViewGroup() {
        return this.mLinearLayout;
    }

    public void setOrientation(int i) {
        this.mLinearLayout.setOrientation(i);
    }
}
