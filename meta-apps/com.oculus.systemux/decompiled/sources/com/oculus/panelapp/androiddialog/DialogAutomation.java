package com.oculus.panelapp.androiddialog;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import java.util.ArrayList;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DialogAutomation {
    private static final String DIALOGS_KEY = "dialogs";
    private static final String ERROR_MESSAGE_KEY = "errorMessage";
    private static final String ERROR_RESULT = "error";
    private static final String RESULT_KEY = "result";
    private static final String SUCCESS_RESULT = "success";
    private static final String TAG = LoggingUtil.tag(DialogAutomation.class);

    @FunctionalInterface
    interface ActivateMainLayerViewById {
        String activate(String str) throws JSONException;
    }

    enum Error {
        NO_CURRENT_DIALOG("no current dialog"),
        NO_DIALOG_RESULT("no dialog result"),
        DIALOG_NOT_AUTOMATABLE("dialog is not automatable"),
        ACTION_NOT_FOR_CURRENT_DIALOG("action does not target current dialog"),
        ACTION_NOT_SUPPORTED("dialog does not support this action"),
        ACTION_NOT_HANDLED("dialog did not handle this action");

        Error(String str) {
        }
    }

    private DialogAutomation() {
    }

    public static String getDialogQueryResponse(@Nullable Dialog dialog) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("result", ERROR_RESULT);
            if (dialog == null) {
                jSONObject.put(ERROR_MESSAGE_KEY, Error.NO_CURRENT_DIALOG);
                return jSONObject.toString();
            }
            DialogDefinitionCustom dialogDefinition = dialog.getDialogDefinition();
            if (dialogDefinition == null) {
                jSONObject.put(ERROR_MESSAGE_KEY, Error.DIALOG_NOT_AUTOMATABLE);
                return jSONObject.toString();
            }
            JSONObject jSONObject2 = new JSONObject();
            JSONArray jSONArray = new JSONArray();
            jSONArray.put(dialogDefinition.getDialogConfigurationJson());
            jSONObject2.put("result", "success");
            jSONObject2.put(DIALOGS_KEY, jSONArray);
            return jSONObject2.toString();
        } catch (JSONException e) {
            Log.e(TAG, "error building dialog query response", e);
            return jSONObject.toString();
        }
    }

    public static String getDialogActionResponse(@Nullable Dialog dialog, JSONObject jSONObject, ActivateMainLayerViewById activateMainLayerViewById) {
        JSONObject jSONObject2 = new JSONObject();
        try {
            jSONObject2.put("result", ERROR_RESULT);
            if (dialog == null) {
                jSONObject2.put(ERROR_MESSAGE_KEY, Error.NO_CURRENT_DIALOG);
                return jSONObject2.toString();
            }
            final DialogDefinitionCustom dialogDefinition = dialog.getDialogDefinition();
            if (dialogDefinition == null) {
                jSONObject2.put(ERROR_MESSAGE_KEY, Error.DIALOG_NOT_AUTOMATABLE);
                return jSONObject2.toString();
            }
            DialogResult dialogResultFromJson = DialogResult.fromJson(jSONObject.toString());
            if (dialogResultFromJson == null) {
                jSONObject2.put(ERROR_MESSAGE_KEY, Error.NO_DIALOG_RESULT);
                return jSONObject2.toString();
            }
            if (!dialogResultFromJson.getDialogId().equals(dialogDefinition.getDialogId())) {
                jSONObject2.put(ERROR_MESSAGE_KEY, Error.ACTION_NOT_FOR_CURRENT_DIALOG);
                return jSONObject2.toString();
            }
            ArrayList<String> arrayList = new ArrayList<String>() { // from class: com.oculus.panelapp.androiddialog.DialogAutomation.1
                {
                    add(dialogDefinition.getPrimaryAction());
                    add(dialogDefinition.getSecondaryAction());
                    add(dialogDefinition.getTertiaryAction());
                }
            };
            String dialogAction = dialogResultFromJson.getDialogAction();
            if (!arrayList.contains(dialogAction)) {
                jSONObject2.put(ERROR_MESSAGE_KEY, Error.ACTION_NOT_SUPPORTED);
                return jSONObject2.toString();
            }
            String viewIdToActivate = dialog.getViewIdToActivate(dialogDefinition, dialogAction);
            if (viewIdToActivate == null) {
                jSONObject2.put(ERROR_MESSAGE_KEY, Error.ACTION_NOT_HANDLED);
                return jSONObject2.toString();
            }
            return activateMainLayerViewById.activate(viewIdToActivate);
        } catch (JSONException e) {
            Log.e(TAG, "error building dialog action response", e);
            return jSONObject2.toString();
        }
    }
}
