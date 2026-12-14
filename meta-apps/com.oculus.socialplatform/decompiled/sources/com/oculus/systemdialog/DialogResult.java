package com.oculus.systemdialog;

import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogResult {
    public static final String DIALOG_ACTION_KEY = "action";
    public static final String DIALOG_AUTO_CLOSE_KEY = "autoClose";
    public static final String DIALOG_ID_KEY = "dialogId";
    public static final String DIALOG_SELECTED_LIST_ITEM_IDS_KEY = "listSelection";
    public static final String DIALOG_SELECTED_SWITCH_IDS_KEY = "switchSelection";
    public static final String DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY = "textInputAndSelection";
    public static final String TAG = "DialogResult";
    public final String mDialogAction;
    public final boolean mDialogAutoClose;
    public final String mDialogId;

    @Nullable
    public final JSONObject mDialogResultJson;
    public final List<String> mDialogSelectedListItemIds;
    public final List<String> mDialogSelectedSwitchIds;
    public final HashMap<String, String> mDialogTextInputAndSelections;

    public String getDialogAction() {
        return this.mDialogAction;
    }

    public boolean getDialogAutoClose() {
        return this.mDialogAutoClose;
    }

    public String getDialogId() {
        return this.mDialogId;
    }

    @Nullable
    public JSONObject getDialogResultJson() {
        return this.mDialogResultJson;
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

    public JSONObject toJson() throws JSONException {
        JSONObject jSONObject = this.mDialogResultJson;
        if (jSONObject == null) {
            jSONObject = C1Gd.A11();
            jSONObject.put("dialogId", this.mDialogId);
            jSONObject.put("action", this.mDialogAction);
            jSONObject.put("autoClose", this.mDialogAutoClose);
            JSONArray jSONArray = new JSONArray();
            Iterator<String> it = this.mDialogSelectedListItemIds.iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next());
            }
            jSONObject.put(DIALOG_SELECTED_LIST_ITEM_IDS_KEY, jSONArray);
            JSONArray jSONArray2 = new JSONArray();
            Iterator<String> it2 = this.mDialogSelectedSwitchIds.iterator();
            while (it2.hasNext()) {
                jSONArray2.put(it2.next());
            }
            jSONObject.put(DIALOG_SELECTED_SWITCH_IDS_KEY, jSONArray2);
            jSONObject.put(DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY, this.mDialogTextInputAndSelections);
        }
        return jSONObject;
    }

    public DialogResult(String str, String str2, boolean z, List<String> list, List<String> list2, HashMap<String, String> hashMap) {
        this.mDialogId = str;
        this.mDialogAction = str2;
        this.mDialogAutoClose = z;
        this.mDialogSelectedSwitchIds = list;
        this.mDialogSelectedListItemIds = list2;
        this.mDialogTextInputAndSelections = hashMap;
        this.mDialogResultJson = null;
    }

    @Nullable
    public static DialogResult fromJson(String str) {
        try {
            JSONObject A0t = C1Ge.A0t(str);
            String string = A0t.getString("dialogId");
            String string2 = A0t.getString("action");
            boolean optBoolean = A0t.optBoolean("autoClose", true);
            JSONArray optJSONArray = A0t.optJSONArray(DIALOG_SELECTED_SWITCH_IDS_KEY);
            ArrayList A0m = AnonymousClass001.A0m();
            if (optJSONArray != null) {
                for (int i = 0; i < optJSONArray.length(); i++) {
                    A0m.add(optJSONArray.getString(i));
                }
            }
            JSONArray optJSONArray2 = A0t.optJSONArray(DIALOG_SELECTED_LIST_ITEM_IDS_KEY);
            ArrayList A0m2 = AnonymousClass001.A0m();
            if (optJSONArray2 != null) {
                for (int i2 = 0; i2 < optJSONArray2.length(); i2++) {
                    A0m2.add(optJSONArray2.getString(i2));
                }
            }
            JSONObject optJSONObject = A0t.optJSONObject(DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY);
            HashMap A0p = AnonymousClass001.A0p();
            if (optJSONObject != null) {
                Iterator<String> keys = optJSONObject.keys();
                while (keys.hasNext()) {
                    String A0d = AnonymousClass001.A0d(keys);
                    A0p.put(A0d, optJSONObject.optString(A0d));
                }
            }
            return new DialogResult(string, string2, optBoolean, A0m, A0m2, A0p, A0t);
        } catch (JSONException unused) {
            C1Gc.A1T("Unable to parse dialog result from: ", str, TAG);
            return null;
        }
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{dialogId: ");
        A0j.append(this.mDialogId);
        A0j.append(", dialogAction: ");
        A0j.append(this.mDialogAction);
        A0j.append(", dialogAutoClose: ");
        A0j.append(this.mDialogAutoClose);
        A0j.append(", mDialogSelectedSwitchIds: ");
        List<String> list = this.mDialogSelectedSwitchIds;
        A0j.append(list == null ? "[]" : list.toString());
        A0j.append(", dialogSelectedListItemIds: ");
        List<String> list2 = this.mDialogSelectedListItemIds;
        A0j.append(list2 != null ? list2.toString() : "[]");
        A0j.append(", dialogTextInputAndSelections: ");
        HashMap<String, String> hashMap = this.mDialogTextInputAndSelections;
        A0j.append(hashMap == null ? "null" : hashMap.toString());
        return AnonymousClass001.A0Z("}", A0j);
    }

    public DialogResult(String str, String str2, boolean z, List<String> list, List<String> list2, HashMap<String, String> hashMap, @Nullable JSONObject jSONObject) {
        this.mDialogId = str;
        this.mDialogAction = str2;
        this.mDialogAutoClose = z;
        this.mDialogSelectedSwitchIds = list;
        this.mDialogSelectedListItemIds = list2;
        this.mDialogTextInputAndSelections = hashMap;
        this.mDialogResultJson = jSONObject;
    }
}
