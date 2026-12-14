package com.oculus.systemdialog;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.util.Log;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogDefinitionCommon extends DialogDefinitionBase {
    public static final String DIALOG_PARAMETERS_KEY = "parameters";
    public static final String TAG = "DialogDefinitionCommon";
    public Map mParameters;

    public DialogDefinitionCommon(CommonSystemDialog commonSystemDialog) {
        this(commonSystemDialog, null);
    }

    public void setParameter(String str, String str2) {
        if (str == null || str2 == null) {
            Log.w(TAG, "Invalid parameter or value set to null.");
        } else {
            this.mParameters.put(str, str2);
        }
    }

    @Override // com.oculus.systemdialog.DialogDefinitionBase
    public String getDialogConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("type", DialogDefinitionBase.DIALOG_TYPE_COMMON_VALUE);
            A0T.put("dialogId", this.mDialogId);
            JSONObject A0T2 = AnonymousClass001.A0T();
            Iterator A0o = AnonymousClass000.A0o(this.mParameters);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                A0T2.put(AnonymousClass000.A0U(A0p), A0p.getValue());
            }
            A0T.put(DIALOG_PARAMETERS_KEY, A0T2);
            return A0T.toString();
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog configuration JSON.", e);
            return "";
        }
    }

    public DialogDefinitionCommon(CommonSystemDialog commonSystemDialog, Map map) {
        super(commonSystemDialog.getDialogId());
        this.mParameters = map == null ? AnonymousClass000.A0j() : map;
    }
}
