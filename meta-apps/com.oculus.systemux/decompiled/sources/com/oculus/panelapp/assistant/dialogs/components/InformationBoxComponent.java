package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCInfo;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class InformationBoxComponent extends BaseComponent {

    @Nullable
    private final AttributeSet mAttrSet;
    private OCInfo mInfoBox;

    public InformationBoxComponent(Context context) {
        super(context);
        this.mAttrSet = null;
    }

    public InformationBoxComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mAttrSet = attributeSet;
    }

    public InformationBoxComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mAttrSet = attributeSet;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mInfoBox = new OCInfo(context, this.mAttrSet);
        return this.mInfoBox;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        super.onApplyJson(jSONObject, z);
        this.mInfoBox.setText(jSONObject.optString("text"));
    }
}
