package com.oculus.vrnotifications.builderimpl;

import android.annotation.TargetApi;
import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.common.callercontext.CallerContext;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.vrnotifications.actions.NotificationAction;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.actions.NotificationActionFactory;
import com.oculus.vrnotifications.actions.NotificationActionHandler;
import com.oculus.vrnotifications.actions.NotificationDeeplinkAction;
import com.oculus.vrnotifications.actions.NotificationDestinationAction;
import com.oculus.vrnotifications.actions.NotificationDismissAction;
import com.oculus.vrnotifications.actions.NotificationRawAction;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.properties.NotificationDeeplinkLauncher;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.Consumer;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;
import kotlin.AbstractC13552vj;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C12842th;
import kotlin.C12852ti;
import kotlin.C12872tk;
import kotlin.C16T;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;
import kotlin.C2h2;
import kotlin.C2vF;
import kotlin.EnumC13352uq;
import kotlin.InterfaceC13572vl;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class VrNotifBuilder extends AbstractVrNotifBuilder<VrNotifBuilder> {
    public static final String FIRST_PERSON_KEY = "first_person_uri";
    public static final String ICON_KEY = "icon_uri";
    public static final String MEDIA_ATTACHMENT_URI_KEY = "media_attachment_uri";
    public static final String SECOND_PERSON_KEY = "second_person_uri";
    public static final String TAG = "VrNotifBuilder";
    public static final int TOAST_CANCELLATION_MS = 120000;
    public C24q _UL_mInjectionContext;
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

            public NotificationTrackingData build() {
                return new NotificationTrackingData(this.mFbid, this.mNdid, this.mUuid);
            }

            public Builder setFbid(long j) {
                this.mFbid = j;
                return this;
            }

            public Builder setNdid(String str) {
                this.mNdid = str;
                return this;
            }

            public Builder setUuid(String str) {
                this.mUuid = str;
                return this;
            }
        }

        public long getFbid() {
            return this.mFbid;
        }

        @Nullable
        public String getNdid() {
            return this.mNdid;
        }

        @Nullable
        public String getUuid() {
            return this.mUuid;
        }

        public NotificationTrackingData(long j, @Nullable String str, @Nullable String str2) {
            if (!TextUtils.isEmpty(str)) {
                this.mNdid = str;
            }
            if (!TextUtils.isEmpty(str)) {
                this.mNdid = str;
            }
            if (j != 0) {
                this.mFbid = j;
            }
        }

        public NotificationTrackingData(@Nullable String str, @Nullable String str2) {
            this(0L, str, str2);
        }
    }

    @Nullable
    public static Intent buildDeeplinkIntent(NotificationsProperties notificationsProperties) {
        if (notificationsProperties != null) {
            Uri deeplinkUri = notificationsProperties.getDeeplinkUri();
            if (deeplinkUri != null) {
                return NotificationDeeplinkLauncher.getDeeplinkLaunchIntent(deeplinkUri);
            }
            C0P1.A01(TAG, "Cannot generate deeplink action because uri is null");
        }
        return null;
    }

    @Nullable
    public static List<Notification.Action> buildIconableActions(NotificationsProperties notificationsProperties, Context context, int i) {
        List<NotificationAction> iconableActions;
        Notification.Action buildIconableAction;
        ArrayList arrayList = null;
        if (notificationsProperties != null && (iconableActions = notificationsProperties.getIconableActions(context)) != null) {
            arrayList = AnonymousClass001.A0m();
            for (NotificationAction notificationAction : iconableActions) {
                if (notificationAction != null && (buildIconableAction = buildIconableAction(notificationAction, notificationsProperties, context, i)) != null) {
                    arrayList.add(buildIconableAction);
                }
            }
        }
        return arrayList;
    }

    @Nullable
    public static List<Notification.Action> getActions(NotificationsProperties notificationsProperties, Context context, int i) {
        String str;
        if (notificationsProperties == null) {
            return null;
        }
        String str2 = notificationsProperties.mActionDisplayType;
        if (TextUtils.isEmpty(str2)) {
            return null;
        }
        int hashCode = str2.hashCode();
        if (hashCode == 45079891) {
            str = NotificationActionConstants.ICONABLE;
        } else {
            if (hashCode != 735839088) {
                return null;
            }
            str = NotificationActionConstants.ICONABLE_COLORLESS;
        }
        if (str2.equals(str)) {
            return buildIconableActions(notificationsProperties, context, i);
        }
        return null;
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    /* renamed from: getThis, reason: avoid collision after fix types in other method */
    public VrNotifBuilder getThis2() {
        return this;
    }

    public VrNotifBuilder withStandardClickIntent(Uri uri, @Nullable JSONObject jSONObject) {
        this.mAutoIntentBuilder = true;
        this.mDeeplinkUri = uri;
        if (hasValue(jSONObject)) {
            this.mLaunchDestination = jSONObject;
        }
        return this;
    }

    @Nullable
    public static PendingIntent buildActionPendingIntent(NotificationAction notificationAction, NotificationsProperties notificationsProperties, Context context, int i) {
        Intent buildDeeplinkIntent;
        if (notificationAction instanceof NotificationDismissAction) {
            buildDeeplinkIntent = NotificationActionFactory.getDismissIntent();
        } else if (notificationAction instanceof NotificationDestinationAction) {
            buildDeeplinkIntent = buildDestinationIntent(notificationsProperties);
        } else if (notificationAction instanceof NotificationRawAction) {
            buildDeeplinkIntent = buildRawIntent((NotificationRawAction) notificationAction, notificationsProperties, i);
        } else {
            if (!(notificationAction instanceof NotificationDeeplinkAction)) {
                return null;
            }
            buildDeeplinkIntent = buildDeeplinkIntent(notificationsProperties);
        }
        if (buildDeeplinkIntent != null) {
            return C1Ge.A0L(context, buildDeeplinkIntent).A02(context, NotificationIDIncrementers.mNotificationActionIncrementer.incrementAndGet(), 134217728);
        }
        return null;
    }

    @Nullable
    private PendingIntent buildContentIntent(Context context, int i) {
        AbstractVrNotifBuilder.NotificationTrackingData notificationTrackingData = this.mTrackingData;
        String valueOf = String.valueOf(notificationTrackingData.mFbid);
        String str = notificationTrackingData.mUuid;
        String str2 = this.mNotifType;
        JSONObject jSONObject = this.mExtraData;
        String jSONObject2 = jSONObject != null ? jSONObject.toString() : null;
        String str3 = !TextUtils.isEmpty(this.mTrackingData.mNdid) ? this.mTrackingData.mNdid : null;
        Uri uri = this.mDeeplinkUri;
        String uri2 = uri != null ? uri.toString() : null;
        JSONObject jSONObject3 = this.mLaunchDestination;
        return buildDestinationIntent(context, i, new NotificationsProperties(valueOf, str, str2, jSONObject2, str3, uri2, jSONObject3 != null ? jSONObject3.toString() : null));
    }

    @Nullable
    public static Intent buildDestinationIntent(NotificationsProperties notificationsProperties) {
        if (notificationsProperties == null) {
            return null;
        }
        Intent A09 = C1Ge.A09("com.oculus.horizon.AUI_NOTIFICATION_CTA");
        C1Gc.A1A(A09.setPackage("com.oculus.horizon"), "com.oculus.horizon", NotificationActionConstants.DESTINATION_ACTION_COMPONENT_NAME);
        A09.putExtra(NotificationsProperties.NOTIFICATION_PROPERTIES, notificationsProperties);
        if (TextUtils.isEmpty(notificationsProperties.mCustomDataString)) {
            return A09;
        }
        A09.putExtra("extra_custom_data", notificationsProperties.mCustomDataString);
        return A09;
    }

    @Nullable
    @TargetApi(28)
    public static Notification.Action buildIconableAction(NotificationAction notificationAction, NotificationsProperties notificationsProperties, Context context, int i) {
        PendingIntent buildActionPendingIntent;
        String str = notificationAction.mTitle;
        int i2 = notificationAction.mIconResourceID;
        if (TextUtils.isEmpty(str) || i2 < 0 || (buildActionPendingIntent = buildActionPendingIntent(notificationAction, notificationsProperties, context, i)) == null) {
            return null;
        }
        return new Notification.Action.Builder(Icon.createWithResource(context, i2), str, buildActionPendingIntent).build();
    }

    @Nullable
    public static Intent buildRawIntent(NotificationRawAction notificationRawAction, NotificationsProperties notificationsProperties, int i) {
        if (notificationsProperties == null) {
            return null;
        }
        NotificationActionHandler notificationActionHandler = notificationRawAction.mActionHandler;
        String str = notificationActionHandler.mPackageName;
        return C1Ge.A09(notificationActionHandler.mActionName).setPackage(str).setComponent(new ComponentName(str, notificationActionHandler.mComponentName)).putExtra("notif_properties", notificationsProperties).putExtra("extra_data", notificationRawAction.mExtraData).putExtra("notif_id", i);
    }

    private void cancelToastOnlyNotif(final NotificationManager notificationManager, final int i, final String str) {
        this.mExecutor.executeAfterDelay(new Runnable() { // from class: com.oculus.vrnotifications.builderimpl.VrNotifBuilder.2
            @Override // java.lang.Runnable
            public void run() {
                notificationManager.cancel(str, i);
            }
        }, TOAST_CANCELLATION_MS);
    }

    @TargetApi(29)
    private void fetchImagesAndThen(final Map<String, Uri> map, final Consumer<Map<String, Bitmap>> consumer) {
        C12852ti c12852ti = (C12852ti) C24n.A00(this.mContext, null, C1z4.A1v);
        final HashMap A0p = AnonymousClass001.A0p();
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            final String str = (String) A0w.getKey();
            Uri uri = (Uri) A0w.getValue();
            if (uri != null) {
                C12872tk c12872tk = new C12872tk();
                c12872tk.A00 = uri;
                C12842th A00 = c12872tk.A00();
                String name = VrNotifBuilder.class.getName();
                if (name == null || name.isEmpty()) {
                    throw AnonymousClass001.A0M("callingClassName for the CallerContext cannot be null nor empty.");
                }
                c12852ti.A00(null, EnumC13352uq.FULL_FETCH, A00, new CallerContext(name), null).A9O(new AbstractC13552vj() { // from class: com.oculus.vrnotifications.builderimpl.VrNotifBuilder.3
                    @Override // kotlin.AbstractC13562vk
                    public void onFailureImpl(@Nonnull InterfaceC13572vl<C2h2<C2vF>> interfaceC13572vl) {
                        A0p.put(str, VrNotifBuilder.this.mIconFallback);
                        if (map.size() == A0p.size()) {
                            consumer.accept(A0p);
                        }
                    }

                    @Override // kotlin.AbstractC13552vj
                    public void onNewResultImpl(@Nullable Bitmap bitmap) {
                        A0p.put(str, bitmap);
                        if (map.size() == A0p.size()) {
                            consumer.accept(A0p);
                        }
                    }
                }, this.mExecutor);
            }
        }
    }

    public VrNotifBuilder addFirstRemotePersonUri(Uri uri) {
        this.mFirstPersonUri = uri;
        return this;
    }

    public VrNotifBuilder addSecondRemotePersonUri(Uri uri) {
        this.mSecondPersonUri = uri;
        return this;
    }

    @TargetApi(29)
    public VrNotifBuilder fromNotifProperties(NotificationsProperties notificationsProperties, String str, int i, @Nullable String str2) {
        Icon icon;
        String str3 = notificationsProperties.mFBid;
        long parseLong = TextUtils.isEmpty(str3) ? 0L : Long.parseLong(str3);
        String str4 = notificationsProperties.mNDID;
        String str5 = TextUtils.isEmpty(str4) ? null : str4;
        String str6 = notificationsProperties.mUUID;
        String str7 = TextUtils.isEmpty(str6) ? null : str6;
        this.mId = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
        String str8 = notificationsProperties.mType;
        this.mNotifTag = str8;
        if (str2 == null) {
            str2 = "";
        }
        this.mTitle = str2;
        this.mMessage = str;
        this.mNotifType = str8;
        C1Ge.A1D(this, str5, str7, parseLong);
        this.mExtraData = notificationsProperties.getCustomDataJson();
        this.mWantsSound = true;
        List<Notification.Action> actions = getActions(notificationsProperties, this.mContext, this.mId);
        String str9 = notificationsProperties.mActionDisplayType;
        if (!TextUtils.isEmpty(str9)) {
            this.mActionDisplayType = str9;
        }
        if (actions != null && !actions.isEmpty()) {
            Iterator<Notification.Action> it = actions.iterator();
            while (it.hasNext()) {
                withAction(it.next());
            }
        }
        Uri deeplinkUri = notificationsProperties.getDeeplinkUri();
        if (deeplinkUri != null && !Uri.EMPTY.equals(deeplinkUri)) {
            withStandardClickIntent(deeplinkUri, notificationsProperties.getDestinationJson());
        }
        String category = notificationsProperties.getCategory();
        if (!TextUtils.isEmpty(category)) {
            this.mNotifCategory = category;
        }
        Uri imageUri = notificationsProperties.getImageUri();
        BitmapDrawable bitmapDrawable = null;
        if (i != 0) {
            icon = Icon.createWithResource(this.mContext, i);
            try {
                bitmapDrawable = (BitmapDrawable) icon.loadDrawable(this.mContext);
            } catch (Exception e) {
                C0P1.A04(TAG, "Could not load bitmapdrawable", e);
            }
        } else {
            icon = null;
        }
        if (imageUri != null && !Uri.EMPTY.equals(imageUri) && bitmapDrawable != null && bitmapDrawable.getBitmap() != null) {
            withRemoteIcon(imageUri, bitmapDrawable.getBitmap());
        } else if (icon != null) {
            C0P1.A01(TAG, "Drawable is null, falling back to default icon");
            this.mAppIcon = icon;
        }
        Uri individualPersonUri = notificationsProperties.getIndividualPersonUri();
        if (individualPersonUri != null) {
            this.mFirstPersonUri = individualPersonUri;
        }
        try {
            JSONArray personUrisArray = notificationsProperties.getPersonUrisArray();
            if (personUrisArray != null) {
                if (personUrisArray.length() > 0 && personUrisArray.getString(0) != null) {
                    this.mFirstPersonUri = Uri.parse(personUrisArray.getString(0));
                }
                if (personUrisArray.length() > 1 && personUrisArray.getString(1) != null) {
                    this.mSecondPersonUri = Uri.parse(personUrisArray.getString(1));
                }
            }
        } catch (JSONException e2) {
            C0P1.A04(TAG, "Unable to assign person URIs to notification", e2);
        }
        Uri mediaAttachmentUri = notificationsProperties.getMediaAttachmentUri();
        if (mediaAttachmentUri != null && !Uri.EMPTY.equals(mediaAttachmentUri)) {
            this.mMediaAttachmentUri = mediaAttachmentUri;
        }
        this.mWantsFeed = notificationsProperties.isFeedNotif().booleanValue();
        if (notificationsProperties.isHighPri().booleanValue()) {
            this.mWantsToast = true;
        }
        String oculusButtonOverrideUri = notificationsProperties.getOculusButtonOverrideUri();
        if (!TextUtils.isEmpty(oculusButtonOverrideUri)) {
            this.mOculusButtonOverrideUri = C16T.A00(oculusButtonOverrideUri);
        }
        return this;
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public /* bridge */ /* synthetic */ VrNotifBuilder getThis() {
        return this;
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public void onShown(Notification notification) {
        NotificationManager A07;
        if (this.mWantsFeed || (A07 = C1Ge.A07(this.mContext)) == null) {
            return;
        }
        cancelToastOnlyNotif(A07, this.mId, this.mNotifTag);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0010, code lost:
    
        if (r0 != null) goto L8;
     */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0026  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0058  */
    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    @android.annotation.TargetApi(29)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void toBuilderImpl(final android.app.Notification.Builder r5, final java.util.function.Consumer<android.app.Notification.Builder> r6) {
        /*
            r4 = this;
            boolean r0 = r4.mWithClickAction
            if (r0 == 0) goto L56
            boolean r0 = r4.mAutoIntentBuilder
            if (r0 == 0) goto L15
            android.content.Context r1 = r4.mContext
            int r0 = r4.mId
            android.app.PendingIntent r0 = r4.buildContentIntent(r1, r0)
            if (r0 == 0) goto L15
        L12:
            r5.setContentIntent(r0)
        L15:
            android.app.Notification r0 = r5.build()
            com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender r3 = new com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender
            r3.<init>(r0)
            java.util.HashMap r2 = kotlin.AnonymousClass001.A0p()
            android.net.Uri r1 = r4.mIconUri
            if (r1 == 0) goto L2b
            java.lang.String r0 = "icon_uri"
            r2.put(r0, r1)
        L2b:
            android.net.Uri r1 = r4.mFirstPersonUri
            if (r1 == 0) goto L34
            java.lang.String r0 = "first_person_uri"
            r2.put(r0, r1)
        L34:
            android.net.Uri r1 = r4.mSecondPersonUri
            if (r1 == 0) goto L3e
            java.lang.String r0 = "second_person_uri"
            r2.put(r0, r1)
        L3e:
            android.net.Uri r1 = r4.mMediaAttachmentUri
            if (r1 == 0) goto L47
            java.lang.String r0 = "media_attachment_uri"
            r2.put(r0, r1)
        L47:
            int r0 = r2.size()
            if (r0 <= 0) goto L58
            com.oculus.vrnotifications.builderimpl.VrNotifBuilder$1 r0 = new com.oculus.vrnotifications.builderimpl.VrNotifBuilder$1
            r0.<init>()
            r4.fetchImagesAndThen(r2, r0)
            return
        L56:
            r0 = 0
            goto L12
        L58:
            r5.extend(r3)
            r6.accept(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrnotifications.builderimpl.VrNotifBuilder.toBuilderImpl(android.app.Notification$Builder, java.util.function.Consumer):void");
    }

    public VrNotifBuilder withRemoteIcon(Uri uri, Bitmap bitmap) {
        this.mIconUri = uri;
        this.mIconFallback = bitmap;
        return this;
    }

    public VrNotifBuilder withRemoteMediaAttachmentUri(Uri uri) {
        this.mMediaAttachmentUri = uri;
        return this;
    }

    public VrNotifBuilder(Context context) {
        super(context);
        this.mAutoIntentBuilder = false;
        this.mExecutor = OculusThreadExecutor.getInstance();
    }

    public VrNotifBuilder withStandardClickIntent(Uri uri) {
        withStandardClickIntent(uri, null);
        return this;
    }
}
