package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.assistant.R;
import java.util.UUID;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ButtonComponent extends BaseComponent {
    private OCButton mButton;
    private String mId;

    public ButtonComponent(Context context) {
        super(context);
        this.mId = "";
    }

    public ButtonComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mId = "";
    }

    public ButtonComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mId = "";
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    protected View onCreateView(Context context) {
        this.mButton = (OCButton) LayoutInflater.from(getContext()).inflate(R.layout.remote_button_secondary, (ViewGroup) null);
        return this.mButton;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        if (jSONObject.has(AssistantComponentContract.Components.ButtonComponent.BUTTON_STYLE)) {
            String string = jSONObject.getString(AssistantComponentContract.Components.ButtonComponent.BUTTON_STYLE);
            char c = 65535;
            int iHashCode = string.hashCode();
            if (iHashCode != -314765822) {
                if (iHashCode == 1825644485 && string.equals("borderless")) {
                    c = 1;
                }
            } else if (string.equals("primary")) {
                c = 0;
            }
            if (c == 0) {
                this.mButton.setBackgroundResource(com.oculus.common.ocui.R.drawable.ocbutton_primary);
            } else if (c == 1) {
                this.mButton.setBackgroundResource(com.oculus.common.ocui.R.drawable.ocbutton_borderless);
            } else {
                this.mButton.setBackgroundResource(com.oculus.common.ocui.R.drawable.ocbutton_secondary);
            }
        }
        super.onApplyJson(jSONObject, z);
        if (jSONObject.has(AssistantComponentContract.Components.ButtonComponent.IS_ENABLED)) {
            this.mButton.setEnabled(jSONObject.getBoolean(AssistantComponentContract.Components.ButtonComponent.IS_ENABLED));
        }
        this.mId = jSONObject.optString("id", UUID.randomUUID().toString());
        this.mButton.setText(jSONObject.optString("text", ""));
        this.mButton.setEventHandler(getSurface().getApp());
        this.mButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$ButtonComponent$Z_A6xMzQ_IkSaM0O6YGYHs10kaI
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$onApplyJson$0$ButtonComponent(view);
            }
        });
    }

    public /* synthetic */ void lambda$onApplyJson$0$ButtonComponent(View view) {
        sendActionClick(this.mId);
    }
}
