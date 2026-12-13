package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogListItem {
    public static final String DIALOG_LIST_ITEM_BODY_TEXT_KEY = "bodyText";
    public static final String DIALOG_LIST_ITEM_ID_KEY = "id";
    public static final String DIALOG_LIST_ITEM_IMAGE_ID_KEY = "imageId";
    public static final String DIALOG_LIST_ITEM_IMAGE_KEY = "image";
    public static final String DIALOG_LIST_ITEM_IMAGE_TYPE_KEY = "imageType";
    public static final String DIALOG_LIST_ITEM_PRESELECTED_KEY = "preselected";
    public static final String DIALOG_LIST_ITEM_TITLE_TEXT_KEY = "titleText";
    private static final String TAG = DialogListItem.class.getSimpleName();

    @Nullable
    private final String mBodyText;
    private final String mId;

    @Nullable
    private final String mImage;
    private int mImageId;

    @Nullable
    private final DialogListItemImageType mImageType;
    private boolean mPreselected = false;
    private boolean mShowCheckOnSelect = false;
    private final String mTitleText;

    public DialogListItem(String id, String titleText, @Nullable String bodyText, @Nullable String image, @Nullable DialogListItemImageType imageType) {
        this.mId = id;
        this.mTitleText = titleText;
        this.mBodyText = bodyText;
        this.mImage = image;
        this.mImageType = imageType;
    }

    public DialogListItem setPreselected(boolean preselected) {
        this.mPreselected = preselected;
        return this;
    }

    public DialogListItem setImageId(int imageId) {
        this.mImageId = imageId;
        return this;
    }

    public DialogListItem setShowCheckOnSelect(boolean showCheckOnSelect) {
        this.mShowCheckOnSelect = showCheckOnSelect;
        return this;
    }

    public JSONObject getDialogListItemConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogListItemConfigurationIPCParcel = new JSONObject();
            dialogListItemConfigurationIPCParcel.put(DIALOG_LIST_ITEM_ID_KEY, this.mId);
            dialogListItemConfigurationIPCParcel.put(DIALOG_LIST_ITEM_TITLE_TEXT_KEY, this.mTitleText);
            if (this.mBodyText != null) {
                dialogListItemConfigurationIPCParcel.put(DIALOG_LIST_ITEM_BODY_TEXT_KEY, this.mBodyText);
            }
            if (this.mImage != null) {
                dialogListItemConfigurationIPCParcel.put(DIALOG_LIST_ITEM_IMAGE_KEY, this.mImage);
                if (this.mImageType != null && this.mImageType != DialogListItemImageType.GLYPH) {
                    dialogListItemConfigurationIPCParcel.put(DIALOG_LIST_ITEM_IMAGE_TYPE_KEY, this.mImageType.getIPCString());
                }
            }
            dialogListItemConfigurationIPCParcel.put(DIALOG_LIST_ITEM_PRESELECTED_KEY, this.mPreselected);
            dialogListItemConfigurationIPCParcel.put(DIALOG_LIST_ITEM_IMAGE_ID_KEY, this.mImageId);
            return dialogListItemConfigurationIPCParcel;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog list item configuration IPC parcel.", jsonException);
            throw jsonException;
        }
    }

    public String getId() {
        return this.mId;
    }

    public String getTitleText() {
        return this.mTitleText;
    }

    @Nullable
    public String getBodyText() {
        return this.mBodyText;
    }

    @Nullable
    public String getImage() {
        return this.mImage;
    }

    @Nullable
    public DialogListItemImageType getImageType() {
        return this.mImageType;
    }

    public boolean getPreselected() {
        return this.mPreselected;
    }

    public int getImageId() {
        return this.mImageId;
    }

    public boolean showCheckOnSelect() {
        return this.mShowCheckOnSelect;
    }
}
