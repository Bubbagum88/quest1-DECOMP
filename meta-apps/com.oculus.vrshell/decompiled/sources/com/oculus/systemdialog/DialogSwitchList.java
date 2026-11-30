package com.oculus.systemdialog;

import android.util.Log;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;

/* loaded from: classes.dex */
public final class DialogSwitchList {
    private static final String TAG = "DialogSwitchList";
    private final List<DialogSwitch> mDialogSwitchListItems = new ArrayList();

    public final DialogSwitchList addSwitchListItem(DialogSwitch dialogSwitch) {
        this.mDialogSwitchListItems.add(dialogSwitch);
        return this;
    }

    public final JSONArray getDialogSwitchListConfigurationIPCParcel() throws JSONException {
        try {
            JSONArray jSONArray = new JSONArray();
            Iterator<DialogSwitch> it = this.mDialogSwitchListItems.iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next().getDialogSwitchConfigurationIPCParcel());
            }
            return jSONArray;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog switch list configuration IPC parcel.", e);
            throw e;
        }
    }
}
