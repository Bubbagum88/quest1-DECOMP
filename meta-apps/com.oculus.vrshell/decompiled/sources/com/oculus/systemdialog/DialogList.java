package com.oculus.systemdialog;

import android.util.Log;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogList {
    private static final String TAG = "DialogList";
    public DialogListTitle mDialogListTitle;
    private final DialogListType mDialogListType;
    public boolean mDialogListShouldSendSelectionChangeAction = false;
    private final List<DialogListItem> mDialogListItems = new ArrayList();
    private final int mDialogListHeight = -1;

    public DialogList(DialogListType dialogListType) {
        this.mDialogListType = dialogListType;
    }

    public final DialogList addListItem(DialogListItem dialogListItem) {
        this.mDialogListItems.add(dialogListItem);
        return this;
    }

    public final JSONObject getDialogListConfigurationIPCParcel() throws JSONException {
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
            jSONObject.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT, this.mDialogListHeight);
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
                jSONObject.put("sendSelectionChangeAction", true);
            }
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog list configuration IPC parcel.", e);
            throw e;
        }
    }
}
