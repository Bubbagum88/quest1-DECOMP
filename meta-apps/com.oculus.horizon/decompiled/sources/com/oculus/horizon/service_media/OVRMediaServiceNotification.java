package com.oculus.horizon.service_media;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.drawable.Icon;
import android.provider.MediaStore;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.R;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.horizon.service_media.DC;
import com.oculus.horizon.service_media.sharing.SharingNotificationUtilities;
import com.oculus.os.PreferencesManager;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import java.util.Queue;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class OVRMediaServiceNotification {
    public static final String ACCEPT_CAMERAROLL = "accept_cameraroll";
    public static final String AUI_MAXVIEW_SOURCE = "aui_notification_max_view";
    public static final String CAMERAROLL_TAG = "cameraroll";
    public static final Queue<Integer> CURRENT_CAPTURE_NOTIFS = C08540qd.A0s();
    public static final String EXTRA_NOTIFICATION_TYPE = "oculus_notification_type";
    public static final String KEY_AUI_INTENT_DATA = "intent_data";
    public static final String KEY_AUI_URI_EXTRAS = "uri";
    public static final int MAX_CAPTURE_NOTIFS = 1;
    public static final int MAX_CAPTURE_THUMBNAIL_NOTIFS = 10;

    @VisibleForTesting
    public static final String MEDIA_SYNC_ENABLED_PREF_KEY = "media_sync_enabled";
    public static final int NOTIFICATION_SMALL_ICON = 2131230753;
    public static final String TAG = "OVRMediaServiceNotification";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public final InterfaceC04230eN<NotificationManager> mNotificationService;
    public final InterfaceC04230eN<SharingNotificationUtilities> mSharingNotificationUtilitiesLazy;
    public final InterfaceC04230eN<ExternalPlatformLocal> mExternalPlatformLocal = C08530qc.A0G(AnonymousClass123.A3N);
    public final PreferencesManager mPreferencesManager = new PreferencesManager();
    public final ImmutableList<String> mBlacklistLivestreamingPackages = ImmutableList.A05("com.samsung.android.hmt.vrsystem");
    public final ImmutableList<String> mBlacklistNowStreamingPackages = ImmutableList.A06("com.oculus.vrshell", "com.oculus.socialplatform");

    /* JADX WARN: Removed duplicated region for block: B:8:0x0031  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08(@javax.annotation.Nullable java.lang.String r14, @javax.annotation.Nullable java.lang.String r15) {
        /*
            r13 = this;
            r11 = r14
            if (r14 == 0) goto Ld2
            java.io.File r2 = kotlin.AnonymousClass000.A0D(r14)
            r6 = r13
            X.0eN<com.oculus.deviceconfigclient.DeviceConfigClient> r0 = r13.mDeviceConfigClient
            com.oculus.deviceconfigclient.DeviceConfigClientBase r1 = kotlin.C08530qc.A0P(r0)
            java.lang.String r0 = "oculus_mobile_system_utilities:auto_sync_max_file_size"
            long r3 = r1.A0D(r0)
            r0 = 1048576(0x100000, double:5.180654E-318)
            long r3 = r3 * r0
            X.0eN<com.oculus.deviceconfigclient.DeviceConfigClient> r0 = r13.mDeviceConfigClient
            com.oculus.deviceconfigclient.DeviceConfigClientBase r1 = kotlin.C08530qc.A0P(r0)
            java.lang.String r0 = "oculus_mobile_system_utilities:oculus_cloud_sync_performance_improvement"
            boolean r0 = r1.A0G(r0)
            r5 = 0
            r12 = 1
            if (r0 == 0) goto L31
            long r1 = r2.length()
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            r4 = 1
            if (r0 >= 0) goto L32
        L31:
            r4 = 0
        L32:
            com.oculus.os.PreferencesManager r1 = r13.mPreferencesManager
            java.lang.String r0 = "media_sync_enabled"
            android.util.Pair r1 = r1.getBoolean(r0)
            java.lang.Object r0 = r1.first
            boolean r0 = kotlin.AnonymousClass000.A1X(r0)
            if (r0 == 0) goto L4b
            java.lang.Object r0 = r1.second
            boolean r0 = kotlin.AnonymousClass000.A1X(r0)
            if (r0 == 0) goto L4b
            r5 = 1
        L4b:
            r7 = 0
            if (r15 == 0) goto L77
            r1 = 10
            X.0eN<android.content.Context> r0 = r13.mContext     // Catch: java.lang.NumberFormatException -> L64
            android.content.Context r0 = kotlin.C08520qb.A0A(r0)     // Catch: java.lang.NumberFormatException -> L64
            android.content.ContentResolver r2 = r0.getContentResolver()     // Catch: java.lang.NumberFormatException -> L64
            int r0 = java.lang.Integer.parseInt(r15, r1)     // Catch: java.lang.NumberFormatException -> L64
            long r0 = (long) r0     // Catch: java.lang.NumberFormatException -> L64
            android.graphics.Bitmap r7 = android.provider.MediaStore.Video.Thumbnails.getThumbnail(r2, r0, r12, r7)     // Catch: java.lang.NumberFormatException -> L64
            goto L77
        L64:
            r3 = move-exception
            java.lang.String r2 = com.oculus.horizon.service_media.OVRMediaServiceNotification.TAG
            r0 = 3
            java.lang.Object[] r1 = kotlin.C08530qc.A1a(r15, r0)
            kotlin.C08530qc.A1P(r1, r12, r12)
            r0 = 2
            r1[r0] = r3
            java.lang.String r0 = "could not parse media ID int: %s, isVideo: %b"
            kotlin.C0Qr.A0R(r2, r0, r1)
        L77:
            X.0eN<com.oculus.deviceconfigclient.DeviceConfigClient> r0 = r13.mDeviceConfigClient
            com.oculus.deviceconfigclient.DeviceConfigClientBase r1 = kotlin.C08530qc.A0P(r0)
            java.lang.String r0 = "oculus_mobile_core_2022:enable_file_preview_back_to_share_panel"
            boolean r2 = r1.A0G(r0)
            X.0eN<android.content.Context> r0 = r13.mContext
            android.content.Context r1 = kotlin.C08520qb.A0A(r0)
            r0 = 2131689487(0x7f0f000f, float:1.900799E38)
            if (r2 == 0) goto L91
            r0 = 2131689488(0x7f0f0010, float:1.9007993E38)
        L91:
            java.lang.String r10 = r1.getString(r0)
            X.0eN<android.content.Context> r0 = r13.mContext
            android.content.Context r1 = kotlin.C08520qb.A0A(r0)
            r0 = 2131689489(0x7f0f0011, float:1.9007995E38)
            java.lang.String r9 = r1.getString(r0)
            if (r5 == 0) goto Lb3
            if (r4 == 0) goto Lb3
            X.0eN<android.content.Context> r0 = r13.mContext
            android.content.Context r1 = kotlin.C08520qb.A0A(r0)
            r0 = 2131689486(0x7f0f000e, float:1.9007989E38)
            java.lang.String r10 = r1.getString(r0)
        Lb3:
            com.oculus.vrnotifications.builder.AbstractVrNotifBuilder$ClientTrackingId r8 = com.oculus.vrnotifications.builder.AbstractVrNotifBuilder.ClientTrackingId.MS_CAPTURE_RECORDING_SUCCESS
            r6.A00(r7, r8, r9, r10, r11, r12)
            X.0eN<com.oculus.horizon.service_media.sharing.SharingNotificationUtilities> r0 = r13.mSharingNotificationUtilitiesLazy
            java.lang.Object r1 = r0.get()
            com.oculus.horizon.service_media.sharing.SharingNotificationUtilities r1 = (com.oculus.horizon.service_media.sharing.SharingNotificationUtilities) r1
            com.oculus.os.PreferencesManager r0 = r13.mPreferencesManager
            r1.A05(r0, r15, r12)
            X.0eN<com.oculus.horizon.service_media.sharing.SharingNotificationUtilities> r0 = r13.mSharingNotificationUtilitiesLazy
            java.lang.Object r1 = r0.get()
            com.oculus.horizon.service_media.sharing.SharingNotificationUtilities r1 = (com.oculus.horizon.service_media.sharing.SharingNotificationUtilities) r1
            com.oculus.os.PreferencesManager r0 = r13.mPreferencesManager
            r1.A03(r0, r15, r14, r12)
        Ld2:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaServiceNotification.A08(java.lang.String, java.lang.String):void");
    }

    public final void A09(@Nullable String str, @Nullable String str2) {
        Bitmap thumbnail = null;
        if (str2 != null) {
            try {
                thumbnail = MediaStore.Images.Thumbnails.getThumbnail(C08520qb.A0A(this.mContext).getContentResolver(), Integer.parseInt(str2, 10), 1, null);
            } catch (NumberFormatException e) {
                String str3 = TAG;
                Object[] objArrA1a = C08530qc.A1a(str2, 3);
                C08530qc.A1P(objArrA1a, 1, false);
                objArrA1a[2] = e;
                C0Qr.A0R(str3, "could not parse media ID int: %s, isVideo: %b", objArrA1a);
            }
        }
        boolean zA0G = C08530qc.A0P(this.mDeviceConfigClient).A0G(DC.oculus_mobile_core_2022.enable_file_preview_back_to_share_panel);
        Context contextA0A = C08520qb.A0A(this.mContext);
        int i = R.string.screenshot_aui_success_message;
        if (zA0G) {
            i = R.string.screenshot_aui_success_message_v2;
        }
        A00(thumbnail, AbstractVrNotifBuilder.ClientTrackingId.MS_SCREENSHOT_SUCCESS, C08520qb.A0A(this.mContext).getString(R.string.screenshot_aui_title), contextA0A.getString(i), str, false);
        this.mSharingNotificationUtilitiesLazy.get().A05(this.mPreferencesManager, str2, false);
        this.mSharingNotificationUtilitiesLazy.get().A03(this.mPreferencesManager, str2, str, false);
    }

    @SuppressLint({"DeprecatedMethod"})
    private void A00(Bitmap bitmap, AbstractVrNotifBuilder.ClientTrackingId clientTrackingId, @Nullable String str, @Nullable String str2, String str3, boolean z) {
        boolean zA0G = C08530qc.A0P(this.mDeviceConfigClient).A0G("oculus_capture_notif_with_thumbnail:enabled");
        AtomicInteger atomicInteger = NotificationIDIncrementers.mNotificationIncrementer;
        int iIncrementAndGet = atomicInteger.incrementAndGet();
        Queue<Integer> queue = CURRENT_CAPTURE_NOTIFS;
        queue.add(Integer.valueOf(iIncrementAndGet));
        int i = zA0G ? 10 : 1;
        while (!queue.isEmpty() && queue.size() > i) {
            Integer numRemove = queue.remove();
            if (numRemove != null) {
                this.mNotificationService.get().cancel(CAMERAROLL_TAG, numRemove.intValue());
            }
        }
        Intent intentA07 = C08530qc.A07("com.oculus.vrshell.intent.action.LAUNCH");
        intentA07.setPackage("com.oculus.vrshell");
        String strA02 = str3 != null ? C003303x.A02("/?source=aui_notification_max_view&filepath=", str3) : "/?com.oculus.vrshell";
        intentA07.putExtra("intent_data", SystemUXRoute.MEDIA_PREVIEW.path());
        intentA07.putExtra("uri", strA02);
        PendingIntent broadcast = PendingIntent.getBroadcast(C08520qb.A0A(this.mContext), iIncrementAndGet, intentA07, 0);
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(C08520qb.A0A(this.mContext));
        vrNotifBuilder.mId = iIncrementAndGet;
        vrNotifBuilder.mIsFirstParty = true;
        vrNotifBuilder.mInternalTrackingId = clientTrackingId;
        vrNotifBuilder.mNotifTag = CAMERAROLL_TAG;
        vrNotifBuilder.mNotifCategory = "social";
        vrNotifBuilder.mNotifType = C08540qd.A0n(clientTrackingId.name());
        vrNotifBuilder.mTitle = str;
        vrNotifBuilder.mSystemIconId = NOTIFICATION_SMALL_ICON;
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.mWantsFeed = true;
        vrNotifBuilder.mWantsSound = true;
        if (str2 != null) {
            vrNotifBuilder.mMessage = str2;
        }
        if (bitmap != null) {
            vrNotifBuilder.mMediaAttachment = bitmap;
        }
        Context contextA0A = C08520qb.A0A(this.mContext);
        boolean zA0G2 = C08530qc.A0P(this.mDeviceConfigClient).A0G("oculus_casting:meta_quest_camera_panel_enabled");
        int i2 = R.drawable.sharing_app_icon;
        if (zA0G2) {
            i2 = R.drawable.sharing_education_icon;
        }
        vrNotifBuilder.mAppIcon = Icon.createWithResource(contextA0A, i2);
        if (broadcast != null) {
            vrNotifBuilder.mBodyClickAction = broadcast;
        }
        vrNotifBuilder.A02((C08530qc.A0P(this.mDeviceConfigClient).A0G(DC.oculus_mobile_core_2022.enable_capture_notif_feed_open_uss) ? new Notification.Action.Builder(-1, ACCEPT_CAMERAROLL, PendingIntent.getBroadcast(C08520qb.A0A(this.mContext), atomicInteger.incrementAndGet(), this.mSharingNotificationUtilitiesLazy.get().A00(str3, z), 0)) : new Notification.Action.Builder(-1, ACCEPT_CAMERAROLL, broadcast)).build());
        vrNotifBuilder.A01();
    }

    public static void A01(OVRMediaServiceNotification oVRMediaServiceNotification, @Nullable AbstractVrNotifBuilder.ClientTrackingId clientTrackingId, String str, String str2) {
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(C08520qb.A0A(oVRMediaServiceNotification.mContext));
        vrNotifBuilder.mId = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
        String strA0n = C08540qd.A0n(clientTrackingId.name());
        vrNotifBuilder.mNotifType = strA0n;
        vrNotifBuilder.mNotifTag = strA0n;
        vrNotifBuilder.mIsFirstParty = true;
        vrNotifBuilder.mInternalTrackingId = clientTrackingId;
        vrNotifBuilder.mTitle = str;
        vrNotifBuilder.mAppIcon = Icon.createWithResource(C08520qb.A0A(oVRMediaServiceNotification.mContext), NOTIFICATION_SMALL_ICON);
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.mWantsSound = false;
        if (str2 != null) {
            vrNotifBuilder.mMessage = str2;
        }
        vrNotifBuilder.A01();
    }

    @VisibleForTesting
    public static final void A02(OVRMediaServiceNotification oVRMediaServiceNotification, @Nullable AbstractVrNotifBuilder.ClientTrackingId clientTrackingId, String str, String str2) {
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(C08520qb.A0A(oVRMediaServiceNotification.mContext));
        vrNotifBuilder.mId = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
        String strA0n = C08540qd.A0n(clientTrackingId.name());
        vrNotifBuilder.mNotifType = strA0n;
        vrNotifBuilder.mNotifTag = strA0n;
        vrNotifBuilder.mIsFirstParty = true;
        vrNotifBuilder.mInternalTrackingId = clientTrackingId;
        vrNotifBuilder.mTitle = str;
        vrNotifBuilder.mAppIcon = Icon.createWithResource(C08520qb.A0A(oVRMediaServiceNotification.mContext), NOTIFICATION_SMALL_ICON);
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.mWantsSound = true;
        if (str2 != null) {
            vrNotifBuilder.mMessage = str2;
        }
        vrNotifBuilder.A01();
    }

    public final void A03() {
        A01(this, AbstractVrNotifBuilder.ClientTrackingId.MS_CAPTURE_DISABLED_DUE_TO_CASTING, C08520qb.A0A(this.mContext).getString(R.string.capture_disabled_due_to_casting_message), null);
    }

    public final void A04() {
        A02(this, AbstractVrNotifBuilder.ClientTrackingId.MS_SCREENSHOT_ERROR, C08520qb.A0A(this.mContext).getString(R.string.screenshot_title), C08520qb.A0A(this.mContext).getString(R.string.screenshot_error_message));
    }

    public final void A05() {
        A02(this, AbstractVrNotifBuilder.ClientTrackingId.MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_NO_MIC, C08520qb.A0A(this.mContext).getString(R.string.video_recording_started_with_controller_shortcut_aui_title), C08520qb.A0A(this.mContext).getString(R.string.video_recording_started_with_controller_shortcut_no_mic_aui_message));
    }

    public final void A06() {
        A02(this, AbstractVrNotifBuilder.ClientTrackingId.MS_VIDEO_RECORDING_START_CONTROLLER_SHORTCUT_WITH_MIC, C08520qb.A0A(this.mContext).getString(R.string.video_recording_started_with_controller_shortcut_aui_title), C08520qb.A0A(this.mContext).getString(R.string.video_recording_started_with_controller_shortcut_with_mic_aui_message));
    }

    public final void A07(@Nullable String str) {
        if (str == null || this.mBlacklistLivestreamingPackages.contains(str)) {
            return;
        }
        A01(this, AbstractVrNotifBuilder.ClientTrackingId.MS_RECORDING_UNSUPPORTED_APP, C08520qb.A0A(this.mContext).getString(R.string.livestreaming_unsupported_application_message), null);
    }

    @Inject
    public OVRMediaServiceNotification(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this.mNotificationService = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0b);
        this.mSharingNotificationUtilitiesLazy = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2l);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
