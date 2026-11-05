package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.HorizontalScrollView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HorizontalScrollViewComponent extends ViewGroupComponent {
    private HorizontalScrollView mHorizontalScrollView;

    public HorizontalScrollViewComponent(Context context) {
        super(context);
    }

    public HorizontalScrollViewComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public HorizontalScrollViewComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mHorizontalScrollView = new HorizontalScrollView(context);
        return this.mHorizontalScrollView;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onClearComponents() {
        this.mHorizontalScrollView.removeAllViews();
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
        this.mHorizontalScrollView.addView(baseComponent);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.ViewGroupComponent
    protected void onAddView(View view) {
        this.mHorizontalScrollView.addView(view);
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
        return this.mHorizontalScrollView;
    }
}
