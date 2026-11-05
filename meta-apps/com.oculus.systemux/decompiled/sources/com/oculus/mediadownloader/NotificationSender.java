package com.oculus.mediadownloader;

import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.core.app.NotificationCompat;
import com.oculus.mediadownloader.Schema;
import com.oculus.notifications.NotificationConstants;
import org.json.JSONException;

/* loaded from: classes.dex */
public class NotificationSender {
    private static final String CHANNEL_NAME = "OculusMediaDownloader";
    private static final String INTENT_EXTRA_DATA = "intent_data";
    private static final int MIN_NOTIFICATION_TIME_MS = 1000;
    private static final String TAG = "Omd.NotificationSender";
    private static final String TV_PACKAGE_NAME = "com.oculus.tv";
    private static final String TV_PANEL_SERVICE_NAME = "com.oculus.tv/com.oculus.tv.PanelService";
    private static final String VR_SHELL_INTENT_COMPONENT = "com.oculus.vrshell.MainActivity";
    private static final String VR_SHELL_PACKAGE_NAME = "com.oculus.vrshell";
    private final String channelId;
    private final Context context;
    private Bitmap iconBmp = null;
    private long lastNotificationTime = 0;
    private final NotificationManager notificationManager;

    NotificationSender(Context context) {
        this.context = context;
        this.notificationManager = (NotificationManager) context.getSystemService("notification");
        if (Build.VERSION.SDK_INT >= 26) {
            NotificationChannel notificationChannel = new NotificationChannel(context.getPackageName(), CHANNEL_NAME, 3);
            this.notificationManager.createNotificationChannel(notificationChannel);
            this.channelId = notificationChannel.getId();
            return;
        }
        this.channelId = "";
    }

    public void downloadNotification(Schema.DownloadEntry downloadEntry, float f) {
        long jCurrentTimeMillis = System.currentTimeMillis();
        if (this.lastNotificationTime + 1000 > jCurrentTimeMillis) {
            return;
        }
        try {
            NotificationCompat.Builder builderCreateNotification = createNotification(downloadEntry.metadataJson.getString(Schema.DownloadEntry.MetadataJson.NOTIFICATION_PROGRESS_TITLE), ((int) (100.0f * f)) + "%", null, f, false);
            Intent data = new Intent().setComponent(new ComponentName(this.context.getPackageName(), Schema.SERVICE_NAME)).setAction(Schema.CANCEL_INTENT_ACTION).setData(downloadEntry.contentUri);
            data.putExtra("package_name", this.context.getPackageName());
            builderCreateNotification.addAction(new NotificationCompat.Action(0, "cancel download", PendingIntent.getService(this.context, 0, data, 1073741824)));
            this.notificationManager.notify(this.context.getPackageName(), downloadEntry.contentUri.hashCode(), builderCreateNotification.build());
            this.lastNotificationTime = jCurrentTimeMillis;
        } catch (JSONException unused) {
        }
    }

    public void finishNotification(Schema.DownloadEntry downloadEntry) {
        try {
            this.notificationManager.notify(this.context.getPackageName(), downloadEntry.contentUri.hashCode(), createNotification(downloadEntry.metadataJson.getString(Schema.DownloadEntry.MetadataJson.NOTIFICATION_COMPLETE_TITLE), downloadEntry.metadataJson.getString(Schema.DownloadEntry.MetadataJson.NOTIFICATION_COMPLETE_TEXT), downloadEntry.metadataJson.getString(Schema.DownloadEntry.MetadataJson.NOTIFICATION_COMPLETE_TV_ACTION_URI), 1.0f, true).build());
        } catch (JSONException unused) {
        }
    }

    public void errorNotification(Schema.DownloadEntry downloadEntry) {
        try {
            this.notificationManager.notify(this.context.getPackageName(), downloadEntry.contentUri.hashCode(), createNotification(downloadEntry.metadataJson.getString(Schema.DownloadEntry.MetadataJson.NOTIFICATION_ERROR_TITLE), downloadEntry.metadataJson.getString(Schema.DownloadEntry.MetadataJson.NOTIFICATION_ERROR_TEXT), null, -1.0f, true).build());
        } catch (JSONException unused) {
        }
    }

    public void clearNotification(Uri uri) {
        this.notificationManager.cancel(this.context.getPackageName(), uri.hashCode());
    }

    private void addClickAction(NotificationCompat.Builder builder, CharSequence charSequence, String str) {
        int iHashCode;
        if ("com.oculus.tv".equals(this.context.getPackageName())) {
            Intent intentPutExtra = new Intent().setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.MainActivity")).putExtra("intent_data", Uri.parse(TV_PANEL_SERVICE_NAME));
            if (TextUtils.isEmpty(str)) {
                iHashCode = 0;
            } else {
                iHashCode = str.hashCode();
                intentPutExtra.putExtra("uri", str);
            }
            builder.addAction(new NotificationCompat.Action(0, charSequence, PendingIntent.getActivity(this.context, iHashCode, intentPutExtra, 0)));
        }
    }

    private NotificationCompat.Builder createNotification(String str, String str2, String str3, float f, boolean z) {
        NotificationCompat.Builder builderAddExtras = new NotificationCompat.Builder(this.context, this.channelId).setContentTitle(str).setContentText(str2).setAutoCancel(true).addExtras(createVrShellExtras(f));
        if (this.iconBmp == null) {
            this.iconBmp = BitmapFactory.decodeResource(this.context.getResources(), R.drawable.omd_icon);
        }
        builderAddExtras.setLargeIcon(this.iconBmp);
        builderAddExtras.setSmallIcon(R.drawable.omd_icon);
        if (z) {
            builderAddExtras.setPriority(1);
        }
        addClickAction(builderAddExtras, f < 1.0f ? "see more" : "launch", str3);
        return builderAddExtras;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v2 */
    /* JADX WARN: Type inference failed for: r3v3, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r3v6 */
    private static Bundle createVrShellExtras(float f) {
        Bundle bundle = new Bundle();
        ?? r3 = (f < 0.0f || f >= 1.0f) ? 0 : 1;
        bundle.putBoolean("download_in_progress", r3);
        bundle.putInt("android.progress", r3);
        bundle.putBoolean("is_download", true);
        bundle.putBoolean("hide_dismiss", r3);
        if (r3 != 0) {
            f = Math.min(f + 0.01f, 1.0f);
        }
        bundle.putFloat("progress_bar_ratio", f);
        bundle.putBoolean("vrshell_aui_persist", true);
        bundle.putInt(NotificationConstants.KEY_PRIORITY, 1);
        bundle.putString(NotificationConstants.KEY_LARGE_IMAGE_TYPE, "detail");
        return bundle;
    }
}
