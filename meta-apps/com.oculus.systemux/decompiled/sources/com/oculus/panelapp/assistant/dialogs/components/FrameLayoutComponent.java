package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FrameLayoutComponent extends ViewGroupComponent {
    private FrameLayout mFrameLayout;

    public FrameLayoutComponent(Context context) {
        super(context);
    }

    public FrameLayoutComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public FrameLayoutComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mFrameLayout = new FrameLayout(context);
        return this.mFrameLayout;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onClearComponents() {
        this.mFrameLayout.removeAllViews();
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onParseChildComponent(JSONObject jSONObject, BaseComponent baseComponent) throws JSONException {
        if (jSONObject.has("data")) {
            JSONObject jSONObject2 = jSONObject.getJSONObject("data");
            if (jSONObject2.has("layout-gravity")) {
                int gravity = parseGravity(jSONObject2, "layout-gravity");
                FrameLayout.LayoutParams layoutParams = (FrameLayout.LayoutParams) getComponentLayoutParams(baseComponent);
                layoutParams.gravity = gravity;
                baseComponent.setLayoutParams(layoutParams);
            }
        }
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onAddConstructedChildView(BaseComponent baseComponent) {
        this.mFrameLayout.addView(baseComponent);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onAddView(View view) {
        this.mFrameLayout.addView(view);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected ViewGroup.LayoutParams getComponentLayoutParams(BaseComponent baseComponent) {
        ViewGroup.LayoutParams layoutParams = baseComponent.getLayoutParams();
        if (layoutParams == null) {
            return new FrameLayout.LayoutParams(-2, -2);
        }
        return !(layoutParams instanceof FrameLayout.LayoutParams) ? new FrameLayout.LayoutParams(layoutParams.width, layoutParams.height) : layoutParams;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected ViewGroup getParentViewGroup() {
        return this.mFrameLayout;
    }
}
