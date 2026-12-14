package com.oculus.systemdialog;

import X.AnonymousClass001;
import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogListItem {
    public static final String DIALOG_LIST_ITEM_BODY_TEXT_KEY = "bodyText";
    public static final String DIALOG_LIST_ITEM_ID_KEY = "id";
    public static final String DIALOG_LIST_ITEM_IMAGE_ID_KEY = "imageId";
    public static final String DIALOG_LIST_ITEM_IMAGE_KEY = "image";
    public static final String DIALOG_LIST_ITEM_IMAGE_TYPE_KEY = "imageType";
    public static final String DIALOG_LIST_ITEM_PRESELECTED_KEY = "preselected";
    public static final String DIALOG_LIST_ITEM_TITLE_TEXT_KEY = "titleText";
    public static final String TAG = "DialogListItem";
    public final String mBodyText;
    public final String mId;
    public final String mImage;
    public int mImageId;
    public final DialogListItemImageType mImageType;
    public boolean mPreselected = false;
    public boolean mShowCheckOnSelect = false;
    public final String mTitleText;

    public DialogListItem setImageId(int i) {
        this.mImageId = i;
        return this;
    }

    public DialogListItem setPreselected(boolean z) {
        this.mPreselected = z;
        return this;
    }

    public DialogListItem setShowCheckOnSelect(boolean z) {
        this.mShowCheckOnSelect = z;
        return this;
    }

    public DialogListItem(String str, String str2, String str3, String str4, DialogListItemImageType dialogListItemImageType) {
        this.mId = str;
        this.mTitleText = str2;
        this.mBodyText = str3;
        this.mImage = str4;
        this.mImageType = dialogListItemImageType;
    }

    public String getBodyText() {
        return this.mBodyText;
    }

    public JSONObject getDialogListItemConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("id", this.mId);
            A0T.put(DIALOG_LIST_ITEM_TITLE_TEXT_KEY, this.mTitleText);
            String str = this.mBodyText;
            if (str != null) {
                A0T.put(DIALOG_LIST_ITEM_BODY_TEXT_KEY, str);
            }
            String str2 = this.mImage;
            if (str2 != null) {
                A0T.put(DIALOG_LIST_ITEM_IMAGE_KEY, str2);
                DialogListItemImageType dialogListItemImageType = this.mImageType;
                if (dialogListItemImageType != null && dialogListItemImageType != DialogListItemImageType.GLYPH) {
                    A0T.put(DIALOG_LIST_ITEM_IMAGE_TYPE_KEY, dialogListItemImageType.getIPCString());
                }
            }
            A0T.put(DIALOG_LIST_ITEM_PRESELECTED_KEY, this.mPreselected);
            A0T.put(DIALOG_LIST_ITEM_IMAGE_ID_KEY, this.mImageId);
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog list item configuration IPC parcel.", e);
            throw e;
        }
    }

    public String getId() {
        return this.mId;
    }

    public String getImage() {
        return this.mImage;
    }

    public int getImageId() {
        return this.mImageId;
    }

    public DialogListItemImageType getImageType() {
        return this.mImageType;
    }

    public boolean getPreselected() {
        return this.mPreselected;
    }

    public String getTitleText() {
        return this.mTitleText;
    }

    public boolean showCheckOnSelect() {
        return this.mShowCheckOnSelect;
    }
}
