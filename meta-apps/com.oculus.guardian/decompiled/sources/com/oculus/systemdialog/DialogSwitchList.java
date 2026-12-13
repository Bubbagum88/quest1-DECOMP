package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;

/* loaded from: classes.dex */
public final class DialogSwitchList {
    private static final String TAG = DialogSwitchList.class.getSimpleName();
    private final List<DialogSwitch> mDialogSwitchListItems = new ArrayList();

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
            JSONArray dialogSwitchListItemsConfigurationIPCParcel = new JSONArray();
            for (DialogSwitch dialogSwitchItem : this.mDialogSwitchListItems) {
                dialogSwitchListItemsConfigurationIPCParcel.put(dialogSwitchItem.getDialogSwitchConfigurationIPCParcel());
            }
            return dialogSwitchListItemsConfigurationIPCParcel;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog switch list configuration IPC parcel.", jsonException);
            throw jsonException;
        }
    }
}
