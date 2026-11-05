package com.oculus.vrnotifications.builderimpl;

import android.annotation.TargetApi;
import android.app.Notification;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.text.TextUtils;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.vrnotifications.actions.NotificationAction;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.actions.NotificationActionHandler;
import com.oculus.vrnotifications.actions.NotificationActionInvalidException;
import com.oculus.vrnotifications.actions.NotificationActionType;
import com.oculus.vrnotifications.actions.NotificationDeeplinkAction;
import com.oculus.vrnotifications.actions.NotificationDestinationAction;
import com.oculus.vrnotifications.actions.NotificationDismissAction;
import com.oculus.vrnotifications.actions.NotificationRawAction;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.properties.NotificationDeeplinkLauncher;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C06050l3;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0m1;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class VrNotifBuilder extends AbstractVrNotifBuilder<VrNotifBuilder> {
    public static final String TAG = "VrNotifBuilder";
    public static final int TOAST_CANCELLATION_MS = 120000;
    public boolean mAutoIntentBuilder;

    @Nullable
    public Uri mDeeplinkUri;
    public final OculusThreadExecutor mExecutor;

    @Nullable
    public Uri mFirstPersonUri;

    @Nullable
    public Bitmap mIconFallback;

    @Nullable
    public Uri mIconUri;

    @Nullable
    public JSONObject mLaunchDestination;

    @Nullable
    public Uri mMediaAttachmentUri;

    @Nullable
    public Uri mSecondPersonUri;

    public static class NotificationTrackingData {
        public long mFbid;

        @Nullable
        public String mNdid;

        @Nullable
        public String mUuid;

        public static class Builder {
            public long mFbid;
            public String mNdid;
            public String mUuid;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0094  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x009e  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00d2  */
    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    @android.annotation.TargetApi(29)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03(android.app.Notification.Builder r15, java.util.function.Consumer<android.app.Notification.Builder> r16) {
        /*
            r14 = this;
            boolean r0 = r14.mWithClickAction
            if (r0 == 0) goto Led
            boolean r0 = r14.mAutoIntentBuilder
            if (r0 == 0) goto L87
            android.content.Context r3 = r14.mContext
            int r2 = r14.mId
            com.oculus.vrnotifications.builder.AbstractVrNotifBuilder$NotificationTrackingData r4 = r14.mTrackingData
            long r0 = r4.mFbid
            java.lang.String r5 = java.lang.String.valueOf(r0)
            java.lang.String r6 = r4.mUuid
            java.lang.String r7 = r14.mNotifType
            org.json.JSONObject r0 = r14.mExtraData
            r12 = 0
            if (r0 == 0) goto Lea
            java.lang.String r8 = r0.toString()
        L21:
            com.oculus.vrnotifications.builder.AbstractVrNotifBuilder$NotificationTrackingData r0 = r14.mTrackingData
            java.lang.String r0 = r0.mNdid
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            if (r0 != 0) goto Le7
            com.oculus.vrnotifications.builder.AbstractVrNotifBuilder$NotificationTrackingData r0 = r14.mTrackingData
            java.lang.String r9 = r0.mNdid
        L2f:
            android.net.Uri r0 = r14.mDeeplinkUri
            if (r0 == 0) goto Le4
            java.lang.String r10 = r0.toString()
        L37:
            org.json.JSONObject r0 = r14.mLaunchDestination
            if (r0 == 0) goto Le1
            java.lang.String r11 = r0.toString()
        L3f:
            com.oculus.vrnotifications.properties.NotificationsProperties r4 = new com.oculus.vrnotifications.properties.NotificationsProperties
            r13 = r12
            r4.<init>(r5, r6, r7, r8, r9, r10, r11, r12, r13)
            java.lang.String r0 = "com.oculus.horizon.AUI_NOTIFICATION_CTA"
            android.content.Intent r6 = kotlin.C08530qc.A07(r0)
            java.lang.String r5 = "com.oculus.horizon"
            r6.setPackage(r5)
            java.lang.String r0 = "notification_properties"
            r6.putExtra(r0, r4)
            java.lang.String r1 = r4.mType
            java.lang.String r0 = "oculus_notification_type"
            r6.putExtra(r0, r1)
            java.lang.String r0 = r4.mCustomDataString
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            if (r0 != 0) goto L6b
            java.lang.String r1 = r4.mCustomDataString
            java.lang.String r0 = "extra_custom_data"
            r6.putExtra(r0, r1)
        L6b:
            X.0m1 r4 = new X.0m1
            r4.<init>()
            r4.A03(r6, r12)
            java.lang.String r1 = "com.oculus.headlesshorizon.notifications.receivers.AUINotificationReceiver"
            android.content.ComponentName r0 = new android.content.ComponentName
            r0.<init>(r5, r1)
            r4.A03 = r0
            r0 = 134217728(0x8000000, float:3.85186E-34)
            android.app.PendingIntent r0 = r4.A02(r3, r2, r0)
            if (r0 == 0) goto L87
        L84:
            r15.setContentIntent(r0)
        L87:
            android.app.Notification r0 = r15.build()
            com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender r2 = new com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender
            r2.<init>(r0)
            android.net.Uri r0 = r14.mIconUri
            if (r0 == 0) goto L9a
            java.lang.String r0 = r0.toString()
            r2.mAppIconUri = r0
        L9a:
            android.net.Uri r0 = r14.mFirstPersonUri
            if (r0 == 0) goto Lb4
            android.app.Person$Builder r1 = new android.app.Person$Builder
            r1.<init>()
            android.net.Uri r0 = r14.mFirstPersonUri
            java.lang.String r0 = r0.toString()
            android.app.Person$Builder r0 = r1.setUri(r0)
            android.app.Person r0 = r0.build()
            r15.addPerson(r0)
        Lb4:
            android.net.Uri r0 = r14.mSecondPersonUri
            if (r0 == 0) goto Lce
            android.app.Person$Builder r1 = new android.app.Person$Builder
            r1.<init>()
            android.net.Uri r0 = r14.mSecondPersonUri
            java.lang.String r0 = r0.toString()
            android.app.Person$Builder r0 = r1.setUri(r0)
            android.app.Person r0 = r0.build()
            r15.addPerson(r0)
        Lce:
            android.net.Uri r0 = r14.mMediaAttachmentUri
            if (r0 == 0) goto Ld8
            java.lang.String r0 = r0.toString()
            r2.mMediaAttachmentUri = r0
        Ld8:
            r15.extend(r2)
            r0 = r16
            r0.accept(r15)
            return
        Le1:
            r11 = r12
            goto L3f
        Le4:
            r10 = r12
            goto L37
        Le7:
            r9 = r12
            goto L2f
        Lea:
            r8 = r12
            goto L21
        Led:
            r0 = 0
            goto L84
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrnotifications.builderimpl.VrNotifBuilder.A03(android.app.Notification$Builder, java.util.function.Consumer):void");
    }

    public VrNotifBuilder(Context context) {
        super(context);
        this.mAutoIntentBuilder = false;
        this.mExecutor = OculusThreadExecutor.A00();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v45, types: [com.oculus.vrnotifications.actions.NotificationDeeplinkAction] */
    /* JADX WARN: Type inference failed for: r2v48, types: [com.oculus.vrnotifications.actions.NotificationDestinationAction] */
    /* JADX WARN: Type inference failed for: r2v56, types: [com.oculus.vrnotifications.actions.NotificationRawAction] */
    @TargetApi(29)
    public final void A05(NotificationsProperties notificationsProperties, String str, String str2, @Nullable int i) {
        String string;
        String str3;
        JSONArray jSONArray;
        Intent component;
        PendingIntent pendingIntentA02;
        Notification.Action actionBuild;
        NotificationDismissAction notificationDismissAction;
        String str4 = str2;
        Icon iconCreateWithResource = null;
        String str5 = notificationsProperties.mFBid;
        long j = TextUtils.isEmpty(str5) ? 0L : Long.parseLong(str5);
        String str6 = notificationsProperties.mNDID;
        String str7 = TextUtils.isEmpty(str6) ? null : str6;
        TextUtils.isEmpty(notificationsProperties.mUUID);
        this.mId = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
        String str8 = notificationsProperties.mType;
        this.mNotifTag = str8;
        if (str2 == null) {
            str4 = "";
        }
        this.mTitle = str4;
        this.mMessage = str;
        this.mNotifType = str8;
        this.mTrackingData = new AbstractVrNotifBuilder.NotificationTrackingData(j, str7);
        this.mExtraData = notificationsProperties.A03();
        this.mWantsSound = true;
        Context context = this.mContext;
        int i2 = this.mId;
        ArrayList arrayListA0j = null;
        String str9 = notificationsProperties.mActionDisplayType;
        if (!TextUtils.isEmpty(str9)) {
            int iHashCode = str9.hashCode();
            if (iHashCode != 45079891) {
                str3 = iHashCode == 735839088 ? NotificationActionConstants.ICONABLE_COLORLESS : "ICONABLE";
            }
            if (str9.equals(str3)) {
                String str10 = notificationsProperties.mActionDisplayType;
                if (TextUtils.isEmpty(str10)) {
                    C0Qr.A0D(NotificationsProperties.TAG, "Unable to get action display type");
                } else {
                    if (!str10.equals("ICONABLE") && !str10.equals(NotificationActionConstants.ICONABLE_COLORLESS) && !str10.equals(NotificationActionConstants.ICONABLE_PRIMARY)) {
                        C0Qr.A0Q(NotificationsProperties.TAG, "action display type (%s) is not ICONABLE nor ICONABLE_COLORLESS nor ICONABLE_PRIMARY", str10);
                    } else {
                        ArrayList<NotificationAction> arrayListA0j2 = AnonymousClass000.A0j();
                        try {
                            String str11 = notificationsProperties.mActions;
                            if (str11 != null) {
                                try {
                                    jSONArray = new JSONArray(str11);
                                } catch (JSONException e) {
                                    C0Qr.A0H(NotificationsProperties.TAG, "Unable to parse JSON for actions", e);
                                    jSONArray = new JSONArray();
                                }
                            } else {
                                jSONArray = new JSONArray();
                            }
                            for (int i3 = 0; i3 < jSONArray.length(); i3++) {
                                JSONObject jSONObject = jSONArray.getJSONObject(i3);
                                if (jSONObject != null) {
                                    try {
                                        String string2 = jSONObject.getString("title");
                                        String string3 = jSONObject.getString(NotificationActionConstants.ACTION_TYPE_KEY);
                                        String string4 = jSONObject.getString(NotificationActionConstants.ICON_KEY);
                                        if (!TextUtils.isEmpty(string2)) {
                                            if (!TextUtils.isEmpty(string4)) {
                                                if (!TextUtils.isEmpty(string3)) {
                                                    if (string4 != null) {
                                                        Integer num = NotificationActionConstants.actionIconResourceMap.get(string4);
                                                        if (num != null) {
                                                            int iIntValue = num.intValue();
                                                            switch (NotificationActionType.valueOf(string3)) {
                                                                case DEEPLINK:
                                                                    if (TextUtils.isEmpty(string2)) {
                                                                        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "deeplink action title is missing");
                                                                    }
                                                                    if (iIntValue <= 0) {
                                                                        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C003303x.A00(iIntValue, "deeplink action icon resource id is invalid: "));
                                                                    }
                                                                    notificationDismissAction = new NotificationDeeplinkAction(string2, iIntValue);
                                                                    arrayListA0j2.add(notificationDismissAction);
                                                                    break;
                                                                case DESTINATION:
                                                                    if (TextUtils.isEmpty(string2)) {
                                                                        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "destination action title is missing");
                                                                    }
                                                                    if (iIntValue <= 0) {
                                                                        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C003303x.A00(iIntValue, "destination action icon resource id is invalid: "));
                                                                    }
                                                                    notificationDismissAction = new NotificationDestinationAction(string2, iIntValue);
                                                                    arrayListA0j2.add(notificationDismissAction);
                                                                    break;
                                                                case DISMISS:
                                                                    if (TextUtils.isEmpty(string2)) {
                                                                        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "dismiss action title is missing");
                                                                    }
                                                                    if (iIntValue <= 0) {
                                                                        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C003303x.A00(iIntValue, "dismiss action icon resource id is invalid: "));
                                                                    }
                                                                    notificationDismissAction = new NotificationDismissAction(string2, iIntValue);
                                                                    arrayListA0j2.add(notificationDismissAction);
                                                                    break;
                                                                case RAW:
                                                                    JSONObject jSONObject2 = jSONObject.getJSONObject(NotificationActionConstants.ACTION_HANDLER_KEY);
                                                                    if (jSONObject2 != null) {
                                                                        String string5 = jSONObject2.getString(NotificationActionConstants.ACTION_NAME_KEY);
                                                                        String string6 = jSONObject2.getString("component_name");
                                                                        String string7 = jSONObject2.getString("package_name");
                                                                        String string8 = jSONObject2.getString(NotificationActionConstants.PACKAGE_MINIMUM_VERSION_KEY);
                                                                        String strOptString = jSONObject.optString("extra_data");
                                                                        if (TextUtils.isEmpty(string2)) {
                                                                            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "raw action title is missing");
                                                                        }
                                                                        if (TextUtils.isEmpty(string5) || TextUtils.isEmpty(string6) || TextUtils.isEmpty(string7) || TextUtils.isEmpty(string8)) {
                                                                            NotificationActionInvalidException.Reason reason = NotificationActionInvalidException.Reason.MISSING_ACTION_HANDLER_FIELDS;
                                                                            StringBuilder sbA0f = AnonymousClass000.A0f("raw action actionHandler fields is missing, actionName: ");
                                                                            sbA0f.append(string5);
                                                                            sbA0f.append(", componentName: ");
                                                                            sbA0f.append(string6);
                                                                            sbA0f.append(", packageName: ");
                                                                            sbA0f.append(string7);
                                                                            sbA0f.append(", packageMinimumVersion: ");
                                                                            throw new NotificationActionInvalidException(reason, AnonymousClass000.A0U(string8, sbA0f));
                                                                        }
                                                                        if (iIntValue <= 0) {
                                                                            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C003303x.A00(iIntValue, "raw action icon resource id is invalid: "));
                                                                        }
                                                                        try {
                                                                            PackageManager packageManager = context.getPackageManager();
                                                                            String str12 = packageManager != null ? packageManager.getPackageInfo(string7, 0).versionName : "0.0.0.0.0";
                                                                            if (!str12.isEmpty() && !string8.isEmpty()) {
                                                                                String[] strArrSplit = str12.split("\\.");
                                                                                String[] strArrSplit2 = string8.split("\\.");
                                                                                int iMin = Math.min(strArrSplit.length, strArrSplit2.length);
                                                                                int i4 = 0;
                                                                                while (true) {
                                                                                    if (i4 < iMin) {
                                                                                        String str13 = strArrSplit[i4];
                                                                                        String str14 = strArrSplit2[i4];
                                                                                        if (!str13.equals(str14)) {
                                                                                            if (Integer.parseInt(str13) - Integer.parseInt(str14) < 0) {
                                                                                                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.PACKAGE_VERSION_CHECK_FAILED, C003303x.A0E("target package: ", string7, ", minimum version: ", string8, ", version available: ", str12));
                                                                                            }
                                                                                        } else {
                                                                                            i4++;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            notificationDismissAction = new NotificationRawAction(new NotificationActionHandler(string5, string6, string7), string2, strOptString, iIntValue);
                                                                            arrayListA0j2.add(notificationDismissAction);
                                                                            break;
                                                                        } catch (PackageManager.NameNotFoundException unused) {
                                                                            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.PACKAGE_VERSION_CHECK_FAILED, C003303x.A09("target package: ", string7, " is not found"));
                                                                        }
                                                                    } else {
                                                                        C0Qr.A0D(NotificationsProperties.TAG, "ActionHandler is missing.");
                                                                        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_ACTION_HANDLER_FIELDS, "Action handler is missing");
                                                                    }
                                                                    break;
                                                                default:
                                                                    throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.UNHANDLED_ACTION_TYPE, C003303x.A09("NotificationActionType: ", string3, " is not supported"));
                                                            }
                                                        } else {
                                                            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C003303x.A02("resource id lookup failed, icon: ", string4));
                                                        }
                                                    } else {
                                                        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "null icon");
                                                    }
                                                } else {
                                                    throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.UNHANDLED_ACTION_TYPE, "actionType is null");
                                                }
                                            } else {
                                                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "icon is null");
                                            }
                                        } else {
                                            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "title is missing for iconable action");
                                        }
                                    } catch (JSONException e2) {
                                        C0Qr.A0H(NotificationsProperties.TAG, "Unable to parse JSON for action", e2);
                                        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.JSON_PARSE_FAILURE, "Unable to parse JSON for action");
                                    }
                                }
                            }
                            arrayListA0j = AnonymousClass000.A0j();
                            for (NotificationAction notificationAction : arrayListA0j2) {
                                if (notificationAction != null) {
                                    String str15 = notificationAction.mTitle;
                                    int i5 = notificationAction.mIconResourceID;
                                    if (!TextUtils.isEmpty(str15) && i5 >= 0) {
                                        if (notificationAction instanceof NotificationDismissAction) {
                                            component = C08530qc.A07(NotificationActionConstants.DISMISS_RECEIVER_ACTION).setPackage("com.oculus.horizon").setComponent(new ComponentName("com.oculus.horizon", NotificationActionConstants.DISMISS_ACTION_COMPONENT_NAME));
                                        } else if (notificationAction instanceof NotificationDestinationAction) {
                                            component = C08530qc.A07("com.oculus.horizon.AUI_NOTIFICATION_CTA");
                                            C08520qb.A0x(component.setPackage("com.oculus.horizon"), "com.oculus.horizon", NotificationActionConstants.DESTINATION_ACTION_COMPONENT_NAME);
                                            component.putExtra(NotificationsProperties.NOTIFICATION_PROPERTIES, notificationsProperties);
                                            if (!TextUtils.isEmpty(notificationsProperties.mCustomDataString)) {
                                                component.putExtra("extra_custom_data", notificationsProperties.mCustomDataString);
                                            }
                                            C0m1 c0m1 = new C0m1();
                                            c0m1.A03(component, context.getClassLoader());
                                            pendingIntentA02 = c0m1.A02(context, NotificationIDIncrementers.mNotificationActionIncrementer.incrementAndGet(), 134217728);
                                            if (pendingIntentA02 == null && (actionBuild = new Notification.Action.Builder(Icon.createWithResource(context, i5), str15, pendingIntentA02).build()) != null) {
                                                arrayListA0j.add(actionBuild);
                                            }
                                        } else if (notificationAction instanceof NotificationRawAction) {
                                            NotificationRawAction notificationRawAction = (NotificationRawAction) notificationAction;
                                            NotificationActionHandler notificationActionHandler = notificationRawAction.mActionHandler;
                                            String str16 = notificationActionHandler.mPackageName;
                                            component = C08530qc.A07(notificationActionHandler.mActionName).setPackage(str16).setComponent(new ComponentName(str16, notificationActionHandler.mComponentName)).putExtra(NotificationActionConstants.RAW_ACTION_NOTIF_PROPERTIES_KEY, notificationsProperties).putExtra("extra_data", notificationRawAction.mExtraData).putExtra(NotificationActionConstants.RAW_ACTION_NOTIF_ID_KEY, i2);
                                        } else if (notificationAction instanceof NotificationDeeplinkAction) {
                                            Uri uriA00 = notificationsProperties.A00();
                                            if (uriA00 == null) {
                                                C0Qr.A0D(TAG, "Cannot generate deeplink action because uri is null");
                                            } else {
                                                component = NotificationDeeplinkLauncher.A00(uriA00);
                                            }
                                        }
                                        if (component != null) {
                                            C0m1 c0m12 = new C0m1();
                                            c0m12.A03(component, context.getClassLoader());
                                            pendingIntentA02 = c0m12.A02(context, NotificationIDIncrementers.mNotificationActionIncrementer.incrementAndGet(), 134217728);
                                            if (pendingIntentA02 == null) {
                                            }
                                        }
                                    }
                                }
                            }
                        } catch (NotificationActionInvalidException e3) {
                            C0Qr.A0I(NotificationsProperties.TAG, "one or more actions are found invalid, dropping all actions.", e3);
                        } catch (JSONException e4) {
                            C0Qr.A0H(NotificationsProperties.TAG, "Unable to parse JSON for action", e4);
                        }
                    }
                }
            }
        }
        String str17 = notificationsProperties.mActionDisplayType;
        if (!TextUtils.isEmpty(str17)) {
            this.mActionDisplayType = str17;
        }
        if (arrayListA0j != null && !arrayListA0j.isEmpty()) {
            Iterator it = arrayListA0j.iterator();
            while (it.hasNext()) {
                A02((Notification.Action) it.next());
            }
        }
        Uri uriA002 = notificationsProperties.A00();
        if (uriA002 != null && !Uri.EMPTY.equals(uriA002)) {
            JSONObject jSONObjectA04 = notificationsProperties.A04();
            this.mAutoIntentBuilder = true;
            this.mDeeplinkUri = uriA002;
            if (jSONObjectA04.length() > 0) {
                this.mLaunchDestination = jSONObjectA04;
            }
        }
        try {
            string = notificationsProperties.A03().getString("category");
        } catch (JSONException e5) {
            String str18 = NotificationsProperties.TAG;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = "category";
            objArrA1Z[1] = e5;
            C0Qr.A0Q(str18, "Error parsing custom JSON data for key %s", objArrA1Z);
            string = null;
        }
        if (!TextUtils.isEmpty(string)) {
            this.mNotifCategory = string;
        }
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = NotificationsProperties.IMAGE_URI_KEY;
        HashSet hashSetA0r = C08520qb.A0r(NotificationsProperties.APPLICATION_PHOTO_KEY, strArrA1b, 1);
        Uri uri = null;
        try {
            JSONObject jSONObjectA03 = notificationsProperties.A03();
            Iterator it2 = hashSetA0r.iterator();
            while (true) {
                if (it2.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(it2);
                    if (jSONObjectA03.has(strA0Z)) {
                        uri = Uri.parse(jSONObjectA03.getString(strA0Z));
                    }
                }
            }
        } catch (JSONException e6) {
            C0Qr.A0H(NotificationsProperties.TAG, "Unable to find key for any image uris in custom data", e6);
        }
        BitmapDrawable bitmapDrawable = null;
        if (i != 0) {
            iconCreateWithResource = Icon.createWithResource(this.mContext, i);
            try {
                bitmapDrawable = (BitmapDrawable) iconCreateWithResource.loadDrawable(this.mContext);
            } catch (Exception e7) {
                C0Qr.A0H(TAG, "Could not load bitmapdrawable", e7);
            }
        }
        if (uri != null && !Uri.EMPTY.equals(uri) && bitmapDrawable != null && bitmapDrawable.getBitmap() != null) {
            Bitmap bitmap = bitmapDrawable.getBitmap();
            this.mIconUri = uri;
            this.mIconFallback = bitmap;
        } else if (iconCreateWithResource != null) {
            C0Qr.A0D(TAG, "Drawable is null, falling back to default icon");
            this.mAppIcon = iconCreateWithResource;
        }
        String[] strArr = new String[3];
        strArr[0] = "sender_photo";
        strArr[1] = NotificationsProperties.ACCEPTER_PHOTO_KEY;
        HashSet hashSetA0r2 = C08520qb.A0r(NotificationsProperties.FRIEND_PHOTO_KEY, strArr, 2);
        try {
            JSONObject jSONObjectA032 = notificationsProperties.A03();
            Iterator it3 = hashSetA0r2.iterator();
            while (true) {
                if (it3.hasNext()) {
                    String strA0Z2 = AnonymousClass000.A0Z(it3);
                    if (jSONObjectA032.has(strA0Z2)) {
                        Uri uri2 = Uri.parse(jSONObjectA032.getString(strA0Z2));
                        if (uri2 != null) {
                            this.mFirstPersonUri = uri2;
                        }
                    }
                }
            }
        } catch (JSONException e8) {
            C0Qr.A0H(NotificationsProperties.TAG, "Unable to find key for any image uris in custom data", e8);
        }
        try {
            try {
                JSONObject jSONObjectA033 = notificationsProperties.A03();
                if (jSONObjectA033.has(NotificationsProperties.PERSON_URIS_KEY)) {
                    JSONArray jSONArray2 = jSONObjectA033.getJSONArray(NotificationsProperties.PERSON_URIS_KEY);
                    if (jSONArray2 != null) {
                        if (jSONArray2.length() > 0 && jSONArray2.getString(0) != null) {
                            this.mFirstPersonUri = Uri.parse(jSONArray2.getString(0));
                        }
                        if (jSONArray2.length() > 1 && jSONArray2.getString(1) != null) {
                            this.mSecondPersonUri = Uri.parse(jSONArray2.getString(1));
                        }
                    }
                }
            } catch (JSONException e9) {
                C0Qr.A0H(NotificationsProperties.TAG, "Unable to find person URIs in custom data", e9);
            }
        } catch (JSONException e10) {
            C0Qr.A0H(TAG, "Unable to assign person URIs to notification", e10);
        }
        try {
            JSONObject jSONObjectA034 = notificationsProperties.A03();
            if (jSONObjectA034.has("media_attachment_uri")) {
                Uri uri3 = Uri.parse(jSONObjectA034.getString("media_attachment_uri"));
                if (uri3 != null && !Uri.EMPTY.equals(uri3)) {
                    this.mMediaAttachmentUri = uri3;
                }
            }
        } catch (JSONException e11) {
            C0Qr.A0H(NotificationsProperties.TAG, "Unable to find media attachment URI in custom data", e11);
        }
        this.mWantsFeed = AnonymousClass000.A1M(notificationsProperties.A01().booleanValue() ? 1 : 0);
        this.mWantsToast = AnonymousClass000.A1M(notificationsProperties.A02().booleanValue() ? 1 : 0);
        String string9 = null;
        try {
            JSONObject jSONObjectA035 = notificationsProperties.A03();
            if (jSONObjectA035.has(AbstractVrNotifBuilder.EXTRA_OCULUS_BUTTON_OVERRIDE_URI)) {
                string9 = jSONObjectA035.getString(AbstractVrNotifBuilder.EXTRA_OCULUS_BUTTON_OVERRIDE_URI);
            }
        } catch (JSONException e12) {
            C0Qr.A0H(NotificationsProperties.TAG, "Unable to find key for any image uris in custom data", e12);
        }
        if (!TextUtils.isEmpty(string9)) {
            this.mOculusButtonOverrideUri = C06050l3.A00(string9);
        }
    }
}
