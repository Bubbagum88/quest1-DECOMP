package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.panelapp.assistant.R;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FeedbackComponent extends BaseComponent {
    public FeedbackComponent(Context context) {
        super(context);
    }

    public FeedbackComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public FeedbackComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected View onCreateView(Context context) {
        return LayoutInflater.from(context).inflate(R.layout.feedback, (ViewGroup) null, false);
    }

    private void applyIcon(JSONObject jSONObject, int i, String str) throws JSONException {
        RemoteImageViewComponent remoteImageViewComponent = (RemoteImageViewComponent) Assertions.assertNotNull((RemoteImageViewComponent) findViewById(i), "Unable to find res id in layout");
        if (jSONObject.has(str)) {
            remoteImageViewComponent.applyJson(getSurface(), jSONObject.getJSONObject(str));
        } else {
            remoteImageViewComponent.setVisibility(8);
        }
        remoteImageViewComponent.setActionClickListener(this);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        super.onApplyJson(jSONObject, z);
        applyIcon(jSONObject, R.id.left_icon1, AssistantComponentContract.Components.FeedbackComponent.LEFT_ICON_1);
        applyIcon(jSONObject, R.id.left_icon2, AssistantComponentContract.Components.FeedbackComponent.LEFT_ICON_2);
        applyIcon(jSONObject, R.id.right_icon1, AssistantComponentContract.Components.FeedbackComponent.RIGHT_ICON_1);
        applyIcon(jSONObject, R.id.right_icon2, AssistantComponentContract.Components.FeedbackComponent.LEFT_ICON_2);
        TextComponent textComponent = (TextComponent) findViewById(R.id.text);
        if (textComponent == null || !jSONObject.has("text")) {
            return;
        }
        textComponent.applyJson(getSurface(), jSONObject.getJSONObject("text"));
    }
}
