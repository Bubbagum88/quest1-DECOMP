package com.oculus.horizon.service_media.sharing;

import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.CountDownTimer;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.facebook.internal.ImageRequest;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.service_media.DC;
import com.oculus.horizon.service_media.sharing.SharingNotificationUtilities;
import com.oculus.os.PreferencesManager;
import com.oculus.time.Clock;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C05E;
import kotlin.C06230lQ;
import kotlin.C06360ld;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;

@Dependencies({})
/* loaded from: classes2.dex */
public class SharingNotificationUtilities {

    @VisibleForTesting
    public static final String FILE_PATH_EXTRA = "file_path_extra";

    @VisibleForTesting
    public static final String IS_VIDEO_EXTRA = "is_video_extra";
    public static final String KEY_AUI_INTENT_DATA = "intent_data";
    public static final String KEY_AUI_URI_EXTRAS = "uri";

    @VisibleForTesting
    public static final String MEDIA_ID_EXTRA = "media_id_extra";
    public static final String[] METADATA_PROJECTIONS = {"_id", "_data", "media_type", "_size", ImageRequest.HEIGHT_PARAM, ImageRequest.WIDTH_PARAM, "date_added", "mime_type"};
    public static final int SHARING_EDUCATION_TOAST_COOL_DOWN_IN_DAYS = 28;
    public static final String SHARING_EDUCATION_TOAST_LAST_SEEN_PREF_KEY = "sharing_education_toast_last_seen";
    public static final String SHARING_EDUCATION_TOOLTIP_DISMISSED_PREF_KEY = "sharing_panel_education_tooltip_dismissed";
    public static final String SHARING_UPSELL_INTENT_ACTION = "com.oculus.panelapp.intent.action.SHARING_UPSELL";
    public static final String SHARING_UPSELL_RECEIVER_PACKAGE = "com.oculus.systemux";
    public static final int SHARING_UPSELL_TOAST_COOL_DOWN_IN_DAYS = 7;

    @VisibleForTesting
    public static final String SHARING_UPSELL_TOAST_LAST_SEEN_PREF_KEY = "sharing_upsell_toast_last_seen";
    public static final String TAG = "SharingNotificationUtilities";

    @VisibleForTesting
    public static final String USS_LAST_OPENED_DATE_IN_MS_PREF_KEY = "universal_share_sheet_last_opened_date";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Clock> mClockLazy;
    public final InterfaceC04230eN<Context> mContext;

    @Nullable
    public SharingUpsellCountDownTimer mCountDownTimer;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClientLazy;

    public interface CountDownTimerFinishCallback {
        void A5S(long j);
    }

    public interface CountDownTimerTickCallback {
        void A5y(long j);
    }

    public static class SharingUpsellCountDownTimer extends CountDownTimer {
        public boolean isFinished;
        public final Clock mClock;

        @Nullable
        public CountDownTimerFinishCallback mCountDownTimerFinishCallback;

        @Nullable
        public CountDownTimerTickCallback mCountDownTimerTickCallback;
        public final long mInitialTimeInMs;

        @Override // android.os.CountDownTimer
        public final void onFinish() {
            this.isFinished = true;
            CountDownTimerFinishCallback countDownTimerFinishCallback = this.mCountDownTimerFinishCallback;
            if (countDownTimerFinishCallback != null) {
                countDownTimerFinishCallback.A5S(System.currentTimeMillis());
            }
        }

        public SharingUpsellCountDownTimer(Clock clock, long j) {
            super(j, 1000L);
            this.isFinished = false;
            this.mClock = clock;
            this.mInitialTimeInMs = System.currentTimeMillis();
        }

