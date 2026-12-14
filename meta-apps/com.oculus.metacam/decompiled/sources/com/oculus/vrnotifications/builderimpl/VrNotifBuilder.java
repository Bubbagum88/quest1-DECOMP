package com.oculus.vrnotifications.builderimpl;

import android.annotation.TargetApi;
import android.app.Notification;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Person;
import android.content.Context;
import android.net.Uri;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class VrNotifBuilder extends AbstractVrNotifBuilder<VrNotifBuilder> {
    public boolean mAutoIntentBuilder;

    @Nullable
    public Uri mDeeplinkUri;
    public final OculusThreadExecutor mExecutor;

    @Nullable
    public Uri mFirstPersonUri;

    @Nullable
    public Uri mIconUri;

    @Nullable
    public JSONObject mLaunchDestination;

    @Nullable
    public Uri mMediaAttachmentUri;

    @Nullable
    public Uri mSecondPersonUri;

    /* renamed from: com.oculus.vrnotifications.builderimpl.VrNotifBuilder$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public final /* synthetic */ int val$id;
        public final /* synthetic */ NotificationManager val$manager;
        public final /* synthetic */ String val$tag;

        public AnonymousClass1(NotificationManager notificationManager, String str, int i) {
            this.val$manager = notificationManager;
            this.val$tag = str;
            this.val$id = i;
        }

        @Override // java.lang.Runnable
        public void run() {
            this.val$manager.cancel(this.val$tag, this.val$id);
        }
    }

    public VrNotifBuilder(Context context) {
        super(context);
        this.mAutoIntentBuilder = false;
        this.mExecutor = OculusThreadExecutor.getInstance();
    }

    @Nullable
    private PendingIntent buildContentIntent(Context context, int i) {
        throw new NullPointerException("getFbid");
    }

    private void cancelToastOnlyNotif(NotificationManager notificationManager, int i, String str) {
        this.mExecutor.mExecutorService.schedule((Runnable) new AnonymousClass1(notificationManager, str, i), 120000, TimeUnit.MILLISECONDS);
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public /* bridge */ /* synthetic */ VrNotifBuilder getThis() {
        return this;
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public void onShown(Notification notification) {
        NotificationManager notificationManager;
        super.onShown(notification);
        if (!this.mWantsFeed && (notificationManager = (NotificationManager) this.mContext.getSystemService("notification")) != null) {
            int i = this.mId;
            this.mExecutor.mExecutorService.schedule((Runnable) new AnonymousClass1(notificationManager, this.mNotifTag, i), 120000, TimeUnit.MILLISECONDS);
        }
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    @TargetApi(29)
    public void toBuilderImpl(Notification.Builder builder, Consumer<Notification.Builder> consumer) {
        if (this.mWithClickAction) {
            if (this.mAutoIntentBuilder) {
                buildContentIntent(this.mContext, this.mId);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        } else {
            builder.setContentIntent(null);
        }
        OculusRemoteNotificationExtender oculusRemoteNotificationExtender = new OculusRemoteNotificationExtender(builder.build());
        Uri uri = this.mIconUri;
        if (uri != null) {
            oculusRemoteNotificationExtender.mAppIconUri = uri.toString();
        }
        Uri uri2 = this.mFirstPersonUri;
        if (uri2 != null) {
            builder.addPerson(new Person.Builder().setUri(uri2.toString()).build());
        }
        Uri uri3 = this.mSecondPersonUri;
        if (uri3 != null) {
            builder.addPerson(new Person.Builder().setUri(uri3.toString()).build());
        }
        Uri uri4 = this.mMediaAttachmentUri;
        if (uri4 != null) {
            oculusRemoteNotificationExtender.mMediaAttachmentUri = uri4.toString();
        }
        builder.extend(oculusRemoteNotificationExtender);
        consumer.accept(builder);
    }
}
