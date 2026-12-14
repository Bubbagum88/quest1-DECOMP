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
public class OCCancelFriendRequest {
    public static final String MESSAGE_THREAD_SOURCE = "MESSAGE_THREAD";
    public static final String TAG = LoggingUtil.tag(OCCancelFriendRequest.class);

    @Nullable
    public AsyncQueryHandle mCancelFriendRequestAsyncQueryHandler;
    public Context mContext;
    public MessengerVrLogger mLogger;

    public interface OCCancelFriendRequestCallback {
        void onFailure();
    }

    private void clearCancelFriendRequestAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mCancelFriendRequestAsyncQueryHandler;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mCancelFriendRequestAsyncQueryHandler = null;
        }
    }

    @Nullable
    @VisibleForTesting
    public AsyncQueryHandle getSendFriendRequestAsyncQueryHandler() {
        return this.mCancelFriendRequestAsyncQueryHandler;
    }

    public void onError(SocialToaster socialToaster, OCCancelFriendRequestCallback oCCancelFriendRequestCallback) {
        String str = TAG;
        C0P1.A01(str, "Failed to cancel friend request");
        this.mLogger.logActionFailure(ActionId.CANCEL_FRIEND_REQUEST_FROM_THREAD, ClickEventButtonId.MESSENGER_THREAD_OVERFLOW_MENU_CANCEL_FRIEND_REQUEST_BUTTON, SurfaceType.THREAD_VIEW, "Failed to cancel friend request");
        socialToaster.toastErrorCancelFriendRequest(str);
        clearCancelFriendRequestAsyncQueryHandle();
        oCCancelFriendRequestCallback.onFailure();
    }

    @VisibleForTesting
    public void setSendFriendRequestAsyncQueryHandler(AsyncQueryHandle asyncQueryHandle) {
        this.mCancelFriendRequestAsyncQueryHandler = asyncQueryHandle;
    }

    public OCCancelFriendRequest(Context context, MessengerVrLogger messengerVrLogger) {
        this.mContext = context;
        this.mLogger = messengerVrLogger;
    }

    public void destroy() {
        clearCancelFriendRequestAsyncQueryHandle();
    }

    public void onSuccess(long j, SocialToaster socialToaster, @Nullable String str) {
        System.currentTimeMillis();
        String str2 = TAG;
        this.mLogger.logActionSuccess(ActionId.CANCEL_FRIEND_REQUEST_FROM_THREAD, ClickEventButtonId.MESSENGER_THREAD_OVERFLOW_MENU_CANCEL_FRIEND_REQUEST_BUTTON, SurfaceType.THREAD_VIEW);
        socialToaster.toastSentCancelFriendRequest(str2, str);
        clearCancelFriendRequestAsyncQueryHandle();
    }

    public void performAction(String str, @Nullable final String str2, final OCCancelFriendRequestCallback oCCancelFriendRequestCallback) {
        final long currentTimeMillis = System.currentTimeMillis();
        clearCancelFriendRequestAsyncQueryHandle();
        this.mCancelFriendRequestAsyncQueryHandler = HorizonContentProviderHelper.cancelFriendRequest(this.mContext, str, "MESSAGE_THREAD", new HorizonContentProviderHelper.CancelFriendRequestCallback() { // from class: com.oculus.panelapp.messenger.actions.oc.OCCancelFriendRequest.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                OCCancelFriendRequest oCCancelFriendRequest = OCCancelFriendRequest.this;
                oCCancelFriendRequest.onError(new SocialToaster(oCCancelFriendRequest.mContext), oCCancelFriendRequestCallback);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.CancelFriendRequestCallback
            public void onSuccess(String str3) {
                OCCancelFriendRequest oCCancelFriendRequest = OCCancelFriendRequest.this;
                oCCancelFriendRequest.onSuccess(currentTimeMillis, new SocialToaster(oCCancelFriendRequest.mContext), str2);
            }
        });
    }
}
