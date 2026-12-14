package com.oculus.systemdialog;

import android.util.Log;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogDefinitionCommon extends DialogDefinitionBase {
    public static final String DIALOG_PARAMETERS_KEY = "parameters";
    public static final String TAG = "DialogDefinitionCommon";
    public Map<String, String> mParameters;

    public void setParameter(String str, String str2) {
        if (str == null || str2 == null) {
            Log.w(TAG, "Invalid parameter or value set to null.");
        } else {
            this.mParameters.put(str, str2);
        }
    }

    public DialogDefinitionCommon(CommonSystemDialog commonSystemDialog, Map<String, String> map) {
        super(commonSystemDialog.getDialogId());
        this.mParameters = map == null ? AnonymousClass001.A0p() : map;
    }

    @Override // com.oculus.systemdialog.DialogDefinitionBase
    public String getDialogConfigurationIPCParcel() {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("type", DialogDefinitionBase.DIALOG_TYPE_COMMON_VALUE);
            A11.put("dialogId", this.mDialogId);
            JSONObject A112 = C1Gd.A11();
            Iterator A0t = AnonymousClass001.A0t(this.mParameters);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                A112.put(AnonymousClass001.A0f(A0w), A0w.getValue());
            }
            return C1Ge.A0l(A112, DIALOG_PARAMETERS_KEY, A11);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog configuration JSON.", e);
            return "";
        }
    }

    public DialogDefinitionCommon(CommonSystemDialog commonSystemDialog) {
        this(commonSystemDialog, null);
    }
}
