package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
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

    @Nullable
    public DialogListTitle mDialogListTitle;
    public final DialogListType mDialogListType;
    public boolean mDialogListShouldSendSelectionChangeAction = false;
    public final List<DialogListItem> mDialogListItems = AnonymousClass001.A0m();

    public DialogList addListItem(DialogListItem dialogListItem) {
        if (dialogListItem == null) {
            Log.w(TAG, "Dialog list item must be non-null.");
            return this;
        }
        this.mDialogListItems.add(dialogListItem);
        return this;
    }

    public List<DialogListItem> getDialogListItems() {
        return this.mDialogListItems;
    }

    public List<DialogListItem> getListItems() {
        return this.mDialogListItems;
    }

    @Nullable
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

    public JSONObject getDialogListConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject A11 = C1Gd.A11();
            if (this.mDialogListType == null) {
                Log.w(TAG, "Dialog list type was specified to be null, defaulting to type NO_SELECT.");
            }
            DialogListType dialogListType = this.mDialogListType;
            A11.put("type", dialogListType == null ? DialogListType.NO_SELECT.getIPCString() : dialogListType.getIPCString());
            DialogListTitle dialogListTitle = this.mDialogListTitle;
            if (dialogListTitle != null) {
                A11.put("title", dialogListTitle.getDialogListTitleConfigurationIPCParcel());
            }
            JSONArray jSONArray = new JSONArray();
            List<DialogListItem> list = this.mDialogListItems;
            if (list != null) {
                Iterator<DialogListItem> it = list.iterator();
                while (it.hasNext()) {
                    jSONArray.put(it.next().getDialogListItemConfigurationIPCParcel());
                }
            }
            A11.put(DIALOG_LIST_ITEMS_KEY, jSONArray);
            if (this.mDialogListShouldSendSelectionChangeAction) {
                A11.put(DIALOG_LIST_SEND_SELECTION_CHANGE_ACTION, true);
            }
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog list configuration IPC parcel.", e);
            throw e;
        }
    }
}
