package com.oculus.vrnotifications.logging.fbnspushevent;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.oculus.vrnotifications.logging.IVrNotifEvent;
import com.oculus.vrnotifications.logging.VrNotifLoggingEventBuilder;
import com.oculus.vrnotifications.logging.VrNotifStage;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FbnsPushEventBuilder extends VrNotifLoggingEventBuilder<FbnsPushEventBuilder, FbnsPushEvent> {

    @Nullable
    public JSONObject mActions;

    @Nullable
    public String mDataOnlyApk;

    @Nullable
    public String mDataOnlyReceiver;

    @Nullable
    @Initializer
    public String mDeeplinkUri;

    @Nullable
    public JSONObject mDestination;

    @Nullable
    public JSONObject mExtraData;
    public boolean mIsDataOnly;

    @Nullable
    @Initializer
    public String mNdid;

    @Nullable
    @Initializer
    public String mNotificationType;

    @Initializer
    public long mPersistedId;

    @Initializer
    public long mPushTokenId;

    @Initializer
    public long mRequestId;
    public boolean mRequestedFeed;
    public boolean mRequestedToast;

    public FbnsPushEventBuilder(IVrNotifEvent iVrNotifEvent, VrNotifStage vrNotifStage, NotificationsProperties notificationsProperties, String str, String str2, String str3) {
        super(iVrNotifEvent, vrNotifStage, str, str2, str3);
        String str4 = notificationsProperties.mFBid;
        if (!TextUtils.isEmpty(str4)) {
            this.mPersistedId = Long.parseLong(str4);
        }
        String str5 = notificationsProperties.mNDID;
        if (!TextUtils.isEmpty(str5)) {
            this.mNdid = str5;
        }
        String str6 = notificationsProperties.mType;
        if (!TextUtils.isEmpty(str6)) {
            this.mNotificationType = str6;
        }
        String str7 = TextUtils.isEmpty(notificationsProperties.mDeeplink) ? null : notificationsProperties.mDeeplink;
        if (!TextUtils.isEmpty(str7)) {
            this.mDeeplinkUri = str7;
        }
        String str8 = notificationsProperties.mDestination;
        if (!TextUtils.isEmpty(str8)) {
            try {
                this.mDestination = C08540qd.A12(str8);
            } catch (JSONException unused) {
            }
        }
        String str9 = notificationsProperties.mActions;
        if (!TextUtils.isEmpty(str9)) {
            try {
                this.mActions = C08540qd.A12(str9);
            } catch (JSONException unused2) {
            }
        }
        JSONObject jSONObjectA03 = notificationsProperties.A03();
        if (!jSONObjectA03.equals(JSONObject.NULL)) {
            this.mExtraData = jSONObjectA03;
        }
        this.mIsDataOnly = AnonymousClass000.A1M(notificationsProperties.A03().optBoolean(NotificationsProperties.CUSTOM_DATA_DATA_ONLY) ? 1 : 0);
        String strOptString = notificationsProperties.A03().optString(NotificationsProperties.CUSTOM_DATA_APK_TO_SEND_PAYLOAD);
        if (!TextUtils.isEmpty(strOptString)) {
            this.mDataOnlyApk = strOptString;
        }
        this.mRequestedToast = AnonymousClass000.A1M(notificationsProperties.A02().booleanValue() ? 1 : 0);
        this.mRequestedFeed = AnonymousClass000.A1M(notificationsProperties.A01().booleanValue() ? 1 : 0);
    }

    public FbnsPushEventBuilder(IVrNotifEvent iVrNotifEvent, VrNotifStage vrNotifStage, String str, String str2, String str3) {
        super(iVrNotifEvent, vrNotifStage, str, str2, str3);
    }
}
