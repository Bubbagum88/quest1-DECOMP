package com.oculus.headlesshorizon.notifications.receivers;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.horizon.push.PushTokenSharedPreferencesHelper;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.vrnotifications.properties.NotificationDeeplinkLauncher;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.io.PrintWriter;
import java.io.StringWriter;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C06050l3;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0To;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC08630ra;
import org.json.JSONException;

/* loaded from: classes2.dex */
public class AUINotificationReceiver extends BroadcastReceiver implements C0To {
    public static final String AUI_NOTIFICATION_CTA = "com.oculus.horizon.AUI_NOTIFICATION_CTA";
    public static final String DESTINATION_ERROR_EVENT = "oculus_hmd_notification_destination_launch_failed";
    public static final String DESTINATION_SUCCESS_EVENT = "oculus_hmd_notification_destination_launched";
    public static final String EXTRA_DEEPLINK = "deeplink";
    public static final String EXTRA_LAUNCH_PARAMS = "launch_params";
    public static final String EXTRA_NOTIFICATION_ID = "notification_id";
    public static final String EXTRA_NOTIFICATION_NDID = "notification_ndid";
    public static final String EXTRA_NOTIFICATION_TYPE = "notification_type";
    public static final String EXTRA_PACKAGE = "package";
    public static final String FEED_DESTINATION_ACTION = "com.oculus.horizon.AUI_NOTIFICATION_DESTINATION_LAUNCH";
    public static final String TAG = "AUINotificationReceiver";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<EventManager> mEventManager;
    public final InterfaceC04230eN<InterfaceC08630ra> mMobileConfig = C08530qc.A0G(AnonymousClass123.A4b);

