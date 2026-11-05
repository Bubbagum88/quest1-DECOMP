package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.graphics.Outline;
import android.graphics.Rect;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewOutlineProvider;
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
public class ListItemImageFocusedComponent extends BaseComponent {
    private RemoteImageViewComponent mIcon;
    private RemoteImageViewComponent mIconSecondary;

    @Nullable
    private String mId;
    private View mListItemComponent;
    private TextComponent mTextOrdinalNumber;
    private TextComponent mTextPrimary;
    private TextComponent mTextSecondary;

    public ListItemImageFocusedComponent(Context context) {
        super(context);
    }

    public ListItemImageFocusedComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public ListItemImageFocusedComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    public View onCreateView(Context context) {
        this.mListItemComponent = LayoutInflater.from(context).inflate(R.layout.list_item_image_focused_component, (ViewGroup) null, false);
        this.mTextPrimary = (TextComponent) Assertions.assertNotNull((TextComponent) this.mListItemComponent.findViewById(R.id.text_primary), "Can't find primary text in layout");
        this.mTextSecondary = (TextComponent) Assertions.assertNotNull((TextComponent) this.mListItemComponent.findViewById(R.id.text_secondary), "Can't find secondary text in layout");
        this.mTextOrdinalNumber = (TextComponent) Assertions.assertNotNull((TextComponent) this.mListItemComponent.findViewById(R.id.ordinal_number), "Can't find ordinal number in layout");
        this.mIcon = (RemoteImageViewComponent) Assertions.assertNotNull((RemoteImageViewComponent) this.mListItemComponent.findViewById(R.id.icon), "Can't find icon in layout");
        this.mIconSecondary = (RemoteImageViewComponent) Assertions.assertNotNull((RemoteImageViewComponent) this.mListItemComponent.findViewById(R.id.icon_secondary), "Can't find secondary icon in layout");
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
        setComponentData(this.mTextPrimary, jSONObject, "primary");
        setComponentData(this.mTextSecondary, jSONObject, "secondary");
        setComponentData(this.mTextOrdinalNumber, jSONObject, AssistantComponentContract.Components.ListItemImageFocusedComponent.ORDINAL_NUMBER);
        this.mTextOrdinalNumber.setBackgroundResource(R.drawable.list_item_circle_background);
        setComponentData(this.mIcon, jSONObject, "icon");
        setIconShape(this.mIcon, jSONObject);
        setComponentData(this.mIconSecondary, jSONObject, AssistantComponentContract.Components.ListItemImageFocusedComponent.SECONDARY_ICON);
        if (TextUtils.isEmpty(this.mId)) {
            this.mListItemComponent.setBackgroundResource(R.drawable.list_item_image_focused_background);
        } else {
            this.mListItemComponent.setBackgroundResource(R.drawable.list_item_image_focused_clickable_background);
            setOculusInteractions(this.mListItemComponent, new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$ListItemImageFocusedComponent$cKcykmLfMzSQp9ZOSVwnp-ZmXPk
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$onApplyJson$0$ListItemImageFocusedComponent(view);
                }
            });
        }
    }

    public /* synthetic */ void lambda$onApplyJson$0$ListItemImageFocusedComponent(View view) {
        sendActionClick(this.mId);
    }

    private void setComponentData(BaseComponent baseComponent, JSONObject jSONObject, String str) throws JSONException {
        if (jSONObject.has(str)) {
            baseComponent.setVisibility(0);
            baseComponent.applyJson(getSurface(), jSONObject.getJSONObject(str).getJSONObject("data"));
        } else {
            baseComponent.setVisibility(8);
        }
    }

    private void setIconShape(RemoteImageViewComponent remoteImageViewComponent, JSONObject jSONObject) throws JSONException {
        if (jSONObject.has(AssistantComponentContract.Components.ListItemImageFocusedComponent.ICON_SHAPE)) {
            String string = jSONObject.getString(AssistantComponentContract.Components.ListItemImageFocusedComponent.ICON_SHAPE);
            char c = 65535;
            if (string.hashCode() == 108704142 && string.equals("round")) {
                c = 0;
            }
            if (c != 0) {
                return;
            }
            remoteImageViewComponent.setBackgroundResource(R.drawable.list_item_circle_background);
            remoteImageViewComponent.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.assistant.dialogs.components.ListItemImageFocusedComponent.1
                @Override // android.view.ViewOutlineProvider
                public void getOutline(View view, Outline outline) {
                    Rect rect = new Rect();
                    view.getDrawingRect(rect);
                    outline.setOval(rect);
                }
            });
            remoteImageViewComponent.setClipToOutline(true);
        }
    }
}
