package com.oculus.panelapp.notifications;

import android.app.Notification;
import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.util.NotificationsActionsUtil;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum PresetNotificationContextMenuItem {
    INFO(R.string.notifications_list_item_see_more_action_button_tooltip, R.drawable.ic_info_button, ClickEventButtonId.AUI_NOTIFICATIONS_ITEM),
    CANCEL_DOWNLOAD(R.string.notifications_list_item_cancel_download_action_button_tooltip, R.drawable.ic_notifications_stop_download, ClickEventButtonId.AUI_NOTIFICATIONS_CANCEL_DOWNLOAD_ACTION),
    SEE_MORE(R.string.notifications_list_item_see_more_action_button_tooltip, R.drawable.ic_info_button, ClickEventButtonId.AUI_NOTIFICATIONS_SEE_MORE_ACTION),
    LAUNCH(R.string.notifications_list_item_launch_content_action_button_tooltip, R.drawable.ic_game_launcher_button, ClickEventButtonId.AUI_NOTIFICATIONS_LAUNCH_CONTENT_ACTION),
    RETRY(R.string.notifications_list_item_retry_action_button_tooltip, R.drawable.ic_reset_button, ClickEventButtonId.AUI_NOTIFICATIONS_RETRY_ACTION),
    ACCEPT_INVITE(R.string.notifications_list_item_accept_invite_action_button_tooltip, R.drawable.ic_party_add_button, ClickEventButtonId.AUI_NOTIFICATIONS_ACCEPT_INVITE_ACTION),
    LAUNCH_CAMERA_ROLL(R.string.notifications_list_item_share_action_button_tooltip, R.drawable.ic_share_button, ClickEventButtonId.AUI_NOTIFICATIONS_LAUNCH_CAMERA_ROLL_ACTION),
    REMOVE(R.string.notifications_remove, R.drawable.ic_trash_button, ClickEventButtonId.AUI_NOTIFICATIONS_DISMISS_ACTION),
    INSPECT(R.string.notifications_inspect, R.drawable.ic_facebook_button, ClickEventButtonId.AUI_NOTIFICATION_INSPECT);

    private static final String TAG;
    private final ClickEventButtonId mEventButtonId;
    private final int mIconId;
    private final int mStringId;
    private static final Map<PresetNotificationContextMenuItem, Integer> NOTIFICATION_CONTEXT_MENU_ITEM_TITLE_MAP = new HashMap();
    private static final Map<PresetNotificationContextMenuItem, Integer> NOTIFICATION_CONTEXT_MENU_ITEM_ICON_MAP = new HashMap();

    static {
        for (PresetNotificationContextMenuItem presetNotificationContextMenuItem : values()) {
            NOTIFICATION_CONTEXT_MENU_ITEM_TITLE_MAP.put(presetNotificationContextMenuItem, Integer.valueOf(presetNotificationContextMenuItem.getStringId()));
            NOTIFICATION_CONTEXT_MENU_ITEM_ICON_MAP.put(presetNotificationContextMenuItem, Integer.valueOf(presetNotificationContextMenuItem.getIconId()));
        }
        TAG = PresetNotificationContextMenuItem.class.getSimpleName();
    }

    PresetNotificationContextMenuItem(int i, int i2, ClickEventButtonId clickEventButtonId) {
        this.mStringId = i;
        this.mIconId = i2;
        this.mEventButtonId = clickEventButtonId;
    }

    public int getStringId() {
        return this.mStringId;
    }

    public int getIconId() {
        return this.mIconId;
    }

    public ClickEventButtonId getEventId() {
        return this.mEventButtonId;
    }

    public static Map<PresetNotificationContextMenuItem, Integer> getTitleMap() {
        return NOTIFICATION_CONTEXT_MENU_ITEM_TITLE_MAP;
    }

    public static Map<PresetNotificationContextMenuItem, Integer> getIconMap() {
        return NOTIFICATION_CONTEXT_MENU_ITEM_ICON_MAP;
    }

    @Nullable
    public static ContextActionHolder getItemForAction(NativeNotification nativeNotification, Notification.Action action, Context context) {
        if (NotificationsActionsUtil.isAcceptActionItem(action) || NotificationsActionsUtil.isInviteActionItem(action) || (NotificationsActionsUtil.isAcceptPartyInviteActionItem(action) && "oculus_party_invite".equals(nativeNotification.getNotificationType()))) {
            return getContextHolderForItem(action, ACCEPT_INVITE, context);
        }
        if (NotificationsActionsUtil.isSeeMoreActionItem(action)) {
            return getContextHolderForItem(action, SEE_MORE, context);
        }
        if (NotificationsActionsUtil.isCancelDownloadActionItem(action)) {
            return getContextHolderForItem(action, CANCEL_DOWNLOAD, context);
        }
        if (NotificationsActionsUtil.isLaunchContentActionItem(action)) {
            return getContextHolderForItem(action, LAUNCH, context);
        }
        if (NotificationsActionsUtil.isRetryDownloadActionItem(action)) {
            return getContextHolderForItem(action, RETRY, context);
        }
        if (NotificationsActionsUtil.isLaunchCamerarollActionItem(action)) {
            return getContextHolderForItem(action, LAUNCH_CAMERA_ROLL, context);
        }
        Log.d(TAG, ((Object) action.title) + " does not match with any existing supported action for feed.");
        return null;
    }

    @Nullable
    private static Pair<String, Drawable> getTitleAndIcon(PresetNotificationContextMenuItem presetNotificationContextMenuItem, Context context) {
        String string = context.getString(presetNotificationContextMenuItem.getStringId());
        Drawable drawable = context.getDrawable(presetNotificationContextMenuItem.getIconId());
        if (TextUtils.isEmpty(string) || drawable == null) {
            return null;
        }
        return new Pair<>(string, drawable);
    }

    @Nullable
    private static ContextActionHolder getContextHolderForItem(Notification.Action action, PresetNotificationContextMenuItem presetNotificationContextMenuItem, Context context) {
        Pair<String, Drawable> titleAndIcon = getTitleAndIcon(presetNotificationContextMenuItem, context);
        if (titleAndIcon == null) {
            return null;
        }
        switch (presetNotificationContextMenuItem) {
        }
        return null;
    }

    public static class ContextActionHolder {
        private Notification.Action mAction;
        private Drawable mDrawable;
        private String mTitleString;

        ContextActionHolder(Notification.Action action, String str, Drawable drawable) {
            this.mAction = action;
            this.mTitleString = str;
            this.mDrawable = drawable;
        }

        public Notification.Action getAction() {
            return this.mAction;
        }

        public String getTitleString() {
            return this.mTitleString;
        }

        public Drawable getDrawable() {
            return this.mDrawable;
        }
    }
}
