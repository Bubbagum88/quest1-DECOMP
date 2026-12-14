package com.oculus.systemdialog;

import X.AnonymousClass000;
import android.util.Log;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;

/* loaded from: classes2.dex */
public final class DialogSwitchList {
    public static final String TAG = "DialogSwitchList";
    public final List mDialogSwitchListItems = AnonymousClass000.A0i();

    public DialogSwitchList addSwitchListItem(DialogSwitch dialogSwitch) {
        if (dialogSwitch == null) {
            Log.w(TAG, "Dialog list item must be non-null.");
            return this;
        }
        this.mDialogSwitchListItems.add(dialogSwitch);
        return this;
    }

    public JSONArray getDialogSwitchListConfigurationIPCParcel() {
        try {
            JSONArray jSONArray = new JSONArray();
            Iterator it = this.mDialogSwitchListItems.iterator();
            while (it.hasNext()) {
                jSONArray.put(((DialogSwitch) it.next()).getDialogSwitchConfigurationIPCParcel());
            }
            return jSONArray;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog switch list configuration IPC parcel.", e);
            throw e;
        }
    }

    public List getDialogSwitchItems() {
        return this.mDialogSwitchListItems;
    }
}
