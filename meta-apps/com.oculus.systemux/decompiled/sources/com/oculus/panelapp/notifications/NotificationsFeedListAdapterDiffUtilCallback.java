package com.oculus.panelapp.notifications;

import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.DiffUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.util.NotificationsActionsUtil;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class NotificationsFeedListAdapterDiffUtilCallback extends DiffUtil.Callback {
    public static final String DOWNLOAD_PROGRESS_KEY = "download_progress";
    private static final String TAG = LoggingUtil.tag(NotificationsFeedListAdapterDiffUtilCallback.class);
    private List<NativeNotification> mNewList;
    private List<NativeNotification> mOldList;

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public boolean areContentsTheSame(int i, int i2) {
        return false;
    }

    public NotificationsFeedListAdapterDiffUtilCallback(List<NativeNotification> list, List<NativeNotification> list2) {
        this.mOldList = list;
        this.mNewList = list2;
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public int getOldListSize() {
        if (this.mOldList.isEmpty()) {
            return 0;
        }
        return this.mOldList.size();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public int getNewListSize() {
        List<NativeNotification> list = this.mNewList;
        if (list == null || list.isEmpty()) {
            return 0;
        }
        return this.mNewList.size();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public boolean areItemsTheSame(int i, int i2) {
        StatusBarNotification raw = this.mOldList.get(i).getRaw();
        StatusBarNotification raw2 = this.mNewList.get(i2).getRaw();
        if (raw == null || raw2 == null) {
            return false;
        }
        return TextUtils.equals(raw.getKey(), raw2.getKey());
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    @Nullable
    public Object getChangePayload(int i, int i2) {
        NativeNotification nativeNotification = this.mOldList.get(i);
        NativeNotification nativeNotification2 = this.mNewList.get(i2);
        Bundle bundle = new Bundle();
        addProgressIfNecessary(nativeNotification, nativeNotification2, bundle);
        return bundle;
    }

    private void addProgressIfNecessary(NativeNotification nativeNotification, NativeNotification nativeNotification2, Bundle bundle) {
        if (!nativeNotification.isDownloadInProgressNotification() || !nativeNotification2.isDownloadInProgressNotification()) {
            Log.v(TAG, "Not a download in progress notif, skipping payload pass");
            return;
        }
        float downloadProgress = getDownloadProgress(nativeNotification);
        float downloadProgress2 = getDownloadProgress(nativeNotification2);
        if (downloadProgress == downloadProgress2) {
            Log.v(TAG, "Download progress is the same, skipping payload pass");
        } else {
            bundle.putFloat(DOWNLOAD_PROGRESS_KEY, downloadProgress2);
            Log.v(TAG, "Returning the change payload");
        }
    }

    public static boolean isDownloadNotif(NativeNotification nativeNotification) {
        return nativeNotification.isDownloadNotification() || nativeNotification.isDownloadInProgressNotification() || NativeNotification.isFBUploadInProgressNotification(nativeNotification);
    }

    private static float getDownloadProgress(NativeNotification nativeNotification) {
        return NotificationsActionsUtil.getNotificationProgress(nativeNotification.getRaw().getNotification());
    }
}
