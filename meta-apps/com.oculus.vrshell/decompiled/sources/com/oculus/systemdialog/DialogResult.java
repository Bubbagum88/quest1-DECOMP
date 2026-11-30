package com.oculus.systemdialog;

import android.util.Log;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogResult {
    private static final String TAG = "DialogResult";
    public final String mDialogAction;
    public final boolean mDialogAutoClose;
    private final boolean mDialogCheckboxSelected;
    final String mDialogId;
    private final JSONObject mDialogResultJson;
    public final List<String> mDialogSelectedListItemIds;
    private final List<String> mDialogSelectedSwitchIds;
    private final HashMap<String, String> mDialogTextInputAndSelections;

    public static DialogResult fromJson(String str) throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject(str);
            String string = jSONObject.getString("dialogId");
            String string2 = jSONObject.getString("action");
            boolean zOptBoolean = jSONObject.optBoolean("autoClose", true);
            boolean zOptBoolean2 = jSONObject.optBoolean("checkboxSelected", false);
            JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("switchSelection");
            ArrayList arrayList = new ArrayList();
            if (jSONArrayOptJSONArray != null) {
                for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                    arrayList.add(jSONArrayOptJSONArray.getString(i));
                }
            }
            JSONArray jSONArrayOptJSONArray2 = jSONObject.optJSONArray("listSelection");
            ArrayList arrayList2 = new ArrayList();
            if (jSONArrayOptJSONArray2 != null) {
                for (int i2 = 0; i2 < jSONArrayOptJSONArray2.length(); i2++) {
                    arrayList2.add(jSONArrayOptJSONArray2.getString(i2));
                }
            }
            JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("textInputAndSelection");
            HashMap map = new HashMap();
            if (jSONObjectOptJSONObject != null) {
                Iterator<String> itKeys = jSONObjectOptJSONObject.keys();
                while (itKeys.hasNext()) {
                    String next = itKeys.next();
                    map.put(next, jSONObjectOptJSONObject.optString(next));
                }
            }
            return new DialogResult(string, string2, zOptBoolean, zOptBoolean2, arrayList, arrayList2, map, jSONObject);
        } catch (JSONException unused) {
            Log.e(TAG, "Unable to parse dialog result from: " + str);
            return null;
        }
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder("{dialogId: ");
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
        sb.append(map == null ? "null" : map.toString());
        sb.append("}");
        return sb.toString();
    }

    private DialogResult(String str, String str2, boolean z, boolean z2, List<String> list, List<String> list2, HashMap<String, String> map, JSONObject jSONObject) {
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
