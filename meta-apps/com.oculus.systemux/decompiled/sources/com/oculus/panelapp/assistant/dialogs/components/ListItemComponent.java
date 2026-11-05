package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.panelapp.assistant.R;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ListItemComponent extends BaseComponent {
    private ImageView mChevron;
    private RemoteImageViewComponent mIcon;

    @Nullable
    private String mId;
    private View mListItemComponent;
    private TextView mTextPrimary;
    private TextView mTextSecondary;
    private TextView mTextTail;

    public ListItemComponent(Context context) {
        super(context);
    }

    public ListItemComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public ListItemComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    public View onCreateView(Context context) {
        this.mListItemComponent = LayoutInflater.from(context).inflate(R.layout.list_item_component, (ViewGroup) null, false);
        this.mTextPrimary = (TextView) Assertions.assertNotNull((TextView) this.mListItemComponent.findViewById(R.id.text_primary), "Can't find primary text in layout");
        this.mTextSecondary = (TextView) Assertions.assertNotNull((TextView) this.mListItemComponent.findViewById(R.id.text_secondary), "Can't find secondary text in layout");
        this.mTextTail = (TextView) Assertions.assertNotNull((TextView) this.mListItemComponent.findViewById(R.id.text_tail), "Can't find text tail in layout");
        this.mIcon = (RemoteImageViewComponent) Assertions.assertNotNull((RemoteImageViewComponent) this.mListItemComponent.findViewById(R.id.icon), "Can't find icon in layout");
        this.mChevron = (ImageView) Assertions.assertNotNull((ImageView) this.mListItemComponent.findViewById(R.id.chevron), "Can't find cheveron in layout");
        return this.mListItemComponent;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        super.onApplyJson(jSONObject, z);
        if (jSONObject.has("id")) {
            this.mId = jSONObject.optString("id");
        } else {
            this.mId = null;
        }
        setPrimaryText(jSONObject.optString("primary", ""));
        setSecondaryText(jSONObject.optString("secondary", ""));
        setTailText(jSONObject.optString(AssistantComponentContract.Components.ListItemComponent.TAIL_TEXT, ""));
        if (jSONObject.has("icon")) {
            this.mIcon.setVisibility(0);
            this.mIcon.applyJson(getSurface(), jSONObject.getJSONObject("icon").getJSONObject("data"));
        } else {
            this.mIcon.setVisibility(8);
        }
        if (TextUtils.isEmpty(this.mId)) {
            this.mListItemComponent.setBackgroundResource(0);
        } else {
            this.mListItemComponent.setBackgroundResource(com.oculus.common.ocui.R.drawable.ocbutton_borderless);
            setOculusInteractions(this.mListItemComponent, new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$ListItemComponent$O38uu2w4x-TnUySwDp0lEuChiOg
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$onApplyJson$0$ListItemComponent(view);
                }
            });
        }
        this.mChevron.setVisibility(jSONObject.optBoolean(AssistantComponentContract.Components.ListItemComponent.CHEVRON, false) ? 0 : 8);
    }

    public /* synthetic */ void lambda$onApplyJson$0$ListItemComponent(View view) {
        sendActionClick(this.mId);
    }

    private void setPrimaryText(String str) {
        this.mTextPrimary.setVisibility(TextUtils.isEmpty(str) ? 8 : 0);
        this.mTextPrimary.setText(str);
    }

    private void setSecondaryText(String str) {
        this.mTextSecondary.setVisibility(TextUtils.isEmpty(str) ? 8 : 0);
        this.mTextSecondary.setText(str);
    }

    private void setTailText(String str) {
        this.mTextTail.setVisibility((str == null || str.isEmpty()) ? 8 : 0);
        this.mTextTail.setText(str);
    }
}
