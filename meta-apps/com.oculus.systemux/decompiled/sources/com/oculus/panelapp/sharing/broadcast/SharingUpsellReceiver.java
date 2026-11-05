package com.oculus.panelapp.sharing.broadcast;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.provider.MediaStore;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.internal.Preconditions;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.receiver.BroadcastReceiverLike;
import com.facebook.secure.receiver.PublicStaticBroadcastReceiver;
import com.facebook.secure.trustedapp.TrustedCaller;
import com.oculus.notifications.NotificationsType;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.panelapp.sharing.R;
import com.oculus.panelapp.sharing.SharingPanelUtils;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Locale;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SharingUpsellReceiver extends PublicStaticBroadcastReceiver {
    private static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    private static final String DATA_PARAMETER = "intent_data";
    private static final String EXPECTED_ACTION = "com.oculus.panelapp.intent.action.SHARING_UPSELL";
    private static final String FBPERMISSION_SHARING_UPSELL = "com.oculus.systemux.fbpermission.SHARING_UPSELL";
    private static final String FILE_PATH_EXTRA = "file_path_extra";
    private static final String[] FILE_PROJECTION = {"_id", "_data"};
    private static final String IS_VIDEO_EXTRA = "is_video_extra";
    private static final String MEDIA_ID_EXTRA = "media_id_extra";
    private static final String SHARING_UPSELL_NOTIFICATION_TYPE = "oculus_sharing_upsell_notification";
    private static final String SHARING_UPSELL_SOURCE = "sharing_upsell";
    private static final String TAG = "SharingUpsellReceiver";
    private static final String URI_KEY = "uri";
    private final ActivityManagerUtils mActivityManagerUtils = new ActivityManagerUtils();
    private boolean isToastSent = false;

    @Override // com.facebook.secure.receiver.StaticBroadcastReceiverBase
    protected void doReceive(Context context, Intent intent, BroadcastReceiverLike broadcastReceiverLike) {
        if (!TrustedCaller.createWithFbPermission(FBPERMISSION_SHARING_UPSELL).isCallerAppTrusted(context, intent)) {
            Log.d(TAG, "Caller not trusted");
        } else {
            process(context, intent);
        }
    }

    public void process(Context context, Intent intent) {
        String action = intent.getAction();
        if (!EXPECTED_ACTION.equals(action)) {
            Log.d(TAG, "Skip. Unknown action is received: " + action);
            return;
        }
        if (isHomeEnv(context)) {
            Log.d(TAG, "Currently in HOME. Send notif.");
            sendNotification(context, intent, null);
        } else {
            Log.d(TAG, "User currently is NOT in Home. Wait for user back to HOME");
            listenToUserActivity(intent, context);
        }
    }

    private void listenToUserActivity(final Intent intent, final Context context) {
        this.mActivityManagerUtils.setForegroundActivityObserver(new ActivityManagerUtils.ForegroundActivityObserver() { // from class: com.oculus.panelapp.sharing.broadcast.-$$Lambda$SharingUpsellReceiver$TvrkY3_2UegEK-J_WtAp_tJO7Xg
            public final void onForegroundActivitiesChanged(int i, int i2, boolean z) {
                this.f$0.lambda$listenToUserActivity$0$SharingUpsellReceiver(context, intent, i, i2, z);
            }
        }, new Handler(Looper.getMainLooper()));
    }

    public /* synthetic */ void lambda$listenToUserActivity$0$SharingUpsellReceiver(Context context, Intent intent, int i, int i2, boolean z) {
        String foregroundApp = this.mActivityManagerUtils.getForegroundApp(context);
        if (z && "com.oculus.shellenv".equals(foregroundApp)) {
            Log.d(TAG, "User returns to Home. Send notfi now.");
            final ActivityManagerUtils activityManagerUtils = this.mActivityManagerUtils;
            activityManagerUtils.getClass();
            sendNotification(context, intent, new Runnable() { // from class: com.oculus.panelapp.sharing.broadcast.-$$Lambda$SharingUpsellReceiver$FfzWHfOK--PXpiJsZLza6sJ6dDo
                @Override // java.lang.Runnable
                public final void run() {
                    activityManagerUtils.clearForegroundActivityObserver();
                }
            });
        }
    }

    private boolean isHomeEnv(Context context) {
        return "com.oculus.shellenv".equals(this.mActivityManagerUtils.getForegroundApp(context));
    }

    @SuppressLint({"NewApi"})
    private void sendNotification(Context context, Intent intent, @Nullable Runnable runnable) {
        if (runnable != null) {
            runnable.run();
        }
        if (this.isToastSent) {
            Log.d(TAG, "Toast has been sent. Ignore...");
            return;
        }
        String stringExtra = intent.getStringExtra(MEDIA_ID_EXTRA);
        boolean booleanExtra = intent.getBooleanExtra(IS_VIDEO_EXTRA, false);
        String stringExtra2 = intent.getStringExtra(FILE_PATH_EXTRA);
        Log.d(TAG, "Media Id: " + stringExtra + ", is video: " + booleanExtra + ", file path: " + stringExtra2);
        Notification.Action actionBuildAction = null;
        int nextNotificationId = NotificationIDIncrementers.getNextNotificationId();
        if (stringExtra != null || stringExtra2 != null) {
            if (stringExtra2 == null) {
                Preconditions.checkNotNull(stringExtra);
                stringExtra2 = getMediaFilePathFromMediaId(stringExtra, context);
                Log.d(TAG, "Filepath was null, generate from mediaId: " + stringExtra2);
            }
            actionBuildAction = SharingPanelUtils.buildAction(context, generateUniversalShareSheetIntent(stringExtra2, booleanExtra, context), nextNotificationId, Icon.createWithResource(context, R.drawable.sharing_icon), SHARING_UPSELL_NOTIFICATION_TYPE);
        }
        final VrNotifBuilder vrNotifBuilderWithFeed = new VrNotifBuilder(context).withId(nextNotificationId).withTag(SHARING_UPSELL_NOTIFICATION_TYPE).ofNotifType(AbstractVrNotifBuilder.ClientTrackingId.OCULUS_SHARING_UPSELL.name().toLowerCase(Locale.US)).isFirstParty(AbstractVrNotifBuilder.ClientTrackingId.OCULUS_SHARING_UPSELL).forCategory(NotificationsType.URI_SOCIAL).withTitle(context.getString(booleanExtra ? R.string.upsell_video_title : R.string.upsell_photo_title)).withMessage(context.getString(booleanExtra ? R.string.upsell_video_message : R.string.upsell_photo_message)).withToast().withFeed();
        Optional<Bitmap> thumbnailBitmap = SharingPanelUtils.getThumbnailBitmap(stringExtra, booleanExtra, context);
        if (thumbnailBitmap.isPresent()) {
            vrNotifBuilderWithFeed.withAppIcon(thumbnailBitmap.get());
        } else {
            Log.e(TAG, "No thumbnail for media ID: " + stringExtra + ", isVideo: " + booleanExtra);
            vrNotifBuilderWithFeed.withAppIcon(Icon.createWithResource(context, R.drawable.sharing_icon));
        }
        Optional optionalFlatMap = Optional.ofNullable(actionBuildAction).flatMap(new Function() { // from class: com.oculus.panelapp.sharing.broadcast.-$$Lambda$SharingUpsellReceiver$_1iPWqaiBNiPVOBHtnHT4Uli3qY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Optional.ofNullable(((Notification.Action) obj).actionIntent);
            }
        });
        vrNotifBuilderWithFeed.getClass();
        optionalFlatMap.ifPresent(new Consumer() { // from class: com.oculus.panelapp.sharing.broadcast.-$$Lambda$3FmIUh1c3FyB367m2WUxQUzo0RA
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                vrNotifBuilderWithFeed.withBodyClickAction((PendingIntent) obj);
            }
        });
        vrNotifBuilderWithFeed.show();
        this.isToastSent = true;
    }

    @SuppressLint({"NewApi"})
    private static Intent generateUniversalShareSheetIntent(String str, boolean z, Context context) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.putExtra("intent_data", SystemUXRoute.SHARE_SHEET_V2.path());
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        intent.putExtra("uri", SharingPanelUtils.generateUniversalShareSheetDeeplinkUri(context, str, z, SHARING_UPSELL_SOURCE).orElse(Uri.EMPTY));
        return intent;
    }

    @SuppressLint({"InlinedApi"})
    private static String getMediaFilePathFromMediaId(String str, Context context) {
        Cursor cursorQuery = context.getContentResolver().query(MediaStore.Files.getContentUri("external"), FILE_PROJECTION, "_id = ?", new String[]{str}, null);
        if (cursorQuery != null) {
            try {
                if (cursorQuery.moveToFirst()) {
                    String string = cursorQuery.getString(cursorQuery.getColumnIndex("_data"));
                    cursorQuery.close();
                    return (String) Optional.ofNullable(string).orElse("");
                }
            } catch (Throwable th) {
                if (cursorQuery != null) {
                    try {
                        cursorQuery.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        }
        Log.d(TAG, "Couldn't load file for media id: " + str);
        if (cursorQuery != null) {
            cursorQuery.close();
        }
        return "";
    }
}
