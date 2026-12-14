package com.oculus.systemdialog;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import android.util.Log;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import okhttp3.HttpUrl;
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
    public final JSONObject mDialogResultJson;
    public final List mDialogSelectedListItemIds;
    public final List mDialogSelectedSwitchIds;
    public final HashMap mDialogTextInputAndSelections;

    public static DialogResult fromJson(String str) {
        try {
            JSONObject jSONObject = new JSONObject(str);
            String string = jSONObject.getString("dialogId");
            String string2 = jSONObject.getString("action");
            boolean optBoolean = jSONObject.optBoolean("autoClose", true);
            JSONArray optJSONArray = jSONObject.optJSONArray(DIALOG_SELECTED_SWITCH_IDS_KEY);
            ArrayList A0i = AnonymousClass000.A0i();
            if (optJSONArray != null) {
                for (int i = 0; i < optJSONArray.length(); i++) {
                    A0i.add(optJSONArray.getString(i));
                }
            }
            JSONArray optJSONArray2 = jSONObject.optJSONArray(DIALOG_SELECTED_LIST_ITEM_IDS_KEY);
            ArrayList A0i2 = AnonymousClass000.A0i();
            if (optJSONArray2 != null) {
                for (int i2 = 0; i2 < optJSONArray2.length(); i2++) {
                    A0i2.add(optJSONArray2.getString(i2));
                }
            }
            JSONObject optJSONObject = jSONObject.optJSONObject(DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY);
            HashMap A0j = AnonymousClass000.A0j();
            if (optJSONObject != null) {
                Iterator<String> keys = optJSONObject.keys();
                while (keys.hasNext()) {
                    String A0T = AnonymousClass000.A0T(keys);
                    A0j.put(A0T, optJSONObject.optString(A0T));
                }
            }
            return new DialogResult(string, string2, optBoolean, A0i, A0i2, A0j, jSONObject);
        } catch (JSONException unused) {
            Log.e(TAG, C000200j.A0E("Unable to parse dialog result from: ", str));
            return null;
        }
    }

    public JSONObject toJson() {
        JSONObject jSONObject = this.mDialogResultJson;
        if (jSONObject == null) {
            jSONObject = AnonymousClass001.A0T();
            jSONObject.put("dialogId", this.mDialogId);
            jSONObject.put("action", this.mDialogAction);
            jSONObject.put("autoClose", this.mDialogAutoClose);
            JSONArray jSONArray = new JSONArray();
            Iterator it = this.mDialogSelectedListItemIds.iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next());
            }
            jSONObject.put(DIALOG_SELECTED_LIST_ITEM_IDS_KEY, jSONArray);
            JSONArray jSONArray2 = new JSONArray();
            Iterator it2 = this.mDialogSelectedSwitchIds.iterator();
            while (it2.hasNext()) {
                jSONArray2.put(it2.next());
            }
            jSONObject.put(DIALOG_SELECTED_SWITCH_IDS_KEY, jSONArray2);
            jSONObject.put(DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY, this.mDialogTextInputAndSelections);
        }
        return jSONObject;
    }

    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("{dialogId: ");
        A0h.append(this.mDialogId);
        A0h.append(", dialogAction: ");
        A0h.append(this.mDialogAction);
        A0h.append(", dialogAutoClose: ");
        A0h.append(this.mDialogAutoClose);
        A0h.append(", mDialogSelectedSwitchIds: ");
        List list = this.mDialogSelectedSwitchIds;
        String str = HttpUrl.PATH_SEGMENT_ENCODE_SET_URI;
        A0h.append(list == null ? HttpUrl.PATH_SEGMENT_ENCODE_SET_URI : list.toString());
        A0h.append(", dialogSelectedListItemIds: ");
        List list2 = this.mDialogSelectedListItemIds;
        if (list2 != null) {
            str = list2.toString();
        }
        A0h.append(str);
        A0h.append(", dialogTextInputAndSelections: ");
        HashMap hashMap = this.mDialogTextInputAndSelections;
        A0h.append(hashMap == null ? "null" : hashMap.toString());
        return AnonymousClass000.A0P("}", A0h);
    }

    public DialogResult(String str, String str2, boolean z, List list, List list2, HashMap hashMap) {
        this.mDialogId = str;
        this.mDialogAction = str2;
        this.mDialogAutoClose = z;
        this.mDialogSelectedSwitchIds = list;
        this.mDialogSelectedListItemIds = list2;
        this.mDialogTextInputAndSelections = hashMap;
        this.mDialogResultJson = null;
    }

    public String getDialogAction() {
        return this.mDialogAction;
    }

    public boolean getDialogAutoClose() {
        return this.mDialogAutoClose;
    }

    public String getDialogId() {
        return this.mDialogId;
    }

    public JSONObject getDialogResultJson() {
        return this.mDialogResultJson;
    }

    public List getDialogSelectedListItemIds() {
        return this.mDialogSelectedListItemIds;
    }

    public List getDialogSelectedSwitchIds() {
        return this.mDialogSelectedSwitchIds;
    }

    public HashMap getDialogTextInputAndSelections() {
        return this.mDialogTextInputAndSelections;
    }

    public DialogResult(String str, String str2, boolean z, List list, List list2, HashMap hashMap, JSONObject jSONObject) {
        this.mDialogId = str;
        this.mDialogAction = str2;
        this.mDialogAutoClose = z;
        this.mDialogSelectedSwitchIds = list;
        this.mDialogSelectedListItemIds = list2;
        this.mDialogTextInputAndSelections = hashMap;
        this.mDialogResultJson = jSONObject;
    }
}