        @Override // android.os.CountDownTimer
        public final void onTick(long j) {
            CountDownTimerTickCallback countDownTimerTickCallback = this.mCountDownTimerTickCallback;
            if (countDownTimerTickCallback != null) {
                countDownTimerTickCallback.A5y(System.currentTimeMillis());
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:41:0x0184  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0187  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0019  */
    @android.annotation.SuppressLint({"NewApi"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.content.Intent A00(@javax.annotation.Nullable java.lang.String r23, boolean r24) throws org.json.JSONException, java.lang.IllegalArgumentException {
        /*
            Method dump skipped, instructions count: 425
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.sharing.SharingNotificationUtilities.A00(java.lang.String, boolean):android.content.Intent");
    }

    public final /* synthetic */ void A01(PreferencesManager preferencesManager, long j) {
        Pair pair = preferencesManager.getLong(USS_LAST_OPENED_DATE_IN_MS_PREF_KEY);
        if (AnonymousClass000.A1X(pair.first)) {
            long jA0A = C08540qd.A0A(pair.second);
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            if (timeUnit.toMinutes(j) - timeUnit.toMinutes(jA0A) <= 1) {
                SharingUpsellCountDownTimer sharingUpsellCountDownTimer = this.mCountDownTimer;
                if (sharingUpsellCountDownTimer != null) {
                    sharingUpsellCountDownTimer.cancel();
                    this.mCountDownTimer = null;
                }
                preferencesManager.setLongCurrent(SHARING_UPSELL_TOAST_LAST_SEEN_PREF_KEY, j);
            }
        }
    }

    public final /* synthetic */ void A02(PreferencesManager preferencesManager, String str, String str2, long j, boolean z) throws JSONException {
        preferencesManager.setLongCurrent(SHARING_UPSELL_TOAST_LAST_SEEN_PREF_KEY, j);
        if (C08530qc.A0P(this.mDeviceConfigClientLazy).A0G(DC.oculus_mobile_core_2022.enable_vr_sharing_upsell_after_capture)) {
            Intent intentA0B = C08540qd.A0B();
            intentA0B.setPackage("com.oculus.systemux");
            intentA0B.putExtra(MEDIA_ID_EXTRA, str);
            intentA0B.putExtra(IS_VIDEO_EXTRA, z);
            intentA0B.putExtra(FILE_PATH_EXTRA, str2);
            intentA0B.setAction(SHARING_UPSELL_INTENT_ACTION);
            try {
                C06360ld.A03(C08520qb.A0A(this.mContext), intentA0B, "SharingNotificationUtilities::notifySendSharingToast");
            } catch (C06230lQ e) {
                C0Qr.A0H(TAG, "Error sending intent to SharingUpsellReceiver.", e);
            }
            C08520qb.A0A(this.mContext).sendBroadcast(intentA0B);
        }
        this.mCountDownTimer = null;
    }

    public final void A03(@Nullable final PreferencesManager preferencesManager, final String str, @Nullable final String str2, final boolean z) {
        long jA0A;
        Pair pair = preferencesManager.getLong(SHARING_UPSELL_TOAST_LAST_SEEN_PREF_KEY);
        if (AnonymousClass000.A1X(pair.first)) {
            jA0A = C08540qd.A0A(pair.second);
        } else {
            C0Qr.A0Q(TAG, "Cannot find essential data opt in timestamp from PreferenceStore using key %s. Assuming toast is never seen and continue...", AnonymousClass000.A1a(SHARING_UPSELL_TOAST_LAST_SEEN_PREF_KEY));
            jA0A = 0;
        }
        this.mClockLazy.get();
        long jCurrentTimeMillis = System.currentTimeMillis();
        if (jA0A > 0) {
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            if (timeUnit.toDays(jCurrentTimeMillis) - timeUnit.toDays(jA0A) < 7) {
                return;
            }
        }
        if (this.mCountDownTimer == null) {
            Runnable runnable = new Runnable() { // from class: com.oculus.horizon.service_media.sharing.-$$Lambda$SharingNotificationUtilities$xQ6pGh-1eGQYR_trhyB_Q12I2rY
                @Override // java.lang.Runnable
                public final void run() {
                    SharingNotificationUtilities sharingNotificationUtilities = this.f$0;
                    sharingNotificationUtilities.mCountDownTimer = new SharingNotificationUtilities.SharingUpsellCountDownTimer(sharingNotificationUtilities.mClockLazy.get(), sharingNotificationUtilities.mDeviceConfigClientLazy.get().A0H(DC.oculus_mobile_core_2022.vr_sharing_upsell_cooldown_in_min) * 60 * 1000);
                }
            };
            int i = Build.VERSION.SDK_INT;
            Context contextA0A = C08520qb.A0A(this.mContext);
            (i >= 28 ? contextA0A.getMainExecutor() : C05E.A01(contextA0A)).execute(runnable);
        }
        Runnable runnable2 = new Runnable() { // from class: com.oculus.horizon.service_media.sharing.-$$Lambda$SharingNotificationUtilities$yoZL0wUR0ZTd4hKhloCTr18cj2k
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.A04(preferencesManager, str, str2, z);
            }
        };
        int i2 = Build.VERSION.SDK_INT;
        Context contextA0A2 = C08520qb.A0A(this.mContext);
        (i2 >= 28 ? contextA0A2.getMainExecutor() : C05E.A01(contextA0A2)).execute(runnable2);
    }

    public final /* synthetic */ void A04(final PreferencesManager preferencesManager, final String str, final String str2, final boolean z) {
        SharingUpsellCountDownTimer sharingUpsellCountDownTimer = this.mCountDownTimer;
        if (sharingUpsellCountDownTimer == null || sharingUpsellCountDownTimer.isFinished) {
            return;
        }
        sharingUpsellCountDownTimer.cancel();
        SharingUpsellCountDownTimer sharingUpsellCountDownTimer2 = this.mCountDownTimer;
        sharingUpsellCountDownTimer2.mCountDownTimerFinishCallback = new CountDownTimerFinishCallback() { // from class: com.oculus.horizon.service_media.sharing.-$$Lambda$SharingNotificationUtilities$B5THQmsOSaORKMclelLAssC00uM
            @Override // com.oculus.horizon.service_media.sharing.SharingNotificationUtilities.CountDownTimerFinishCallback
            public final void A5S(long j) throws JSONException {
                this.f$0.A02(preferencesManager, str, str2, j, z);
            }
        };
        sharingUpsellCountDownTimer2.mCountDownTimerTickCallback = new CountDownTimerTickCallback() { // from class: com.oculus.horizon.service_media.sharing.-$$Lambda$SharingNotificationUtilities$xPZg6PPAqwpmXPTabZeK_ZUYpbY
            @Override // com.oculus.horizon.service_media.sharing.SharingNotificationUtilities.CountDownTimerTickCallback
            public final void A5y(long j) {
                this.f$0.A01(preferencesManager, j);
            }
        };
        sharingUpsellCountDownTimer2.start();
    }

    public final void A05(@Nullable PreferencesManager preferencesManager, String str, boolean z) {
        long jA0A;
        if (C08530qc.A0P(this.mDeviceConfigClientLazy).A0G(DC.oculus_mobile_core_2022.enable_sharing_panel_education_tooltip)) {
            Pair pair = preferencesManager.getLong(USS_LAST_OPENED_DATE_IN_MS_PREF_KEY);
            if (!AnonymousClass000.A1X(pair.first) || C08540qd.A0A(pair.second) <= 0) {
                Pair pair2 = preferencesManager.getLong(SHARING_EDUCATION_TOAST_LAST_SEEN_PREF_KEY);
                if (AnonymousClass000.A1X(pair2.first)) {
                    jA0A = C08540qd.A0A(pair2.second);
                } else {
                    String str2 = TAG;
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = SHARING_EDUCATION_TOAST_LAST_SEEN_PREF_KEY;
                    C0Qr.A0Q(str2, "Cannot find essential data opt in timestamp from PreferenceStore using key %s. Assuming toast is never seen and continue...", objArrA08);
                    jA0A = 0;
                }
                this.mClockLazy.get();
                long jCurrentTimeMillis = System.currentTimeMillis();
                if (jA0A <= 0 || TimeUnit.MILLISECONDS.toDays(jCurrentTimeMillis - jA0A) >= 28) {
                    preferencesManager.setLongCurrent(SHARING_EDUCATION_TOAST_LAST_SEEN_PREF_KEY, jCurrentTimeMillis);
                    preferencesManager.setBooleanCurrent(SHARING_EDUCATION_TOOLTIP_DISMISSED_PREF_KEY, false);
                    Intent intent = new Intent(C08520qb.A0A(this.mContext), (Class<?>) SharingEducationReceiver.class);
                    intent.putExtra(SharingEducationReceiver.MEDIA_ID_EXTRA, str);
                    intent.putExtra(SharingEducationReceiver.IS_VIDEO_EXTRA, z);
                    C08520qb.A0A(this.mContext).sendBroadcast(intent);
                }
            }
        }
    }

    @Inject
    public SharingNotificationUtilities(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mDeviceConfigClientLazy = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this.mClockLazy = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2A);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
