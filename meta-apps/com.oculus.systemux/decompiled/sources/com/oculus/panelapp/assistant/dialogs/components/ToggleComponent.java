package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.os.Bundle;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CompoundButton;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.assistant.R;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ToggleComponent extends BaseComponent {
    private OCToggle mToggle;

    public ToggleComponent(Context context) {
        super(context);
    }

    public ToggleComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public ToggleComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mToggle = (OCToggle) LayoutInflater.from(context).inflate(R.layout.remote_toggle, (ViewGroup) null);
        return this.mToggle;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        super.onApplyJson(jSONObject, z);
        this.mToggle.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$ToggleComponent$ioI8hlb7mguSkFMZ7__Y0jGOv08
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z2) {
                this.f$0.lambda$onApplyJson$0$ToggleComponent(compoundButton, z2);
            }
        });
        this.mToggle.setEventHandler(getSurface().getApp());
        this.mToggle.setChecked(jSONObject.optBoolean("checked", false));
    }

    public /* synthetic */ void lambda$onApplyJson$0$ToggleComponent(CompoundButton compoundButton, boolean z) {
        Bundle bundle = new Bundle();
        bundle.putBoolean("checked", z);
        sendActionClick(getComponentId(), bundle);
    }
}
