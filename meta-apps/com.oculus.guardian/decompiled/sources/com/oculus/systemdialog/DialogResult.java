package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.debug.log.LoggingUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogResult {
    public static final String DIALOG_ACTION_KEY = "action";
    public static final String DIALOG_AUTO_CLOSE_KEY = "autoClose";
    public static final String DIALOG_CHECKBOX_SELECTED_KEY = "checkboxSelected";
    public static final String DIALOG_ID_KEY = "dialogId";
    public static final String DIALOG_SELECTED_LIST_ITEM_IDS_KEY = "listSelection";
    public static final String DIALOG_SELECTED_SWITCH_IDS_KEY = "switchSelection";
    public static final String DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY = "textInputAndSelection";
    private static final String TAG = DialogResult.class.getSimpleName();
    private final String mDialogAction;
    private final boolean mDialogAutoClose;
    private final boolean mDialogCheckboxSelected;
    private final String mDialogId;

    @Nullable
    private final JSONObject mDialogResultJson;
    private final List<String> mDialogSelectedListItemIds;
    private final List<String> mDialogSelectedSwitchIds;
    private final HashMap<String, String> mDialogTextInputAndSelections;

    @Nullable
    public static DialogResult fromJson(String dialogResultJsonString) throws JSONException {
        try {
            JSONObject dialogResultJson = new JSONObject(dialogResultJsonString);
            String dialogId = dialogResultJson.getString("dialogId");
            String dialogAction = dialogResultJson.getString(DIALOG_ACTION_KEY);
            boolean dialogAutoClose = dialogResultJson.optBoolean(DIALOG_AUTO_CLOSE_KEY, true);
            boolean dialogCheckboxSelected = dialogResultJson.optBoolean(DIALOG_CHECKBOX_SELECTED_KEY, false);
            JSONArray dialogSelectedSwitchIdsJson = dialogResultJson.optJSONArray(DIALOG_SELECTED_SWITCH_IDS_KEY);
            List<String> dialogSelectedSwitchIds = new ArrayList<>();
            if (dialogSelectedSwitchIdsJson != null) {
                for (int dialogSelectedSwitchIdsJsonIndex = 0; dialogSelectedSwitchIdsJsonIndex < dialogSelectedSwitchIdsJson.length(); dialogSelectedSwitchIdsJsonIndex++) {
                    dialogSelectedSwitchIds.add(dialogSelectedSwitchIdsJson.getString(dialogSelectedSwitchIdsJsonIndex));
                }
            }
            JSONArray dialogSelectedListItemIdsJson = dialogResultJson.optJSONArray(DIALOG_SELECTED_LIST_ITEM_IDS_KEY);
            List<String> dialogSelectedListItemIds = new ArrayList<>();
            if (dialogSelectedListItemIdsJson != null) {
                for (int dialogSelectedListItemIdsJsonIndex = 0; dialogSelectedListItemIdsJsonIndex < dialogSelectedListItemIdsJson.length(); dialogSelectedListItemIdsJsonIndex++) {
                    dialogSelectedListItemIds.add(dialogSelectedListItemIdsJson.getString(dialogSelectedListItemIdsJsonIndex));
                }
            }
            JSONObject dialogTextInputAndSelectionsJson = dialogResultJson.optJSONObject(DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY);
            HashMap<String, String> dialogTextInputAndSelections = new HashMap<>();
            if (dialogTextInputAndSelectionsJson != null) {
                Iterator<String> dialogTextInputAndSelectionsJsonKeys = dialogTextInputAndSelectionsJson.keys();
                while (dialogTextInputAndSelectionsJsonKeys.hasNext()) {
                    String key = dialogTextInputAndSelectionsJsonKeys.next();
                    dialogTextInputAndSelections.put(key, dialogTextInputAndSelectionsJson.optString(key));
                }
            }
            return new DialogResult(dialogId, dialogAction, dialogAutoClose, dialogCheckboxSelected, dialogSelectedSwitchIds, dialogSelectedListItemIds, dialogTextInputAndSelections, dialogResultJson);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to parse dialog result from: " + dialogResultJsonString);
            return null;
        }
    }

    public JSONObject toJson() throws JSONException {
        JSONObject dialogJsonResult = getDialogResultJson();
        if (dialogJsonResult != null) {
            return dialogJsonResult;
        }
        JSONObject dialogResultJson = new JSONObject();
        dialogResultJson.put("dialogId", getDialogId());
        dialogResultJson.put(DIALOG_ACTION_KEY, getDialogAction());
        dialogResultJson.put(DIALOG_AUTO_CLOSE_KEY, getDialogAutoClose());
        dialogResultJson.put(DIALOG_CHECKBOX_SELECTED_KEY, getDialogCheckboxSelected());
        JSONArray dialogSelectedListItemIdsJson = new JSONArray();
        for (String selectedListItem : getDialogSelectedListItemIds()) {
            dialogSelectedListItemIdsJson.put(selectedListItem);
        }
        dialogResultJson.put(DIALOG_SELECTED_LIST_ITEM_IDS_KEY, dialogSelectedListItemIdsJson);
        JSONArray dialogSelectedSwitchIdsJson = new JSONArray();
        for (String selectedSwitch : getDialogSelectedSwitchIds()) {
            dialogSelectedSwitchIdsJson.put(selectedSwitch);
        }
        dialogResultJson.put(DIALOG_SELECTED_SWITCH_IDS_KEY, dialogSelectedSwitchIdsJson);
        dialogResultJson.put(DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY, getDialogTextInputAndSelections());
        return dialogResultJson;
    }

    public String toString() {
        String string;
        StringBuilder sb = new StringBuilder();
        sb.append("{dialogId: ");
        sb.append(this.mDialogId);
        sb.append(", dialogAction: ");
        sb.append(this.mDialogAction);
        sb.append(", dialogAutoClose: ");
        sb.append(this.mDialogAutoClose);
        sb.append(", dialogCheckboxSelected: ");
        sb.append(this.mDialogCheckboxSelected);
        sb.append(", mDialogSelectedSwitchIds: ");
        List<String> list = this.mDialogSelectedSwitchIds;
        sb.append(list == null ? "[]" : list.toString());
        sb.append(", dialogSelectedListItemIds: ");
        List<String> list2 = this.mDialogSelectedListItemIds;
        sb.append(list2 != null ? list2.toString() : "[]");
        sb.append(", dialogTextInputAndSelections: ");
        HashMap<String, String> map = this.mDialogTextInputAndSelections;
        if (map == null) {
            string = LoggingUtil.NO_HASHCODE;
        } else {
            string = map.toString();
        }
        sb.append(string);
        sb.append("}");
        return sb.toString();
    }

    public String getDialogId() {
        return this.mDialogId;
    }

    public String getDialogAction() {
        return this.mDialogAction;
    }

    @Nullable
    public JSONObject getDialogResultJson() {
        return this.mDialogResultJson;
    }

    public boolean getDialogAutoClose() {
        return this.mDialogAutoClose;
    }

    public boolean getDialogCheckboxSelected() {
        return this.mDialogCheckboxSelected;
    }

    public List<String> getDialogSelectedListItemIds() {
        return this.mDialogSelectedListItemIds;
    }

    public List<String> getDialogSelectedSwitchIds() {
        return this.mDialogSelectedSwitchIds;
    }

    public HashMap<String, String> getDialogTextInputAndSelections() {
        return this.mDialogTextInputAndSelections;
    }

    public DialogResult(String dialogId, String dialogAction, boolean dialogAutoClose, boolean dialogCheckboxSelected, List<String> dialogSelectedSwitches, List<String> dialogSelectedListItemIds, HashMap<String, String> dialogTextInputAndSelections) {
        this.mDialogId = dialogId;
        this.mDialogAction = dialogAction;
        this.mDialogAutoClose = dialogAutoClose;
        this.mDialogCheckboxSelected = dialogCheckboxSelected;
        this.mDialogSelectedSwitchIds = dialogSelectedSwitches;
        this.mDialogSelectedListItemIds = dialogSelectedListItemIds;
        this.mDialogTextInputAndSelections = dialogTextInputAndSelections;
        this.mDialogResultJson = null;
    }

    private DialogResult(String dialogId, String dialogAction, boolean dialogAutoClose, boolean dialogCheckboxSelected, List<String> dialogSelectedSwitches, List<String> dialogSelectedListItemIds, HashMap<String, String> dialogTextInputAndSelections, @Nullable JSONObject dialogResultJson) {
        this.mDialogId = dialogId;
        this.mDialogAction = dialogAction;
        this.mDialogAutoClose = dialogAutoClose;
        this.mDialogCheckboxSelected = dialogCheckboxSelected;
        this.mDialogSelectedSwitchIds = dialogSelectedSwitches;
        this.mDialogSelectedListItemIds = dialogSelectedListItemIds;
        this.mDialogTextInputAndSelections = dialogTextInputAndSelections;
        this.mDialogResultJson = dialogResultJson;
    }
}
