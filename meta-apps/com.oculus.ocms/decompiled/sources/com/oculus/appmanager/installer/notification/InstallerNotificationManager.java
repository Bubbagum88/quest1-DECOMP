package com.oculus.appmanager.installer.notification;

import android.annotation.TargetApi;
import android.app.Application;
import android.app.Notification;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.os.AsyncTask;
import android.os.Handler;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.installer.notification.contract.InstallerNotificationsContract;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.device.DeviceType;
import com.oculus.library.model.App;
import com.oculus.library.model.Category;
import com.oculus.library.model.Image;
import com.oculus.library.model.SupportedPlatform;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.R;
import com.oculus.time.Clock;
import java.io.IOException;
import java.net.URL;
import java.util.HashMap;
import java.util.List;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01750Nw;
import kotlin.C01860Pp;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0Lu;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class InstallerNotificationManager {
    public static final String CANCEL_CTA = "cancel download";
    public static final String EXTRA_DISMISS_FLAG = "hide_dismiss";
    public static final String EXTRA_DOWNLOAD_IN_PROGRESS = "download_in_progress";
    public static final String EXTRA_INSTALL_IN_PROGRESS = "install_in_progress";
    public static final String EXTRA_IS_DOWNLOAD = "is_download";
    public static final String EXTRA_ORIGINAL_POST_TIME = "original_post_time";
    public static final String EXTRA_PROGRESS_BAR_RATIO = "progress_bar_ratio";
    public static final String EXTRA_SHOW_TITLE_IN_TOAST = "title_as_description_in_toast";
    public static final String EXTRA_URI = "uri";
    public static final String LAUNCH_CTA = "launch";
    public static final int NOTIFICATION_ICON = 2131165199;
    public static final String RETRY_CTA = "retry";
    public static final String SEE_MORE_CTA = "see more";
    public static final String SYSTEM_UX_SETTINGS_ENVIRONMENT_URI = "/environment";
    public static final String TAG = "com.oculus.appmanager.installer.notification.InstallerNotificationManager";
    public static final String VRSHELL_LAUNCH_ACTION = "com.oculus.vrshell.intent.action.LAUNCH";
    public static volatile InstallerNotificationManager _UL__ULSEP_com_oculus_appmanager_installer_notification_InstallerNotificationManager_ULSEP_INSTANCE;
    public static int pendingIntentRequestId;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InstallerNotificationsContract mInstallerNotificationsContract;
    public final InterfaceC02590Uh<OVRLibrary> mOVRLibrary;
    public final Handler mUiHandler;
    public final List<String> recentlyStartedDownloads = AnonymousClass000.A0c();
    public final HashMap<String, Long> mOriginalPostTimes = AnonymousClass000.A0e();
    public final HashMap<String, Bitmap> mNotificationIcons = AnonymousClass000.A0e();

    public class FetchNotificationIconTask extends AsyncTask<App, Void, Bitmap> {
        public String packageName;

        public FetchNotificationIconTask() {
        }

        @Override // android.os.AsyncTask
        public final /* bridge */ /* synthetic */ Bitmap doInBackground(App[] appArr) {
            String str;
            String str2;
            Object[] objArr;
            App[] appArr2 = appArr;
            if (appArr2.length == 1) {
                App app = appArr2[0];
                this.packageName = app.packageName;
                try {
                    Image image = app.images.get(Image.ImageName.SOURCE_SQUARE);
                    if (image == null) {
                        str = InstallerNotificationManager.TAG;
                        str2 = "No image found for package name %s.";
                        objArr = new Object[]{this.packageName};
                    } else {
                        Bitmap bitmapDecodeStream = BitmapFactory.decodeStream(new URL(image.uri).openConnection().getInputStream());
                        if (bitmapDecodeStream != null) {
                            return Bitmap.createScaledBitmap(bitmapDecodeStream, 60, 60, false);
                        }
                        str = InstallerNotificationManager.TAG;
                        str2 = "Unable to decode image to bitmap for %s.";
                        objArr = new Object[]{this.packageName};
                    }
                    C0LP.A0V(str, str2, objArr);
                    return null;
                } catch (IOException e) {
                    String str3 = InstallerNotificationManager.TAG;
                    Object[] objArrA1S = C04790l0.A1S();
                    objArrA1S[0] = this.packageName;
                    objArrA1S[1] = e;
                    C0LP.A0V(str3, "Unable to fetch notification icon for %s.", objArrA1S);
                }
            }
            return null;
        }

        @Override // android.os.AsyncTask
        public final /* bridge */ /* synthetic */ void onPostExecute(Bitmap bitmap) {
            if (bitmap != null) {
                InstallerNotificationManager installerNotificationManager = InstallerNotificationManager.this;
                String str = this.packageName;
                C0LP.A0D(str, InstallerNotificationManager.TAG, "Fetched icon for notification %s.");
                installerNotificationManager.mNotificationIcons.put(str, bitmap);
            }
        }
    }

    public enum InstallState {
        DOWNLOADING,
        DOWNLOAD_FAIL,
        INSTALLING,
        INSTALL_FAIL,
        COMPLETED,
        CANCELED
    }

    public static class State {
        public final InstallState installState;
        public boolean isNotificationPrepared;
        public final boolean isUpdate;
    }

    /* renamed from: com.oculus.appmanager.installer.notification.InstallerNotificationManager$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$installer$notification$InstallerNotificationManager$InstallState;

        static {
            int[] iArr = new int[InstallState.values().length];
            $SwitchMap$com$oculus$appmanager$installer$notification$InstallerNotificationManager$InstallState = iArr;
            try {
                iArr[InstallState.DOWNLOADING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[InstallState.INSTALLING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[InstallState.DOWNLOAD_FAIL.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[InstallState.CANCELED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[InstallState.INSTALL_FAIL.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[InstallState.COMPLETED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    private void A00(Notification.Builder builder, String str) {
        Intent intent = new Intent();
        A01(intent, str);
        if (A02(intent)) {
            Context contextA0B = C04780kz.A0B(this.mContext);
            int i = pendingIntentRequestId + 1;
            pendingIntentRequestId = i;
            builder.addAction(NOTIFICATION_ICON, SEE_MORE_CTA, PendingIntent.getBroadcast(contextA0B, i, intent, 67108864));
        }
    }

    private void A01(Intent intent, String str) {
        String strA06;
        intent.setPackage("com.oculus.vrshell");
        intent.setAction("com.oculus.vrshell.intent.action.LAUNCH");
        App appA0a = C04780kz.A0a(this.mOVRLibrary, str);
        if (appA0a.category == Category.ENVIRONMENTS) {
            intent.putExtra("intent_data", SystemUXRoute.SETTINGS.path());
            strA06 = SYSTEM_UX_SETTINGS_ENVIRONMENT_URI;
        } else if (DeviceType.current() == DeviceType.Monterey && appA0a.platform == SupportedPlatform.ANDROID) {
            intent.putExtra("intent_data", SystemUXRoute.LIBRARY.path());
            strA06 = "/installed/ANDROID";
        } else {
            intent.putExtra("intent_data", SystemUXRoute.STORE.path());
            strA06 = AnonymousClass008.A06("/item/", appA0a.id);
        }
        intent.putExtra("uri", strA06);
    }

    private boolean A02(Intent intent) {
        try {
            C01860Pp.A02(C04780kz.A0B(this.mContext), intent, AnonymousClass008.A06(InstallerNotificationManager.class.getSimpleName(), "::addInteractiveDownloadAction()"));
            return true;
        } catch (C0Lu e) {
            C0LP.A0M(TAG, "Error sending interactive download action intent.", e);
            return false;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Lcom/oculus/appmanager/installer/notification/InstallerNotificationManager$InstallState;Ljava/util/function/Consumer<Landroid/app/Notification;>;)V */
    @Nullable
    @TargetApi(29)
    public final void A04(final InstallState installState, String str, final Consumer consumer) {
        Context contextA0B;
        int i;
        final App appA0a = C04780kz.A0a(this.mOVRLibrary, str);
        if (appA0a == null) {
            C0LP.A0V(TAG, "Unable to find library app for %s", str);
            return;
        }
        if (this.mNotificationIcons.get(appA0a.packageName) == null) {
            new FetchNotificationIconTask().execute(appA0a);
        }
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(C04780kz.A0B(this.mContext));
        vrNotifBuilder.mId = 0;
        int iOrdinal = installState.ordinal();
        String string = appA0a.displayName;
        if (iOrdinal == 0) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y(string);
            if (appA0a.A00()) {
                sbA0Y.append(" • ");
                sbA0Y.append(C04780kz.A0B(this.mContext).getString(R.string.notifications_version_message, appA0a.latestVersionName));
            }
            string = C04780kz.A0B(this.mContext).getString(R.string.notifications_download_in_progress_message, sbA0Y);
        }
        vrNotifBuilder.mTitle = string;
        int i2 = AnonymousClass3.$SwitchMap$com$oculus$appmanager$installer$notification$InstallerNotificationManager$InstallState[iOrdinal];
        switch (iOrdinal) {
            case 1:
                contextA0B = C04780kz.A0B(this.mContext);
                i = R.string.notifications_download_failed_title;
                break;
            case 2:
                contextA0B = C04780kz.A0B(this.mContext);
                i = R.string.notifications_head_installing_message;
                break;
            case 3:
                contextA0B = C04780kz.A0B(this.mContext);
                i = R.string.notifications_head_install_failed_message;
                break;
            case 4:
            default:
                contextA0B = C04780kz.A0B(this.mContext);
                i = R.string.notifications_head_installed_message;
                if (i2 != 6) {
                    i = R.string.notifications_downloading_and_installing_apps;
                    break;
                }
                break;
            case 5:
                contextA0B = C04780kz.A0B(this.mContext);
                i = R.string.notifications_download_canceled_title;
                break;
        }
        vrNotifBuilder.mMessage = contextA0B.getString(i);
        vrNotifBuilder.mWantsFeed = true;
        Bitmap bitmap = this.mNotificationIcons.get(appA0a.packageName);
        if (bitmap != null) {
            vrNotifBuilder.mAppBitmap = bitmap;
        }
        Intent intent = new Intent();
        A01(intent, appA0a.packageName);
        Context contextA0B2 = C04780kz.A0B(this.mContext);
        int i3 = pendingIntentRequestId + 1;
        pendingIntentRequestId = i3;
        PendingIntent broadcast = PendingIntent.getBroadcast(contextA0B2, i3, intent, 67108864);
        if (broadcast != null) {
            vrNotifBuilder.mBodyClickAction = broadcast;
        }
        vrNotifBuilder.A01(new Consumer() { // from class: com.oculus.appmanager.installer.notification.-$$Lambda$InstallerNotificationManager$BstN-Ixll_FQzs3EUVETw9p7P3c
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.A03((Notification.Builder) obj, installState, appA0a, consumer);
            }
        });
    }

    @Inject
    public InstallerNotificationManager(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mUiHandler = (Handler) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A38);
        this.mOVRLibrary = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A35);
        this.mInstallerNotificationsContract = (InstallerNotificationsContract) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A28);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:14:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00d1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* synthetic */ void A03(android.app.Notification.Builder r9, com.oculus.appmanager.installer.notification.InstallerNotificationManager.InstallState r10, com.oculus.library.model.App r11, java.util.function.Consumer r12) {
        /*
            Method dump skipped, instructions count: 302
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.notification.InstallerNotificationManager.A03(android.app.Notification$Builder, com.oculus.appmanager.installer.notification.InstallerNotificationManager$InstallState, com.oculus.library.model.App, java.util.function.Consumer):void");
    }
}
