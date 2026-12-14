package com.oculus.panelapp.messenger.actions.oc;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import kotlin.C0P1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCAddFriend {
    public static final String MESSAGE_THREAD_SOURCE = "MESSAGE_THREAD";
    public static final String TAG = LoggingUtil.tag(OCAddFriend.class);
    public Context mContext;
    public MessengerVrLogger mLogger;

    @Nullable
    public AsyncQueryHandle mSendFriendRequestAsyncQueryHandler;

    public interface OCFriendRequestCallback {
        void onFailure();
    }

    private void clearSendFriendRequestAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mSendFriendRequestAsyncQueryHandler;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mSendFriendRequestAsyncQueryHandler = null;
        }
    }

    @Nullable
    @VisibleForTesting
    public AsyncQueryHandle getSendFriendRequestAsyncQueryHandler() {
        return this.mSendFriendRequestAsyncQueryHandler;
    }

    public void onError(SocialToaster socialToaster, OCFriendRequestCallback oCFriendRequestCallback) {
        String str = TAG;
        C0P1.A01(str, "Failed to send friend request");
        this.mLogger.logActionFailure(ActionId.SEND_FRIEND_REQUEST_FROM_THREAD, ClickEventButtonId.MESSENGER_THREAD_OVERFLOW_MENU_ADD_FRIEND_BUTTON, SurfaceType.THREAD_VIEW, "Failed to send friend request");
        socialToaster.toastErrorFriendRequest(str);
        clearSendFriendRequestAsyncQueryHandle();
        oCFriendRequestCallback.onFailure();
    }

    @VisibleForTesting
    public void setSendFriendRequestAsyncQueryHandler(AsyncQueryHandle asyncQueryHandle) {
        this.mSendFriendRequestAsyncQueryHandler = asyncQueryHandle;
    }

    public OCAddFriend(Context context, MessengerVrLogger messengerVrLogger) {
        this.mContext = context;
        this.mLogger = messengerVrLogger;
    }

    public void destroy() {
        clearSendFriendRequestAsyncQueryHandle();
    }

    public void onSuccess(long j, @Nullable String str, SocialToaster socialToaster) {
        System.currentTimeMillis();
        String str2 = TAG;
        this.mLogger.logActionSuccess(ActionId.SEND_FRIEND_REQUEST_FROM_THREAD, ClickEventButtonId.MESSENGER_THREAD_OVERFLOW_MENU_ADD_FRIEND_BUTTON, SurfaceType.THREAD_VIEW);
        socialToaster.toastSentFriendRequest(str2, str);
        clearSendFriendRequestAsyncQueryHandle();
    }

    public void performAction(String str, @Nullable final String str2, final OCFriendRequestCallback oCFriendRequestCallback) {
        final long currentTimeMillis = System.currentTimeMillis();
        clearSendFriendRequestAsyncQueryHandle();
        this.mSendFriendRequestAsyncQueryHandler = HorizonContentProviderHelper.sendFriendRequest(this.mContext, str, "MESSAGE_THREAD", new HorizonContentProviderHelper.SendFriendRequestCallback() { // from class: com.oculus.panelapp.messenger.actions.oc.OCAddFriend.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                OCAddFriend oCAddFriend = OCAddFriend.this;
                oCAddFriend.onError(new SocialToaster(oCAddFriend.mContext), oCFriendRequestCallback);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SendFriendRequestCallback
            public void onSuccess(String str3) {
                OCAddFriend oCAddFriend = OCAddFriend.this;
                oCAddFriend.onSuccess(currentTimeMillis, str2, new SocialToaster(oCAddFriend.mContext));
            }
        });
    }
}