    private Event A00(Context context, Exception exc, @Nullable String str) {
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), DESTINATION_ERROR_EVENT);
        eventImplA0c.A16("push_token_id", PushTokenSharedPreferencesHelper.A00(context));
        eventImplA0c.A17("exception_type", exc.getClass().toString());
        if (TextUtils.isEmpty(str)) {
            str = "No Deeplink Specified";
        }
        eventImplA0c.A17("fallback_deeplink", str);
        if (exc.getMessage() != null) {
            eventImplA0c.A17(UploadEventFields.EXCEPTION, exc.getMessage());
        }
        StringWriter stringWriter = new StringWriter();
        exc.printStackTrace(new PrintWriter(stringWriter));
        eventImplA0c.A17("stack_trace", stringWriter.toString());
        return eventImplA0c;
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) throws JSONException, DestinationLaunchException {
        Uri uriA00;
        Event eventA00;
        String string;
        this.mEventManager = C08530qc.A0H(context, AnonymousClass123.A5R);
        if (TextUtils.isEmpty(intent.getAction()) || intent.getExtras() == null) {
            return;
        }
        if (!FEED_DESTINATION_ACTION.equals(intent.getAction())) {
            NotificationsProperties notificationsProperties = (NotificationsProperties) intent.getParcelableExtra(NotificationsProperties.NOTIFICATION_PROPERTIES);
            if (notificationsProperties != null) {
                notificationsProperties.A04();
                if (TextUtils.isEmpty(notificationsProperties.A04().optString("package", "")) || OculusUserAgent.nullString.equals(notificationsProperties.A04().optString("package", ""))) {
                    uriA00 = notificationsProperties.A00();
                    if (uriA00 == null) {
                        return;
                    }
                    context.sendBroadcast(NotificationDeeplinkLauncher.A00(uriA00));
                    return;
                }
                try {
                    String string2 = notificationsProperties.A04().getString("package");
                    String string3 = notificationsProperties.A04().getString(EXTRA_LAUNCH_PARAMS);
                    PackageManager packageManager = context.getPackageManager();
                    if (packageManager == null || packageManager.getLaunchIntentForPackage(string2) == null) {
                        throw new DestinationLaunchException("No package exists for intended destination");
                    }
                    A01(context, string2, string3);
                    EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), DESTINATION_SUCCESS_EVENT);
                    eventImplA0c.A16("push_token_id", PushTokenSharedPreferencesHelper.A00(context));
                    eventImplA0c.A17("item_type", "push_item");
                    A02(eventImplA0c, notificationsProperties.mDestination, notificationsProperties.mFBid, notificationsProperties.mNDID, notificationsProperties.mType);
                    eventImplA0c.A4g();
                    return;
                } catch (Exception e) {
                    Event eventA002 = A00(context, e, TextUtils.isEmpty(notificationsProperties.mDeeplink) ? null : notificationsProperties.mDeeplink);
                    eventA002.A17("item_type", "push_item");
                    A02(eventA002, notificationsProperties.mDestination, notificationsProperties.mFBid, notificationsProperties.mNDID, notificationsProperties.mType);
                    eventA002.A4g();
                    C0Qr.A0H(TAG, "Exception in trying to launch destination", e);
                    if (notificationsProperties.A00() == null) {
                        eventA00 = A00(context, new DestinationLaunchException("No backup deeplink found"), TextUtils.isEmpty(notificationsProperties.mDeeplink) ? null : notificationsProperties.mDeeplink);
                        eventA00.A4g();
                        return;
                    } else {
                        context.sendBroadcast(NotificationDeeplinkLauncher.A00(notificationsProperties.A00()));
                        notificationsProperties.A00();
                        return;
                    }
                }
            }
            return;
        }
        Bundle extras = intent.getExtras();
        String string4 = extras.getString("package");
        String string5 = extras.getString(EXTRA_LAUNCH_PARAMS);
        String string6 = extras.getString("deeplink");
        String string7 = extras.getString("notification_id", JoinableVideoChatsVisibilityMode.NONE);
        String string8 = extras.getString("notification_ndid", JoinableVideoChatsVisibilityMode.NONE);
        String string9 = extras.getString("notification_type", JoinableVideoChatsVisibilityMode.NONE);
        try {
            string = AnonymousClass001.A05().put("package", string4).put(EXTRA_LAUNCH_PARAMS, string5).toString();
        } catch (JSONException e2) {
            C0Qr.A0H(TAG, "unable to reconstruct destination", e2);
            string = null;
        }
        try {
            if (TextUtils.isEmpty(string4)) {
                throw new DestinationLaunchException("Package for destination was passed as null");
            }
            A01(context, string4, string5);
            EventManagerImpl.EventImpl eventImplA0c2 = C08520qb.A0c(C08520qb.A0b(this.mEventManager), DESTINATION_SUCCESS_EVENT);
            eventImplA0c2.A16("push_token_id", PushTokenSharedPreferencesHelper.A00(context));
            A02(eventImplA0c2, string, string7, string8, string9);
            eventImplA0c2.A4g();
        } catch (Exception e3) {
            Event eventA003 = A00(context, e3, string);
            eventA003.A17("item_type", "feed_item");
            eventA003.A4g();
            C0Qr.A0H(TAG, "exception launching destination", e3);
            if (TextUtils.isEmpty(string6)) {
                eventA00 = A00(context, new DestinationLaunchException("No backup deeplink found"), string);
                eventA00.A17("item_type", "feed_item");
                eventA00.A4g();
                return;
            }
            uriA00 = C06050l3.A00(string6);
        }
    }

    public static class DestinationLaunchException extends Exception {
        public DestinationLaunchException(String str) {
            super(str);
        }
    }

    public static void A01(Context context, String str, @Nullable String str2) throws PackageManager.NameNotFoundException, DestinationLaunchException {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null || packageManager.getLaunchIntentForPackage(str) == null) {
            throw new DestinationLaunchException("No package exists for intended destination");
        }
        Intent intentA00 = DeeplinkTargetLaunchUtils.A00(context, str, str2, false);
        if (intentA00 == null) {
            throw new DestinationLaunchException(C003303x.A02("No destination launch intent found for ", str));
        }
        if (!DeeplinkTargetLaunchUtils.A03(context, intentA00)) {
            throw new DestinationLaunchException("Destination did not launch appropriately");
        }
    }

    public static void A02(Event event, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        if (!TextUtils.isEmpty(str)) {
            event.A17("destination", str);
        }
        if (!TextUtils.isEmpty(str2)) {
            event.A17("notification_id", str2);
        }
        if (!TextUtils.isEmpty(str3)) {
            event.A17("notification_ndid", str3);
        }
        if (TextUtils.isEmpty(str4)) {
            return;
        }
        event.A17("notification_type", str4);
    }
}
