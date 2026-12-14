package com.oculus.metacam.notification;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.ContentUris;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.graphics.drawable.Icon;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.provider.MediaStore;
import android.util.Size;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.AppComponentStats;
import com.facebook.acra.ErrorReporter;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.metacam.R;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import java.io.File;
import java.util.LinkedList;
import java.util.Locale;
import java.util.Queue;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.Metadata;
import kotlin.io.CloseableKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.CharsKt__CharJVMKt;
import kotlin.text.Regex;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class InHmdNotificationManager implements WithALog {

    @NotNull
    public final Context context;

    @NotNull
    public final DeviceConfigClient deviceConfigClient;

    @NotNull
    public final NotificationManager notificationService;
    public final int notificationSmallIcon;

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final Queue<Integer> CURRENT_CAPTURE_NOTIFS = new LinkedList();

    @NotNull
    public static final String[] METADATA_PROJECTIONS = {"_id", "_data", "media_type", "_size", "height", "width", "date_added", "mime_type"};

    @Metadata
    public static final class Companion {
    }

    public InHmdNotificationManager(@NotNull Context context) {
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        Context applicationContext = context.getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        this.context = applicationContext;
        this.notificationSmallIcon = R.drawable.status_icon;
        this.deviceConfigClient = new DeviceConfigClient(context);
        Object systemService = context.getSystemService("notification");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.app.NotificationManager");
        this.notificationService = (NotificationManager) systemService;
    }

    private final void cancelNotificationsAboveLimit(int i) {
        while (!CURRENT_CAPTURE_NOTIFS.isEmpty() && CURRENT_CAPTURE_NOTIFS.size() > i) {
            Integer remove = CURRENT_CAPTURE_NOTIFS.remove();
            if (remove != null) {
                this.notificationService.cancel("cameraroll", remove.intValue());
            }
        }
    }

    @SuppressLint({"NewApi", "Range"})
    @VisibleForTesting
    @Nullable
    public final Uri generateUniversalShareSheetDeeplinkUri(@NotNull String str, @NotNull String str2, boolean z, long j) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        Intrinsics.$WrCheckParameter_V1_4(str2, 1);
        Cursor query = this.context.getContentResolver().query(MediaStore.Files.getContentUri("external"), METADATA_PROJECTIONS, "_data LIKE ?", new String[]{str}, null);
        try {
            Cursor cursor = query;
            if (cursor != null && cursor.moveToFirst()) {
                int i = cursor.getInt(cursor.getColumnIndex("date_added"));
                long j2 = cursor.getLong(cursor.getColumnIndex("_size"));
                int i2 = cursor.getInt(cursor.getColumnIndex("height"));
                int i3 = cursor.getInt(cursor.getColumnIndex("width"));
                String string = cursor.getString(cursor.getColumnIndex("mime_type"));
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(string);
                if (query != null) {
                    query.close();
                }
                String str3 = z ? "VIDEO" : "IMAGE";
                try {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("date", i);
                    jSONObject.put(TraceFieldType.Duration, j);
                    jSONObject.put("height", i2);
                    jSONObject.put("id", 0);
                    jSONObject.put("mimeType", string);
                    String str4 = str2;
                    Regex regex = new Regex("[.][^.]+$");
                    Intrinsics.$WrCheckParameter_V1_4(str4, 0);
                    String replaceFirst = regex.nativePattern.matcher(str4).replaceFirst("");
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(replaceFirst);
                    jSONObject.put(AppComponentStats.ATTRIBUTE_NAME, replaceFirst);
                    jSONObject.put("path", str);
                    jSONObject.put("size", j2);
                    jSONObject.put("source", "");
                    jSONObject.put("thumb", "");
                    jSONObject.put("type", str3);
                    jSONObject.put("width", i3);
                    jSONObject.put("appInfo", (Object) null);
                    JSONObject jSONObject2 = new JSONObject();
                    jSONObject2.put("mediaAttachment", jSONObject);
                    return new Uri.Builder().appendQueryParameter("payload", jSONObject2.toString()).appendQueryParameter("source", "aui_notification_max_view").appendQueryParameter("type", "user_media").build();
                } catch (JSONException e) {
                    logE(e, "Error building payload for share sheet: " + e, new Object[0]);
                    return null;
                }
            }
            try {
                WithALog.DefaultImpls.logE(this, "Couldn't load file: " + str, new Object[0]);
                if (query != null) {
                    query.close();
                }
                return null;
            } catch (Throwable th) {
                th = th;
                try {
                    throw th;
                } catch (Throwable th2) {
                    CloseableKt.closeFinally(query, th);
                    throw th2;
                }
            }
        } catch (Throwable th3) {
            th = th3;
        }
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, th, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    public final void showCaptureRecordingSucceed(@Nullable String str, @Nullable String str2, boolean z) {
        String string;
        String str3;
        String str4;
        Uri uri;
        long j;
        if (str == null) {
            return;
        }
        File file = new File(str);
        long deviceLong = this.deviceConfigClient.getDeviceLong("oculus_mobile_system_utilities:auto_sync_max_file_size");
        long j2 = ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE;
        boolean z2 = this.deviceConfigClient.getDeviceBoolean("oculus_mobile_system_utilities:oculus_cloud_sync_performance_improvement") && file.length() >= (deviceLong * j2) * j2;
        Bitmap bitmap = null;
        if (str2 != null) {
            try {
                if (1 != 0) {
                    Uri uri2 = MediaStore.Video.Media.EXTERNAL_CONTENT_URI;
                    CharsKt__CharJVMKt.checkRadix(10);
                    Uri withAppendedId = ContentUris.withAppendedId(uri2, Integer.parseInt(str2, 10));
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(withAppendedId);
                    bitmap = this.context.getContentResolver().loadThumbnail(withAppendedId, new Size(512, 384), null);
                } else {
                    Uri uri3 = MediaStore.Images.Media.EXTERNAL_CONTENT_URI;
                    CharsKt__CharJVMKt.checkRadix(10);
                    Uri withAppendedId2 = ContentUris.withAppendedId(uri3, Integer.parseInt(str2, 10));
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(withAppendedId2);
                    bitmap = this.context.getContentResolver().loadThumbnail(withAppendedId2, new Size(512, 384), null);
                }
            } catch (NumberFormatException e) {
                WithALog.DefaultImpls.logW(this, "could not parse media ID int: %s, isVideo: %b", str2, true, e);
            }
        }
        if (this.deviceConfigClient.getDeviceBoolean("oculus_mobile_core_2022:enable_capture_notif_feed_open_uss")) {
            string = this.context.getString(R.string.capture_recording_success_aui_message_v2);
        } else {
            string = this.context.getString(R.string.capture_recording_success_aui_message);
        }
        Intrinsics.$WrCheckExpression_V1_4_UNKNOWN(string);
        String string2 = this.context.getString(R.string.capture_recording_success_aui_title);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(string2);
        if (z && z2) {
            string = this.context.getString(R.string.capture_oversize_recording_success_aui_message);
        }
        AbstractVrNotifBuilder.ClientTrackingId clientTrackingId = AbstractVrNotifBuilder.ClientTrackingId.MS_CAPTURE_RECORDING_SUCCESS;
        boolean deviceBoolean = this.deviceConfigClient.getDeviceBoolean("oculus_capture_notif_with_thumbnail:enabled");
        AtomicInteger atomicInteger = NotificationIDIncrementers.mNotificationIncrementer;
        int incrementAndGet = atomicInteger.incrementAndGet();
        CURRENT_CAPTURE_NOTIFS.add(Integer.valueOf(incrementAndGet));
        if (!deviceBoolean) {
            cancelNotificationsAboveLimit(1);
        } else {
            cancelNotificationsAboveLimit(10);
        }
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        if (str != null) {
            str3 = "/?source=aui_notification_max_view&filepath=" + str;
        } else {
            str3 = "/?com.oculus.vrshell";
        }
        intent.putExtra("intent_data", SystemUXRoute.MEDIA_PREVIEW.path());
        intent.putExtra(TraceFieldType.Uri, str3);
        PendingIntent broadcast = PendingIntent.getBroadcast(this.context, incrementAndGet, intent, 67108864);
        boolean deviceBoolean2 = this.deviceConfigClient.getDeviceBoolean("oculus_casting:meta_quest_camera_panel_enabled");
        Icon createWithResource = Icon.createWithResource(this.context, R.drawable.sharing_app_icon);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(createWithResource);
        if (deviceBoolean2) {
            createWithResource = Icon.createWithResource(this.context, R.drawable.sharing_education_icon);
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(createWithResource);
        }
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(this.context);
        vrNotifBuilder.withId(incrementAndGet);
        VrNotifBuilder vrNotifBuilder2 = vrNotifBuilder;
        vrNotifBuilder2.isFirstParty(clientTrackingId);
        VrNotifBuilder vrNotifBuilder3 = vrNotifBuilder2;
        vrNotifBuilder3.withTag("cameraroll");
        VrNotifBuilder vrNotifBuilder4 = vrNotifBuilder3;
        vrNotifBuilder4.mNotifCategory = "social";
        VrNotifBuilder vrNotifBuilder5 = vrNotifBuilder4;
        String name = clientTrackingId.name();
        Locale locale = Locale.US;
        Intrinsics.$WrCheckExpression_V1_4_STATIC_FIELD(locale);
        String lowerCase = name.toLowerCase(locale);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(lowerCase);
        vrNotifBuilder5.ofNotifType(lowerCase);
        VrNotifBuilder vrNotifBuilder6 = vrNotifBuilder5;
        vrNotifBuilder6.withTitle(string2);
        VrNotifBuilder vrNotifBuilder7 = vrNotifBuilder6;
        vrNotifBuilder7.mSystemIconId = this.notificationSmallIcon;
        VrNotifBuilder vrNotifBuilder8 = vrNotifBuilder7;
        vrNotifBuilder8.withToast();
        VrNotifBuilder vrNotifBuilder9 = vrNotifBuilder8;
        vrNotifBuilder9.mWantsFeed = true;
        VrNotifBuilder vrNotifBuilder10 = vrNotifBuilder9;
        vrNotifBuilder10.withSound();
        VrNotifBuilder vrNotifBuilder11 = vrNotifBuilder10;
        if (string != null) {
            vrNotifBuilder11.withMessage(string);
        }
        if (bitmap != null) {
            vrNotifBuilder11.mMediaAttachment = bitmap;
        }
        if (broadcast != null) {
            vrNotifBuilder11.mBodyClickAction = broadcast;
        }
        vrNotifBuilder11.withAppIcon(createWithResource);
        if (this.deviceConfigClient.getDeviceBoolean("oculus_mobile_core_2022:enable_capture_notif_feed_open_uss")) {
            Intent intent2 = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent2.setPackage("com.oculus.vrshell");
            String str5 = null;
            if (str == null) {
                WithALog.DefaultImpls.logE(this, "File path is null.", new Object[0]);
            } else {
                File file2 = new File(str);
                if (!file2.exists()) {
                    WithALog.DefaultImpls.logE(this, "File path doesn't exist for: " + str, new Object[0]);
                } else if (file2.isDirectory()) {
                    WithALog.DefaultImpls.logE(this, "File path is actually a folder: " + str, new Object[0]);
                } else {
                    str5 = file2.getName();
                }
            }
            if (str5 == null) {
                str4 = "/?com.oculus.vrshell";
            } else {
                if (str == null) {
                    uri = null;
                } else {
                    if (1 != 0) {
                        j = 0;
                        try {
                            MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
                            mediaMetadataRetriever.setDataSource(str);
                            String extractMetadata = mediaMetadataRetriever.extractMetadata(9);
                            if (extractMetadata != null) {
                                j = Long.parseLong(extractMetadata) / 1000;
                            }
                        } catch (IllegalArgumentException e2) {
                            logE(e2, "Failed to retrive video length", new Object[0]);
                        }
                    } else {
                        j = 0;
                    }
                    uri = generateUniversalShareSheetDeeplinkUri(str, str5, true, j);
                }
                str4 = String.valueOf(uri);
            }
            intent2.putExtra("intent_data", SystemUXRoute.SHARE_SHEET_V2.path());
            intent2.putExtra(TraceFieldType.Uri, str4);
            PendingIntent broadcast2 = PendingIntent.getBroadcast(this.context, atomicInteger.incrementAndGet(), intent2, 0);
            if (broadcast2 != null) {
                vrNotifBuilder11.withAction(new Notification.Action.Builder(-1, "accept_cameraroll", broadcast2).build());
            }
        } else if (broadcast != null) {
            vrNotifBuilder11.withAction(new Notification.Action.Builder(-1, "accept_cameraroll", broadcast).build());
        }
        vrNotifBuilder11.show();
    }

    public final void showCastError() {
        String string = this.context.getString(R.string.streaming_error_notification_title);
        String string2 = this.context.getString(R.string.streaming_error_notification_message);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(string2);
        showNotification(string, string2, AbstractVrNotifBuilder.ClientTrackingId.MS_STREAMING_ERROR);
    }

    public final void showCastNotificationSent() {
        String string = this.context.getString(R.string.cast_notification_sent);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(string);
        showNotification(null, string, AbstractVrNotifBuilder.ClientTrackingId.MS_CAST_NOTIF_SENT);
    }

    public final void showCastStoppedByOtherCaptureAction() {
        String string = this.context.getString(R.string.streaming_error_notification_title);
        String string2 = this.context.getString(R.string.stopped_by_another_capture_notification_message);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(string2);
        showNotification(string, string2, AbstractVrNotifBuilder.ClientTrackingId.MS_STREAMING_ERROR);
    }

    private final void showNotification(String str, String str2, AbstractVrNotifBuilder.ClientTrackingId clientTrackingId) {
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(this.context);
        vrNotifBuilder.withId(NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet());
        VrNotifBuilder vrNotifBuilder2 = vrNotifBuilder;
        String name = clientTrackingId.name();
        Locale locale = Locale.US;
        Intrinsics.$WrCheckExpression_V1_4_STATIC_FIELD(locale);
        String lowerCase = name.toLowerCase(locale);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(lowerCase);
        vrNotifBuilder2.ofNotifType(lowerCase);
        VrNotifBuilder vrNotifBuilder3 = vrNotifBuilder2;
        clientTrackingId.name();
        Locale locale2 = Locale.US;
        Intrinsics.$WrCheckExpression_V1_4_STATIC_FIELD(locale2);
        String lowerCase2 = name.toLowerCase(locale2);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(lowerCase2);
        vrNotifBuilder3.withTag(lowerCase2);
        VrNotifBuilder vrNotifBuilder4 = vrNotifBuilder3;
        vrNotifBuilder4.isFirstParty(clientTrackingId);
        VrNotifBuilder vrNotifBuilder5 = vrNotifBuilder4;
        vrNotifBuilder5.withTitle(str);
        VrNotifBuilder vrNotifBuilder6 = vrNotifBuilder5;
        vrNotifBuilder6.withMessage(str2);
        VrNotifBuilder vrNotifBuilder7 = vrNotifBuilder6;
        vrNotifBuilder7.withAppIcon(Icon.createWithResource(this.context, this.notificationSmallIcon));
        VrNotifBuilder vrNotifBuilder8 = vrNotifBuilder7;
        vrNotifBuilder8.mWantsFeed = false;
        VrNotifBuilder vrNotifBuilder9 = vrNotifBuilder8;
        vrNotifBuilder9.withToast();
        VrNotifBuilder vrNotifBuilder10 = vrNotifBuilder9;
        vrNotifBuilder10.withSound();
        vrNotifBuilder10.show();
    }

    public final void showUnsupportedRecordingApp() {
        String string = this.context.getString(R.string.livestreaming_unsupported_application_message);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(string);
        showNotification(null, string, AbstractVrNotifBuilder.ClientTrackingId.MS_RECORDING_UNSUPPORTED_APP);
    }
}
