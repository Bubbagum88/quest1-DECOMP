package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.os.Bundle;
import android.util.AttributeSet;
import android.view.View;
import android.widget.CompoundButton;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCCheckbox;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CheckboxComponent extends BaseComponent {

    @Nullable
    private final AttributeSet mAttrSet;
    private OCCheckbox mCheckbox;

    public CheckboxComponent(Context context) {
        super(context);
        this.mAttrSet = null;
    }

    public CheckboxComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mAttrSet = attributeSet;
    }

    public CheckboxComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mAttrSet = attributeSet;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mCheckbox = new OCCheckbox(context, this.mAttrSet);
        return this.mCheckbox;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        super.onApplyJson(jSONObject, z);
        this.mCheckbox.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$CheckboxComponent$ovJTOVEZHpk-ZkB5ElQmbWgaNFI
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z2) {
                this.f$0.lambda$onApplyJson$0$CheckboxComponent(compoundButton, z2);
            }
        });
        this.mCheckbox.setEventHandler(getSurface().getApp());
        this.mCheckbox.setChecked(jSONObject.optBoolean("checked", false));
    }

    public /* synthetic */ void lambda$onApplyJson$0$CheckboxComponent(CompoundButton compoundButton, boolean z) {
        Bundle bundle = new Bundle();
        bundle.putBoolean("checked", z);
        sendActionClick(getComponentId(), bundle);
    }
}
