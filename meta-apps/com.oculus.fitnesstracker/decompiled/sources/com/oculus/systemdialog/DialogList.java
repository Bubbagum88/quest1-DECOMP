package com.oculus.systemdialog;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.util.Log;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogList {
    public static final String DIALOG_LIST_ITEMS_KEY = "items";
    public static final String DIALOG_LIST_SELECTION_CHANGE_ACTION = "listSelectionChange";
    public static final String DIALOG_LIST_SEND_SELECTION_CHANGE_ACTION = "sendSelectionChangeAction";
    public static final String DIALOG_LIST_TITLE_KEY = "title";
    public static final String DIALOG_LIST_TYPE_KEY = "type";
    public static final String TAG = "DialogList";
    public DialogListTitle mDialogListTitle;
    public final DialogListType mDialogListType;
    public boolean mDialogListShouldSendSelectionChangeAction = false;
    public final List mDialogListItems = AnonymousClass000.A0i();

    public DialogList addListItem(DialogListItem dialogListItem) {
        if (dialogListItem == null) {
            Log.w(TAG, "Dialog list item must be non-null.");
            return this;
        }
        this.mDialogListItems.add(dialogListItem);
        return this;
    }

    public DialogList setShouldSendSelectionChangeAction(boolean z) {
        this.mDialogListShouldSendSelectionChangeAction = z;
        return this;
    }

    public DialogList setTitle(DialogListTitle dialogListTitle) {
        this.mDialogListTitle = dialogListTitle;
        return this;
    }

    public DialogList(DialogListType dialogListType) {
        this.mDialogListType = dialogListType;
    }

    public JSONObject getDialogListConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            if (this.mDialogListType == null) {
                Log.w(TAG, "Dialog list type was specified to be null, defaulting to type NO_SELECT.");
            }
            DialogListType dialogListType = this.mDialogListType;
            A0T.put("type", dialogListType == null ? DialogListType.NO_SELECT.getIPCString() : dialogListType.getIPCString());
            DialogListTitle dialogListTitle = this.mDialogListTitle;
            if (dialogListTitle != null) {
                A0T.put("title", dialogListTitle.getDialogListTitleConfigurationIPCParcel());
            }
            JSONArray jSONArray = new JSONArray();
            List list = this.mDialogListItems;
            if (list != null) {
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    jSONArray.put(((DialogListItem) it.next()).getDialogListItemConfigurationIPCParcel());
                }
            }
            A0T.put(DIALOG_LIST_ITEMS_KEY, jSONArray);
            if (this.mDialogListShouldSendSelectionChangeAction) {
                A0T.put(DIALOG_LIST_SEND_SELECTION_CHANGE_ACTION, true);
            }
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog list configuration IPC parcel.", e);
            throw e;
        }
    }

    public List getDialogListItems() {
        return this.mDialogListItems;
    }

    public List getListItems() {
        return this.mDialogListItems;
    }

    public DialogListTitle getListTitle() {
        return this.mDialogListTitle;
    }

    public boolean getShouldSendSelectionChangeAction() {
        return this.mDialogListShouldSendSelectionChangeAction;
    }

    public DialogListTitle getTitle() {
        return this.mDialogListTitle;
    }

    public DialogListType getType() {
        return this.mDialogListType;
    }
}
