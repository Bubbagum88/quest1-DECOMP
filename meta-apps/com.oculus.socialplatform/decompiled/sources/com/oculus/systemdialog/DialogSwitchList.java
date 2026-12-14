package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import org.json.JSONArray;
import org.json.JSONException;

/* loaded from: classes2.dex */
public final class DialogSwitchList {
    public static final String TAG = "DialogSwitchList";
    public final List<DialogSwitch> mDialogSwitchListItems = AnonymousClass001.A0m();

    public DialogSwitchList addSwitchListItem(@Nullable DialogSwitch dialogSwitch) {
        if (dialogSwitch == null) {
            Log.w(TAG, "Dialog list item must be non-null.");
            return this;
        }
        this.mDialogSwitchListItems.add(dialogSwitch);
        return this;
    }

    public List<DialogSwitch> getDialogSwitchItems() {
        return this.mDialogSwitchListItems;
    }

    public JSONArray getDialogSwitchListConfigurationIPCParcel() throws JSONException {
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
