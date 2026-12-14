package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$requestSmartReplies$1;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.util.LocaleHelper;
import com.oculus.socialplatform.R;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import java.util.regex.Pattern;
import kotlin.AbstractC13652vw;
import kotlin.AnonymousClass001;
import kotlin.C0ON;
import kotlin.C0rC;
import kotlin.C14742yS;
import kotlin.C15202zE;
import kotlin.C157530j;
import kotlin.C1Gc;
import kotlin.C1Gf;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.C3Om;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class QuickReplyHelper {
    public static final String ALL_APPLICATIONS = "ALL_APPLICATIONS";
    public static final String DEFAULT_EMPTY_CONTEXT = "";
    public static final String ELIGIBLE_COUNTRY = "US";
    public static final String ELIGIBLE_LANGUAGE = "en";
    public static final int EMOJI_ZERO_WIDTH_JOINER = 8205;
    public static final int MAX_NUM_QUICK_REPLIES = 4;
    public static final int MESSAGE_AGE_IN_DAYS = 1;
    public static final String NO_REPLY_TYPE = "NO_REPLY";
    public static final String SMART_REPLY_TYPE = "SMART_REPLY";
    public static final String STATIC_REPLY_TYPE = "STATIC_REPLY";
    public static final String TAG = "QuickReplyHelper";
    public final Context mContext;
    public boolean mDisableStaticReply;
    public boolean mEnableSmartReply;
    public boolean mEnableStaticRepliesForMessageOlderThan1Day;
    public MessengerVrLogger mMessengerVrLogger;
    public final MessengerPanelApp mPanelApp;

    @Nullable
    public QuickReplyAdapter mQuickReplyAdapter;

    @Nullable
    public String mQuickReplyTypeForMessageNewerThan1Day;
    public List<String> mSmartReplyApplications;
    public final C0ON mClock = new C0rC();
    public boolean mQuickReplySettingsEnabled = false;

    private boolean messageContainsNonEnglishText(String str) {
        int i = 0;
        while (i < str.length()) {
            int codePointAt = Character.codePointAt(str, i);
            int charCount = Character.charCount(codePointAt);
            if (codePointAt == 8205 || AbstractC13652vw.hasEmojiQuick(str, i, i + charCount)) {
                i += charCount;
            } else {
                if (!Pattern.matches("[\\p{Punct}\\p{IsPunctuation}]", Character.toString((char) codePointAt)) && codePointAt > 127) {
                    return true;
                }
                i++;
            }
        }
        return false;
    }

    private List<String> getDefaultReplies() {
        if (this.mDisableStaticReply) {
            return AnonymousClass001.A0m();
        }
        boolean A1Z = AnonymousClass001.A1Z(C1Gc.A0a(this.mPanelApp).getType(), MessengerAPIType.FB_MSYS);
        String string = this.mContext.getResources().getString(R.string.messenger_quick_reply_up_for_a_game);
        Resources resources = this.mContext.getResources();
        return Arrays.asList(A1Z ? new String[]{string, resources.getString(R.string.messenger_quick_reply_join_me_in_vr), this.mContext.getResources().getString(R.string.messenger_quick_reply_are_you_around), this.mContext.getResources().getString(R.string.messenger_quick_reply_lets_go)} : new String[]{string, resources.getString(R.string.messenger_quick_reply_join_me_in_vr), this.mContext.getResources().getString(R.string.messenger_quick_reply_start_a_party), this.mContext.getResources().getString(R.string.messenger_quick_reply_are_you_around), this.mContext.getResources().getString(R.string.messenger_quick_reply_lets_go)});
    }

    @RequiresApi(api = 24)
    private boolean isMessageOlderThanGivenDays(MessengerMessage messengerMessage) {
        return AnonymousClass001.A1Q((TimeUnit.MILLISECONDS.toDays(this.mClock.now() - messengerMessage.getTimestampMs()) > 1L ? 1 : (TimeUnit.MILLISECONDS.toDays(this.mClock.now() - messengerMessage.getTimestampMs()) == 1L ? 0 : -1)));
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000e, code lost:
    
        if (r2.mEnableStaticRepliesForMessageOlderThan1Day != false) goto L9;
     */
    @androidx.annotation.RequiresApi(api = 24)
    @android.annotation.SuppressLint({"VisibleForTests"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public kotlin.C3Om getQuickReplyType(@androidx.annotation.Nullable com.oculus.messengervr.interfaces.MessengerMessage r3) {
        /*
            r2 = this;
            boolean r0 = r2.mQuickReplySettingsEnabled
            if (r0 == 0) goto L5f
            if (r3 == 0) goto L5f
            boolean r0 = r2.isMessageOlderThanGivenDays(r3)
            if (r0 == 0) goto L13
            boolean r0 = r2.mEnableStaticRepliesForMessageOlderThan1Day
            if (r0 == 0) goto L5f
        L10:
            X.3Om r0 = kotlin.C3Om.STATIC_REPLY
            return r0
        L13:
            java.lang.String r1 = r2.mQuickReplyTypeForMessageNewerThan1Day
            java.lang.String r0 = "NO_REPLY"
            if (r1 != 0) goto L1a
            r1 = r0
        L1a:
            r2.mQuickReplyTypeForMessageNewerThan1Day = r1
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L5f
            java.lang.String r0 = "STATIC_REPLY"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L10
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r2.mPanelApp
            boolean r0 = com.oculus.panelapp.messenger.views.MessageHelper.isSentByViewer(r0, r3)
            if (r0 != 0) goto L5f
            java.lang.String r0 = r3.getText()
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            if (r0 != 0) goto L5f
            java.lang.String r0 = r3.getText()
            boolean r0 = android.webkit.URLUtil.isValidUrl(r0)
            if (r0 != 0) goto L5f
            java.lang.String r0 = r3.getText()
            boolean r0 = r2.messageContainsNonEnglishText(r0)
            if (r0 != 0) goto L5f
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r2.mPanelApp
            boolean r0 = r2.isSmartReplyApplicationEnabled(r0)
            if (r0 == 0) goto L10
            boolean r0 = r2.mEnableSmartReply
            if (r0 == 0) goto L10
            X.3Om r0 = kotlin.C3Om.SMART_REPLY
            return r0
        L5f:
            X.3Om r0 = kotlin.C3Om.NO_REPLY_SUGGESTION
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.QuickReplyHelper.getQuickReplyType(com.oculus.messengervr.interfaces.MessengerMessage):X.3Om");
    }

    public boolean isSmartReplyApplicationEnabled(MessengerPanelApp messengerPanelApp) {
        List<String> list = this.mSmartReplyApplications;
        if (list != null) {
            return list.contains(ALL_APPLICATIONS) || this.mSmartReplyApplications.contains(C1Gc.A0a(messengerPanelApp).getType().toString());
        }
        return false;
    }

    /* renamed from: lambda$requestForSmartReplies$0$com-oculus-panelapp-messenger-views-QuickReplyHelper, reason: not valid java name */
    public /* synthetic */ void m469x4d85b71e(List list) {
        submitQuickRepliesToAdapter(list, C3Om.SMART_REPLY);
    }

    @RequiresApi(api = 24)
    public void requestForSmartReplies(List<MessengerMessage> list) {
        if (list == null || list.isEmpty()) {
            return;
        }
        String text = list.get(list.size() == 1 ? 0 : C1Gf.A06(list, 1)).getText();
        String text2 = list.size() == 1 ? "" : list.get(list.size() - 2).getText();
        String A01 = C2Ii.A01();
        BackgroundThreadExecutor backgroundThreadExecutor = this.mPanelApp.getLifecycleAwarePanelApp().mBgThreadExecutor;
        C2PO.A0K(backgroundThreadExecutor, 0);
        C2PO.A0L(text, 1, text2);
        C2PO.A0K(A01, 3);
        CompletableFuture completableFuture = new CompletableFuture();
        C14742yS.A00(new SmartCommsSDK$requestSmartReplies$1(text, text2, A01, completableFuture, null), C157530j.A01(new C15202zE(backgroundThreadExecutor)));
        completableFuture.thenAcceptAsync(new Consumer() { // from class: com.oculus.panelapp.messenger.views.QuickReplyHelper$$ExternalSyntheticLambda0
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                QuickReplyHelper.this.m469x4d85b71e((List) obj);
            }
        }, (Executor) UiThreadExecutor.getInstance());
    }

    public void requestForStaticReplies() {
        if (this.mQuickReplyAdapter != null) {
            List<String> defaultReplies = getDefaultReplies();
            C3Om c3Om = defaultReplies.isEmpty() ? C3Om.NO_REPLY_SUGGESTION : C3Om.STATIC_REPLY;
            this.mMessengerVrLogger.logImpression(c3Om.equals(C3Om.STATIC_REPLY) ? SurfaceType.QUICK_REPLIES_STATIC : SurfaceType.QUICK_REPLIES_HIDDEN);
            this.mQuickReplyAdapter.submitList(QuickReplyAdapterItem.fromStringList(defaultReplies, c3Om));
        }
    }

    @RequiresApi(api = 24)
    public void setQuickReplyAdaptor(QuickReplyAdapter quickReplyAdapter) {
        this.mQuickReplyAdapter = quickReplyAdapter;
    }

    public void setQuickReplySettingsEnabled(boolean z) {
        this.mQuickReplySettingsEnabled = z;
    }

    @VisibleForTesting
    public void setQuickReplyTypeForMessageNewerThan1Day(String str) {
        this.mQuickReplyTypeForMessageNewerThan1Day = str;
    }

    @VisibleForTesting
    public void submitQuickRepliesToAdapter(@Nullable List<String> list, C3Om c3Om) {
        if (this.mQuickReplyAdapter != null) {
            if (list == null || list.isEmpty() || c3Om.equals(C3Om.STATIC_REPLY)) {
                list = getDefaultReplies();
                if (c3Om != C3Om.NO_REPLY_SUGGESTION) {
                    c3Om = C3Om.STATIC_REPLY;
                }
            }
            List<QuickReplyAdapterItem> fromStringList = QuickReplyAdapterItem.fromStringList(list.subList(0, Math.min(list.size(), 4)), c3Om);
            if (c3Om.equals(C3Om.NO_REPLY_SUGGESTION)) {
                this.mMessengerVrLogger.logImpression(SurfaceType.QUICK_REPLIES_HIDDEN);
                this.mQuickReplyAdapter.submitList(null);
            } else {
                this.mMessengerVrLogger.logImpression(c3Om.equals(C3Om.STATIC_REPLY) ? SurfaceType.QUICK_REPLIES_STATIC : SurfaceType.QUICK_REPLIES_DYNAMIC);
                this.mQuickReplyAdapter.submitList(fromStringList);
            }
        }
    }

    public QuickReplyHelper(Context context, MessengerPanelApp messengerPanelApp) {
        boolean z = false;
        this.mEnableSmartReply = false;
        this.mDisableStaticReply = false;
        this.mEnableStaticRepliesForMessageOlderThan1Day = false;
        this.mQuickReplyTypeForMessageNewerThan1Day = "";
        this.mSmartReplyApplications = Collections.emptyList();
        this.mContext = context;
        this.mPanelApp = messengerPanelApp;
        if (messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_MODEL_BASED_SMART_REPLY) && LocaleHelper.isLocaleEligible("US", "en")) {
            z = true;
        }
        this.mEnableSmartReply = z;
        this.mDisableStaticReply = messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ASSISTANT_DISABLE_STATIC_REPLIES);
        this.mEnableStaticRepliesForMessageOlderThan1Day = messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ENABLE_STATIC_REPLIES_ON_MESSAGE_OLDER_THAN_1_DAY);
        this.mQuickReplyTypeForMessageNewerThan1Day = DeviceConfigHelper.getString(context, DeviceConfigSocialPlatformMC.MESSENGER_VR_QUICK_REPLY_TYPE_FOR_MESSAGE_NEWER_THAN_1_DAY);
        String string = DeviceConfigHelper.getString(context, DeviceConfigSocialPlatformMC.OC_ASSISTANT_SMART_REPLY_APPLICATION);
        this.mSmartReplyApplications = string == null ? Collections.emptyList() : Arrays.asList(string.split(","));
        this.mMessengerVrLogger = messengerPanelApp.getLogger();
    }

    @RequiresApi(api = 24)
    public void requestForQuickReplies(List<MessengerMessage> list) {
        List<String> defaultReplies = getDefaultReplies();
        if (list == null || list.isEmpty()) {
            return;
        }
        C3Om quickReplyType = getQuickReplyType(MessageHelper.mostRecentMessageIn(list));
        if (quickReplyType.equals(C3Om.SMART_REPLY)) {
            requestForSmartReplies(list);
            return;
        }
        C3Om c3Om = C3Om.STATIC_REPLY;
        if (quickReplyType.equals(c3Om) && !defaultReplies.isEmpty()) {
            submitQuickRepliesToAdapter(defaultReplies, c3Om);
            return;
        }
        C3Om c3Om2 = C3Om.NO_REPLY_SUGGESTION;
        if (quickReplyType.equals(c3Om2)) {
            submitQuickRepliesToAdapter(null, c3Om2);
        }
    }
}
