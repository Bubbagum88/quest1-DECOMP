package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogList {
    private static final String DIALOG_LIST_HEIGHT_KEY = "height";
    private static final String DIALOG_LIST_ITEMS_KEY = "items";
    public static final String DIALOG_LIST_SELECTION_CHANGE_ACTION = "listSelectionChange";
    private static final String DIALOG_LIST_SEND_SELECTION_CHANGE_ACTION = "sendSelectionChangeAction";
    private static final String DIALOG_LIST_TITLE_KEY = "title";
    private static final String DIALOG_LIST_TYPE_KEY = "type";
    private static final String TAG = "DialogList";
    private final int mDialogListHeight;
    private final List<DialogListItem> mDialogListItems;
    private boolean mDialogListShouldSendSelectionChangeAction;

    @Nullable
    private DialogListTitle mDialogListTitle;
    private final DialogListType mDialogListType;

    public DialogList(DialogListType dialogListType) {
        this.mDialogListShouldSendSelectionChangeAction = false;
        this.mDialogListType = dialogListType;
        this.mDialogListItems = new ArrayList();
        this.mDialogListHeight = -1;
    }

    public DialogList(DialogListType dialogListType, int i) {
        this.mDialogListShouldSendSelectionChangeAction = false;
        this.mDialogListType = dialogListType;
        this.mDialogListItems = new ArrayList();
        this.mDialogListHeight = i;
    }

    public int getHeight() {
        return this.mDialogListHeight;
    }

    public DialogListTitle getTitle() {
        return this.mDialogListTitle;
    }

    public DialogList setTitle(DialogListTitle dialogListTitle) {
        this.mDialogListTitle = dialogListTitle;
        return this;
    }

    public DialogList addListItem(DialogListItem dialogListItem) {
        if (dialogListItem == null) {
            Log.w(TAG, "Dialog list item must be non-null.");
            return this;
        }
        this.mDialogListItems.add(dialogListItem);
        return this;
    }

    public List<DialogListItem> getListItems() {
        return this.mDialogListItems;
    }

    public DialogList setShouldSendSelectionChangeAction(boolean z) {
        this.mDialogListShouldSendSelectionChangeAction = z;
        return this;
    }

    public boolean getShouldSendSelectionChangeAction() {
        return this.mDialogListShouldSendSelectionChangeAction;
    }

    public JSONObject getDialogListConfigurationIPCParcel() throws JSONException {
        String iPCString;
        try {
            JSONObject jSONObject = new JSONObject();
            if (this.mDialogListType == null) {
                Log.w(TAG, "Dialog list type was specified to be null, defaulting to type NO_SELECT.");
            }
            if (this.mDialogListType == null) {
                iPCString = DialogListType.NO_SELECT.getIPCString();
            } else {
                iPCString = this.mDialogListType.getIPCString();
            }
            jSONObject.put("type", iPCString);
            jSONObject.put("height", this.mDialogListHeight);
            if (this.mDialogListTitle != null) {
                jSONObject.put("title", this.mDialogListTitle.getDialogListTitleConfigurationIPCParcel());
            }
            JSONArray jSONArray = new JSONArray();
            if (this.mDialogListItems != null) {
                Iterator<DialogListItem> it = this.mDialogListItems.iterator();
                while (it.hasNext()) {
                    jSONArray.put(it.next().getDialogListItemConfigurationIPCParcel());
                }
            }
            jSONObject.put("items", jSONArray);
            if (this.mDialogListShouldSendSelectionChangeAction) {
                jSONObject.put(DIALOG_LIST_SEND_SELECTION_CHANGE_ACTION, true);
            }
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog list configuration IPC parcel.", e);
            throw e;
        }
    }

    public DialogListType getType() {
        return this.mDialogListType;
    }

    @Nullable
    public DialogListTitle getListTitle() {
        return this.mDialogListTitle;
    }

    public List<DialogListItem> getDialogListItems() {
        return this.mDialogListItems;
    }
}
