package com.oculus.panelapp.assistant.dialogs;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.panelapp.assistant.AssistantPanelApp;
import com.oculus.panelapp.assistant.R;
import java.util.UUID;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemStylePanelDialog extends AssistantDialog {
    @Override // com.oculus.panelapp.assistant.dialogs.AssistantDialog, com.oculus.panelapp.assistant.dialogs.ISurface
    public String getSurfaceType() {
        return AssistantDialogContract.DialogTypes.SYSTEM_DIALOG;
    }

    public SystemStylePanelDialog(Context context, AssistantPanelApp assistantPanelApp, String str, String str2) {
        super(context, assistantPanelApp, str, str2);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.AssistantDialog
    protected View onCreateView(Context context) {
        return LayoutInflater.from(context).inflate(R.layout.system_dialog, (ViewGroup) null, false);
    }

    public static SystemStylePanelDialog createDialog(Context context, AssistantPanelApp assistantPanelApp, JSONObject jSONObject) throws JSONException {
        TextView textView;
        SystemStylePanelDialog systemStylePanelDialog = new SystemStylePanelDialog(context, assistantPanelApp, jSONObject.optString("id", UUID.randomUUID().toString()), jSONObject.optString("title", ""));
        systemStylePanelDialog.applyJson(jSONObject);
        if (jSONObject.has("description") && (textView = (TextView) systemStylePanelDialog.findViewById(R.id.description)) != null) {
            textView.setText(jSONObject.getString("description"));
        }
        return systemStylePanelDialog;
    }
}
