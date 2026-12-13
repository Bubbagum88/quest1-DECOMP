package com.oculus.systemdialog;

import android.util.Log;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogDefinitionCommon extends DialogDefinitionBase {
    public static final String DIALOG_PARAMETERS_KEY = "parameters";
    private static final String TAG = DialogDefinitionCommon.class.getSimpleName();
    private Map<String, String> mParameters;

    public DialogDefinitionCommon(CommonSystemDialog commonSystemDialog) {
        this(commonSystemDialog, null);
    }

    public DialogDefinitionCommon(CommonSystemDialog commonSystemDialog, Map<String, String> parameters) {
        super(commonSystemDialog.getDialogId());
        if (parameters != null) {
            this.mParameters = parameters;
        } else {
            this.mParameters = new HashMap();
        }
    }

    public void setParameter(String parameter, String value) {
        if (parameter == null || value == null) {
            Log.w(TAG, "Invalid parameter or value set to null.");
        } else {
            this.mParameters.put(parameter, value);
        }
    }

    @Override // com.oculus.systemdialog.DialogDefinitionBase
    public String getDialogConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogConfigurationJson = new JSONObject();
            dialogConfigurationJson.put(DialogDefinitionBase.DIALOG_TYPE_KEY, DialogDefinitionBase.DIALOG_TYPE_COMMON_VALUE);
            dialogConfigurationJson.put("dialogId", this.mDialogId);
            JSONObject dialogParameters = new JSONObject();
            for (Map.Entry<String, String> parameterEntry : this.mParameters.entrySet()) {
                dialogParameters.put(parameterEntry.getKey(), parameterEntry.getValue());
            }
            dialogConfigurationJson.put(DIALOG_PARAMETERS_KEY, dialogParameters);
            return dialogConfigurationJson.toString();
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog configuration JSON.", jsonException);
            return "";
        }
    }
}
