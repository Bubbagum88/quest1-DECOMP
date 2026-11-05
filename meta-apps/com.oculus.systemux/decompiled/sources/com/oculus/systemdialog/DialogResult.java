package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import com.adobe.xmp.XMPConst;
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
    private static final String TAG = "DialogResult";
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
    public static DialogResult fromJson(String str) {
        try {
            JSONObject jSONObject = new JSONObject(str);
            String string = jSONObject.getString("dialogId");
            String string2 = jSONObject.getString("action");
            boolean zOptBoolean = jSONObject.optBoolean("autoClose", true);
            boolean zOptBoolean2 = jSONObject.optBoolean(DIALOG_CHECKBOX_SELECTED_KEY, false);
            JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray(DIALOG_SELECTED_SWITCH_IDS_KEY);
            ArrayList arrayList = new ArrayList();
            if (jSONArrayOptJSONArray != null) {
                for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                    arrayList.add(jSONArrayOptJSONArray.getString(i));
                }
            }
            JSONArray jSONArrayOptJSONArray2 = jSONObject.optJSONArray(DIALOG_SELECTED_LIST_ITEM_IDS_KEY);
            ArrayList arrayList2 = new ArrayList();
            if (jSONArrayOptJSONArray2 != null) {
                for (int i2 = 0; i2 < jSONArrayOptJSONArray2.length(); i2++) {
                    arrayList2.add(jSONArrayOptJSONArray2.getString(i2));
                }
            }
            JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject(DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY);
            HashMap map = new HashMap();
            if (jSONObjectOptJSONObject != null) {
                Iterator itKeys = jSONObjectOptJSONObject.keys();
                while (itKeys.hasNext()) {
                    String str2 = (String) itKeys.next();
                    map.put(str2, jSONObjectOptJSONObject.optString(str2));
                }
            }
            return new DialogResult(string, string2, zOptBoolean, zOptBoolean2, arrayList, arrayList2, map, jSONObject);
        } catch (JSONException unused) {
            Log.e(TAG, "Unable to parse dialog result from: " + str);
            return null;
        }
    }

    public JSONObject toJson() throws JSONException {
        JSONObject dialogResultJson = getDialogResultJson();
        if (dialogResultJson != null) {
            return dialogResultJson;
        }
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("dialogId", getDialogId());
        jSONObject.put("action", getDialogAction());
        jSONObject.put("autoClose", getDialogAutoClose());
        jSONObject.put(DIALOG_CHECKBOX_SELECTED_KEY, getDialogCheckboxSelected());
        JSONArray jSONArray = new JSONArray();
        Iterator<String> it = getDialogSelectedListItemIds().iterator();
        while (it.hasNext()) {
            jSONArray.put(it.next());
        }
        jSONObject.put(DIALOG_SELECTED_LIST_ITEM_IDS_KEY, jSONArray);
        JSONArray jSONArray2 = new JSONArray();
        Iterator<String> it2 = getDialogSelectedSwitchIds().iterator();
        while (it2.hasNext()) {
            jSONArray2.put(it2.next());
        }
        jSONObject.put(DIALOG_SELECTED_SWITCH_IDS_KEY, jSONArray2);
        jSONObject.put(DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY, (Object) getDialogTextInputAndSelections());
        return jSONObject;
    }

    public String toString() {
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
        String string = XMPConst.ARRAY_ITEM_NAME;
        sb.append(list == null ? XMPConst.ARRAY_ITEM_NAME : list.toString());
        sb.append(", dialogSelectedListItemIds: ");
        List<String> list2 = this.mDialogSelectedListItemIds;
        if (list2 != null) {
            string = list2.toString();
        }
        sb.append(string);
        sb.append(", dialogTextInputAndSelections: ");
        HashMap<String, String> map = this.mDialogTextInputAndSelections;
        sb.append(map == null ? "null" : map.toString());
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

    public DialogResult(String str, String str2, boolean z, boolean z2, List<String> list, List<String> list2, HashMap<String, String> map) {
        this.mDialogId = str;
        this.mDialogAction = str2;
        this.mDialogAutoClose = z;
        this.mDialogCheckboxSelected = z2;
        this.mDialogSelectedSwitchIds = list;
        this.mDialogSelectedListItemIds = list2;
        this.mDialogTextInputAndSelections = map;
        this.mDialogResultJson = null;
    }

    private DialogResult(String str, String str2, boolean z, boolean z2, List<String> list, List<String> list2, HashMap<String, String> map, @Nullable JSONObject jSONObject) {
        this.mDialogId = str;
        this.mDialogAction = str2;
        this.mDialogAutoClose = z;
        this.mDialogCheckboxSelected = z2;
        this.mDialogSelectedSwitchIds = list;
        this.mDialogSelectedListItemIds = list2;
        this.mDialogTextInputAndSelections = map;
        this.mDialogResultJson = jSONObject;
    }
}
