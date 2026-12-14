package com.oculus.panelapp.messengercall.util;

import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.Icon;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.hyperspace.callexclusion.CallExclusionManager;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Platform;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengercallhelpers.DeepLinker;
import com.oculus.socialplatform.R;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotifications.util.NotificationsSoundLoop;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import java.util.Arrays;
import java.util.List;
import java.util.Optional;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.Consumer;
import java.util.function.IntConsumer;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C0P1;
import kotlin.C15G;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallNotificationHelper {
    public static final int ACCEPT_BUTTON_ICON_R = 2131230821;
    public static final String CALL_TRANSFER_NOTIFICATION_TAG = "oculus_messenger_call_call_transfer";
    public static final int DECLINE_BUTTON_ICON_R = 2131230916;
    public static final int ERROR_ICON_R = 2131231096;
    public static final String GENERIC_NOTIFICATION_TAG = "oculus_messenger_call";
    public static final String INCOMING_CALL_NOTIFICATION_TAG = "oculus_messenger_call_incoming";
    public static final int MAX_MISSED_CALL_NOTIFS = 10;
    public static final String MISSED_CALL_ACTION_TITLE = "see more";
    public static final String MISSED_CALL_NOTIFICATION_TAG = "oculus_messenger_call_missed_incoming";
    public static final String NOTIFICATION_CATEGORY = "social";
    public static final String NOTIFICATION_EXTRA_ACTION_TYPE = "action_type";
    public static final String NOTIFICATION_EXTRA_CALLER_NAME = "caller_name";
    public static final String NOTIFICATION_EXTRA_CALL_APP = "call_app";
    public static final String NOTIFICATION_EXTRA_CALL_HANDLE = "call_handle";
    public static final String NOTIFICATION_EXTRA_MISSED_CALL_DEEPLINK = "missed_call_deeplink";
    public static final String NOTIFICATION_EXTRA_NUM_REMOTE_CALLEES = "num_remote_callees";
    public static final String NOTIFICATION_EXTRA_PASSED_INTEGRITY_CHECK = "passed_integrity_check";
    public static final String NOTIFICATION_EXTRA_PROFILE_PICTURE = "profile_picture";
    public static final String NOTIFICATION_EXTRA_THREAD_KEY = "thread_key";
    public static final String NOTIF_RECEIVER_COMPONENT = "com.oculus.panelapp.messengercall.receivers.IncomingCallNotificationReceiver";
    public static final String RESPONSE_INTENT_ACTION = "com.oculus.panelapp.messengercall.INCOMING_CALL_RESPONSE";
    public static final String SOCIAL_PLATFORM_PACKAGE = "com.oculus.socialplatform";
    public static final int STARTING_MISSED_CALL_NOTIF_ID = 0;
    public static final String TAG = "CallNotificationHelper";
    public static final int TOAST_ONLY_NOTIF_ID = 0;
    public static final AtomicInteger sIncomingCallNotifId = new AtomicInteger(0);
    public final Context mContext;
    public final NotificationIconCreator mIconCreator;

    @Nullable
    public final NotificationManager mNotificationManager;
    public final AtomicInteger sMissedCallNotifId;

    private String getIncomingCallTitle(String str, int i) {
        Resources resources;
        int i2;
        Object[] objArr;
        if (i > 1) {
            resources = this.mContext.getResources();
            i2 = R.string.incoming_group_call_notification_body_more_than_two_callees;
            objArr = AnonymousClass001.A1b(str, i);
        } else {
            if (i != 1) {
                return str;
            }
            resources = this.mContext.getResources();
            i2 = R.string.incoming_group_call_notification_body_two_callees;
            objArr = new Object[]{str};
        }
        return resources.getString(i2, objArr);
    }

    @RequiresApi(api = 26)
    public void buildAndShowCalleeBusy(@Nullable String str, @Nullable String str2, @Nullable Runnable runnable) {
        Context context = this.mContext;
        if (Platform.stringIsNullOrEmpty(str)) {
            str = null;
        }
        buildAndShowToastOnlyNotification(C1Gd.A0n(context, Optional.ofNullable(str).orElse(this.mContext.getString(R.string.callee_default_name)), R.string.callee_is_busy_title), ERROR_ICON_R, null, str2, runnable);
    }

    @RequiresApi(api = 26)
    public int buildAndShowToastOnlyNotification(String str, int i, @Nullable Integer num) {
        return buildAndShowToastOnlyNotification(str, i, num, null, null);
    }

    @RequiresApi(api = 26)
    private Notification.Action buildAction(Intent intent, int i, @Nullable Icon icon, String str) {
        C15G c15g = new C15G();
        c15g.A03(intent, this.mContext.getClassLoader());
        return new Notification.Action.Builder(icon, str, c15g.A02(this.mContext, i, 268435456)).build();
    }

    private Intent buildIncomingResponseIntent(IncomingCallActionType incomingCallActionType, long j, boolean z, @Nullable String str) {
        Intent A09 = C1Ge.A09(RESPONSE_INTENT_ACTION);
        C1Gc.A1A(A09.putExtra("action_type", incomingCallActionType).putExtra(NOTIFICATION_EXTRA_PASSED_INTEGRITY_CHECK, z).putExtra(NOTIFICATION_EXTRA_CALL_HANDLE, j), "com.oculus.socialplatform", NOTIF_RECEIVER_COMPONENT);
        if (!TextUtils.isEmpty(str)) {
            A09.putExtra("thread_key", str);
        }
        return A09;
    }

    public static Bitmap drawableToBitmap(Drawable drawable) {
        Bitmap bitmap;
        if ((drawable instanceof BitmapDrawable) && (bitmap = ((BitmapDrawable) drawable).getBitmap()) != null) {
            return bitmap;
        }
        Bitmap createBitmap = Bitmap.createBitmap(drawable.getIntrinsicWidth(), drawable.getIntrinsicHeight(), Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(createBitmap);
        drawable.setBounds(0, 0, canvas.getWidth(), canvas.getHeight());
        drawable.draw(canvas);
        return createBitmap;
    }

    private List<StatusBarNotification> getActiveIncomingNotifications() {
        NotificationManager notificationManager = this.mNotificationManager;
        return notificationManager == null ? ImmutableList.of() : AnonymousClass001.A0v(Arrays.stream(notificationManager.getActiveNotifications()).filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda7
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean equals;
                equals = "oculus_messenger_call_incoming".equals(((StatusBarNotification) obj).getTag());
                return equals;
            }
        }));
    }

    private int getMissedCallNotificationId() {
        NotificationManager notificationManager = this.mNotificationManager;
        if (notificationManager == null) {
            return 0;
        }
        List A0v = AnonymousClass001.A0v(Arrays.stream(notificationManager.getActiveNotifications()).filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda8
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean equals;
                equals = CallNotificationHelper.MISSED_CALL_NOTIFICATION_TAG.equals(((StatusBarNotification) obj).getTag());
                return equals;
            }
        }));
        if (A0v.size() >= 10) {
            this.mNotificationManager.cancel(MISSED_CALL_NOTIFICATION_TAG, A0v.stream().mapToInt(CallNotificationHelper$$ExternalSyntheticLambda10.INSTANCE).min().getAsInt());
        }
        return this.sMissedCallNotifId.incrementAndGet();
    }

    private String getMissedCallTitle(String str, int i) {
        Resources resources = this.mContext.getResources();
        int i2 = R.string.missed_call_notification_title;
        if (i > 0) {
            i2 = R.string.missed_group_call_notification_title;
        }
        return C1Gc.A0q(resources, str, i2);
    }

    @RequiresApi(api = 26)
    public int buildAndShowCallTransferNotification(long j, final int i, final String str, boolean z, boolean z2, CallExclusionManager callExclusionManager, @Nullable String str2, @Nullable final String str3, final int i2) {
        int i3;
        boolean A1Z;
        final int addAndGet = sIncomingCallNotifId.addAndGet(2);
        try {
            A1Z = C1Ge.A1Z(callExclusionManager.getActiveCallPackageName());
            i3 = R.string.incoming_call_accept_and_end_party;
        } catch (UnsupportedOperationException e) {
            C0P1.A05(TAG, "Can't get active call package name due to timeout, defaulting to no active call... ", e);
        }
        if (!A1Z) {
            i3 = R.string.incoming_call_accept;
        }
        int i4 = R.string.incoming_call_application_name;
        if (z2) {
            i4 = R.string.incoming_call_application_name_encrypted;
        }
        String string = this.mContext.getResources().getString(R.string.call_transfer_tile);
        callExclusionManager.cleanupResources();
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(this.mContext);
        vrNotifBuilder.mId = addAndGet;
        vrNotifBuilder.mNotifType = CALL_TRANSFER_NOTIFICATION_TAG;
        vrNotifBuilder.mNotifCategory = "social";
        int i5 = ACCEPT_BUTTON_ICON_R;
        vrNotifBuilder.mSystemIconId = i5;
        vrNotifBuilder.mTitle = string;
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.mWantsFeed = true;
        vrNotifBuilder.mWantsSound = true;
        vrNotifBuilder.mSoundLoop = NotificationsSoundLoop.CALLING;
        vrNotifBuilder.mDisplayDuration = NotificationsDisplayDuration.CALLING;
        vrNotifBuilder.mSoundResource = R.raw.mivr_traditional_ringtone;
        vrNotifBuilder.mActionDisplayType = NotificationActionConstants.ICONABLE;
        vrNotifBuilder.withAction(buildAction(buildIncomingResponseIntent(IncomingCallActionType.ACCEPT, j, z, str2), addAndGet, Icon.createWithResource(this.mContext, i5), C1Gd.A0m(this.mContext, i3)));
        vrNotifBuilder.withAction(buildAction(buildIncomingResponseIntent(IncomingCallActionType.DECLINE, j, z, str2), addAndGet - 1, Icon.createWithResource(this.mContext, DECLINE_BUTTON_ICON_R), this.mContext.getResources().getString(R.string.incoming_call_decline)));
        vrNotifBuilder.mAppNameOverride = this.mContext.getResources().getString(i4);
        vrNotifBuilder.toBuilder(new Consumer() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda5
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CallNotificationHelper.this.m559xc3a97010(str3, str, i, i2, addAndGet, (Notification.Builder) obj);
            }
        });
        return addAndGet;
    }

    @RequiresApi(api = 26)
    public int buildAndShowGeneralErrorNotification() {
        return buildAndShowToastOnlyNotification(this.mContext.getString(R.string.something_went_wrong_message), ERROR_ICON_R);
    }

    @RequiresApi(api = 26)
    public int buildAndShowUserAlreadyOnCallErrorNotification() {
        return buildAndShowToastOnlyNotification(this.mContext.getString(R.string.already_on_call_notification_message), ERROR_ICON_R);
    }

    public void dismissIncomingNotification() {
        final NotificationManager A07 = C1Ge.A07(this.mContext);
        if (A07 != null) {
            getActiveIncomingNotifications().stream().mapToInt(CallNotificationHelper$$ExternalSyntheticLambda10.INSTANCE).forEach(new IntConsumer() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda6
                @Override // java.util.function.IntConsumer
                public final void accept(int i) {
                    A07.cancel("oculus_messenger_call_incoming", i);
                }
            });
        }
    }

    /* renamed from: lambda$buildAndShowCallTransferNotification$3$com-oculus-panelapp-messengercall-util-CallNotificationHelper, reason: not valid java name */
    public /* synthetic */ void m559xc3a97010(String str, String str2, int i, int i2, int i3, Notification.Builder builder) {
        Drawable drawable = this.mContext.getResources().getDrawable(ACCEPT_BUTTON_ICON_R);
        if (drawable != null) {
            Bitmap drawableToBitmap = drawableToBitmap(drawable);
            builder.setSmallIcon(Icon.createWithBitmap(drawableToBitmap));
            builder.setLargeIcon(drawableToBitmap);
        }
        Bundle A00 = AnonymousClass002.A00();
        A00.putString(NOTIFICATION_EXTRA_MISSED_CALL_DEEPLINK, str);
        A00.putString("caller_name", str2);
        A00.putInt(NOTIFICATION_EXTRA_NUM_REMOTE_CALLEES, i);
        A00.putInt(NOTIFICATION_EXTRA_CALL_APP, i2);
        builder.addExtras(A00);
        NotificationManager notificationManager = this.mNotificationManager;
        if (notificationManager != null) {
            notificationManager.notify(CALL_TRANSFER_NOTIFICATION_TAG, i3, builder.build());
        }
    }

    /* renamed from: lambda$buildAndShowIncomingCallNotification$4$com-oculus-panelapp-messengercall-util-CallNotificationHelper, reason: not valid java name */
    public /* synthetic */ void m560xa05aa70c(Bitmap bitmap, String str, String str2, int i, int i2, int i3, Notification.Builder builder) {
        if (bitmap != null) {
            builder.setLargeIcon(bitmap);
        } else {
            Drawable drawable = this.mContext.getResources().getDrawable(ACCEPT_BUTTON_ICON_R);
            if (drawable != null) {
                Bitmap drawableToBitmap = drawableToBitmap(drawable);
                builder.setSmallIcon(Icon.createWithBitmap(drawableToBitmap));
                builder.setLargeIcon(drawableToBitmap);
            }
        }
        Bundle A00 = AnonymousClass002.A00();
        A00.putString(NOTIFICATION_EXTRA_MISSED_CALL_DEEPLINK, str);
        A00.putParcelable(NOTIFICATION_EXTRA_PROFILE_PICTURE, bitmap);
        A00.putString("caller_name", str2);
        A00.putInt(NOTIFICATION_EXTRA_NUM_REMOTE_CALLEES, i);
        A00.putInt(NOTIFICATION_EXTRA_CALL_APP, i2);
        builder.addExtras(A00);
        NotificationManager notificationManager = this.mNotificationManager;
        if (notificationManager != null) {
            notificationManager.notify("oculus_messenger_call_incoming", i3, builder.build());
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0022  */
    /* renamed from: lambda$buildAndShowMissedCallNotification$2$com-oculus-panelapp-messengercall-util-CallNotificationHelper, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ void m561xa80fbbf(android.graphics.Bitmap r4, int r5, android.app.Notification.Builder r6) {
        /*
            r3 = this;
            if (r4 != 0) goto L1b
            android.content.Context r0 = r3.mContext
            android.content.res.Resources r1 = r0.getResources()
            int r0 = com.oculus.panelapp.messengercall.util.CallNotificationHelper.DECLINE_BUTTON_ICON_R
            android.graphics.drawable.Drawable r0 = r1.getDrawable(r0)
            if (r0 == 0) goto L1e
            android.graphics.Bitmap r4 = drawableToBitmap(r0)
            android.graphics.drawable.Icon r0 = android.graphics.drawable.Icon.createWithBitmap(r4)
            r6.setSmallIcon(r0)
        L1b:
            r6.setLargeIcon(r4)
        L1e:
            android.app.NotificationManager r2 = r3.mNotificationManager
            if (r2 == 0) goto L2c
            android.app.Notification r1 = r6.build()
            java.lang.String r0 = "oculus_messenger_call_missed_incoming"
            r2.notify(r0, r5, r1)
        L2c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.util.CallNotificationHelper.m561xa80fbbf(android.graphics.Bitmap, int, android.app.Notification$Builder):void");
    }

    /* renamed from: lambda$buildAndShowToastOnlyNotification$7$com-oculus-panelapp-messengercall-util-CallNotificationHelper, reason: not valid java name */
    public /* synthetic */ void m562xa98046f8(Notification.Builder builder, Runnable runnable, Notification.Builder builder2) {
        NotificationManager notificationManager = this.mNotificationManager;
        if (notificationManager != null) {
            notificationManager.notify(GENERIC_NOTIFICATION_TAG, 0, builder.build());
        }
        if (runnable != null) {
            runnable.run();
        }
    }

    /* renamed from: lambda$buildAndShowToastOnlyNotification$8$com-oculus-panelapp-messengercall-util-CallNotificationHelper, reason: not valid java name */
    public /* synthetic */ void m563x9d0fcb39(String str, final Runnable runnable, final Notification.Builder builder) {
        withPicture(builder, str, new Consumer() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CallNotificationHelper.this.m562xa98046f8(builder, runnable, (Notification.Builder) obj);
            }
        });
    }

    @RequiresApi(api = 26)
    public CallNotificationHelper(Context context, NotificationIconCreator notificationIconCreator) {
        this.mContext = context;
        NotificationManager A07 = C1Ge.A07(context);
        this.mNotificationManager = A07;
        this.mIconCreator = notificationIconCreator;
        this.sMissedCallNotifId = new AtomicInteger(A07 != null ? Arrays.stream(A07.getActiveNotifications()).filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda9
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return CallNotificationHelper.lambda$new$0((StatusBarNotification) obj);
            }
        }).mapToInt(CallNotificationHelper$$ExternalSyntheticLambda10.INSTANCE).max().orElse(0) : 0);
    }

    public static /* synthetic */ boolean lambda$new$0(StatusBarNotification statusBarNotification) {
        return statusBarNotification.getId() > 0 && MISSED_CALL_NOTIFICATION_TAG.equals(statusBarNotification.getTag());
    }

    public static /* synthetic */ void lambda$withPicture$9(Notification.Builder builder, Consumer consumer, Bitmap bitmap) {
        builder.setLargeIcon(bitmap);
        consumer.accept(builder);
    }

    @RequiresApi(api = 26)
    private void withPicture(final Notification.Builder builder, @Nullable String str, final Consumer<Notification.Builder> consumer) {
        if (TextUtils.isEmpty(str)) {
            consumer.accept(builder);
        } else {
            this.mIconCreator.getPicture(str, new Consumer() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda0
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    CallNotificationHelper.lambda$withPicture$9(builder, consumer, (Bitmap) obj);
                }
            });
        }
    }

    @RequiresApi(api = 26)
    public void buildAndShowMissedCallNotification(String str, int i, @Nullable final Bitmap bitmap, String str2, int i2) {
        String missedCallTitle = getMissedCallTitle(str, i);
        Intent buildLaunchCallTabletIntent = DeepLinker.buildLaunchCallTabletIntent(this.mContext, str2, true, i2);
        final int missedCallNotificationId = getMissedCallNotificationId();
        Notification.Action buildAction = buildAction(buildLaunchCallTabletIntent, missedCallNotificationId, null, MISSED_CALL_ACTION_TITLE);
        Context context = this.mContext;
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(context);
        vrNotifBuilder.mId = missedCallNotificationId;
        C1Gf.A0Z(vrNotifBuilder, MISSED_CALL_NOTIFICATION_TAG);
        vrNotifBuilder.mSystemIconId = DECLINE_BUTTON_ICON_R;
        vrNotifBuilder.mAppNameOverride = context.getResources().getString(R.string.incoming_call_application_name);
        vrNotifBuilder.mTitle = missedCallTitle;
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.mWantsFeed = true;
        vrNotifBuilder.withAction(buildAction);
        PendingIntent pendingIntent = buildAction.actionIntent;
        if (pendingIntent != null) {
            vrNotifBuilder.mBodyClickAction = pendingIntent;
        }
        vrNotifBuilder.toBuilder(new Consumer() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CallNotificationHelper.this.m561xa80fbbf(bitmap, missedCallNotificationId, (Notification.Builder) obj);
            }
        });
    }

    @Nullable
    public StatusBarNotification getActiveIncomingCallNotification() {
        return getActiveIncomingNotifications().stream().findFirst().orElse(null);
    }

    public boolean isIncomingCallNotifActive() {
        return AnonymousClass001.A1R(getActiveIncomingNotifications().size());
    }

    @RequiresApi(api = 26)
    public int buildAndShowIncomingCallNotification(long j, final int i, final String str, boolean z, boolean z2, CallExclusionManager callExclusionManager, @Nullable final Bitmap bitmap, @Nullable String str2, @Nullable final String str3, final int i2) {
        int i3;
        boolean A1Z;
        final int addAndGet = sIncomingCallNotifId.addAndGet(2);
        try {
            A1Z = C1Ge.A1Z(callExclusionManager.getActiveCallPackageName());
            i3 = R.string.incoming_call_accept_and_end_party;
        } catch (UnsupportedOperationException e) {
            C0P1.A05(TAG, "Can't get active call package name due to timeout, defaulting to no active call... ", e);
        }
        if (!A1Z) {
            i3 = R.string.incoming_call_accept;
        }
        int i4 = R.string.incoming_call_application_name;
        if (z2) {
            i4 = R.string.incoming_call_application_name_encrypted;
        }
        callExclusionManager.cleanupResources();
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(this.mContext);
        vrNotifBuilder.mId = addAndGet;
        vrNotifBuilder.mNotifType = "oculus_messenger_call_incoming";
        vrNotifBuilder.mNotifCategory = "social";
        int i5 = ACCEPT_BUTTON_ICON_R;
        vrNotifBuilder.mSystemIconId = i5;
        vrNotifBuilder.mTitle = getIncomingCallTitle(str, i);
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.mWantsFeed = true;
        vrNotifBuilder.mWantsSound = true;
        vrNotifBuilder.mSoundLoop = NotificationsSoundLoop.CALLING;
        vrNotifBuilder.mDisplayDuration = NotificationsDisplayDuration.CALLING;
        vrNotifBuilder.mSoundResource = R.raw.mivr_traditional_ringtone;
        vrNotifBuilder.mActionDisplayType = NotificationActionConstants.ICONABLE;
        vrNotifBuilder.withAction(buildAction(buildIncomingResponseIntent(IncomingCallActionType.ACCEPT, j, z, str2), addAndGet, Icon.createWithResource(this.mContext, i5), C1Gd.A0m(this.mContext, i3)));
        vrNotifBuilder.withAction(buildAction(buildIncomingResponseIntent(IncomingCallActionType.DECLINE, j, z, str2), addAndGet - 1, Icon.createWithResource(this.mContext, DECLINE_BUTTON_ICON_R), this.mContext.getResources().getString(R.string.incoming_call_decline)));
        Resources resources = this.mContext.getResources();
        if (i > 0) {
            vrNotifBuilder.mAppNameOverride = resources.getString(i4);
        } else {
            vrNotifBuilder.mMessage = resources.getString(R.string.incoming_call_notification_body);
        }
        vrNotifBuilder.toBuilder(new Consumer() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CallNotificationHelper.this.m560xa05aa70c(bitmap, str3, str, i, i2, addAndGet, (Notification.Builder) obj);
            }
        });
        return addAndGet;
    }

    @RequiresApi(api = 26)
    public int buildAndShowToastOnlyNotification(String str, int i) {
        return buildAndShowToastOnlyNotification(str, i, null, null, null);
    }

    @RequiresApi(api = 26)
    public int buildAndShowToastOnlyNotification(String str, int i, @Nullable Integer num, @Nullable final String str2, @Nullable final Runnable runnable) {
        Context context = this.mContext;
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(context);
        vrNotifBuilder.mId = 0;
        C1Gf.A0Z(vrNotifBuilder, GENERIC_NOTIFICATION_TAG);
        vrNotifBuilder.mTitle = str;
        vrNotifBuilder.mSystemIconId = i;
        vrNotifBuilder.mAppNameOverride = context.getResources().getString(R.string.incoming_call_application_name);
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.mWantsSound = true;
        if (num != null) {
            vrNotifBuilder.mSoundResource = num.intValue();
        }
        vrNotifBuilder.toBuilder(new Consumer() { // from class: com.oculus.panelapp.messengercall.util.CallNotificationHelper$$ExternalSyntheticLambda4
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CallNotificationHelper.this.m563x9d0fcb39(str2, runnable, (Notification.Builder) obj);
            }
        });
        return 0;
    }
}
