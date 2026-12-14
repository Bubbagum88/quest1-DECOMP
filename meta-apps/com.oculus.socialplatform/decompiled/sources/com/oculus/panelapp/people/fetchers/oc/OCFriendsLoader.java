package com.oculus.panelapp.people.fetchers.oc;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import java.util.HashMap;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFriendsLoader {
    public final Context mContext;

    @Nullable
    public AsyncQueryHandle mFetchSocialFriendsAsyncQueryHandle;

    @Nullable
    public AsyncQueryHandle mFetchSocialFriendsWithoutRichPresenceAsyncQueryHandle;

    @Nullable
    public MessengerVrLogger mMessengerVrLogger;

    public interface FriendLoadingCallback {
        void onError();

        void onSuccess(List<SocialUser> list);
    }

    public void destroy() {
        this.mMessengerVrLogger = null;
        clearFetchSocialFriendsAsyncQueryHandle();
        clearFetchSocialFriendsWithoutRichPresenceAsyncQueryHandle();
    }

    public void loadFriends(final String str, @Nullable String[] strArr, @Nullable final Integer num, final FriendLoadingCallback friendLoadingCallback) {
        clearFetchSocialFriendsAsyncQueryHandle();
        final long currentTimeMillis = System.currentTimeMillis();
        this.mFetchSocialFriendsAsyncQueryHandle = HorizonContentProviderHelper.fetchSocialFriends(this.mContext, strArr, num, new HorizonContentProviderHelper.FetchSocialFriendsCallback() { // from class: com.oculus.panelapp.people.fetchers.oc.OCFriendsLoader.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchSocialFriendsCallback
            public void onError(Exception exc) {
                try {
                    OCFriendsLoader.this.logFetchFailure(C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), num, true, exc);
                    friendLoadingCallback.onError();
                } finally {
                    OCFriendsLoader.this.clearFetchSocialFriendsAsyncQueryHandle();
                }
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchSocialFriendsCallback
            public void onSuccess(List<SocialUser> list) {
                try {
                    String A0k = C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis);
                    list.size();
                    OCFriendsLoader.this.logFetchSuccess(A0k, num, true);
                    friendLoadingCallback.onSuccess(list);
                } finally {
                    OCFriendsLoader.this.clearFetchSocialFriendsAsyncQueryHandle();
                }
            }
        });
    }

    public void loadFriendsWithoutRichPresence(final String str, @Nullable String[] strArr, @Nullable final Integer num, final FriendLoadingCallback friendLoadingCallback) {
        clearFetchSocialFriendsWithoutRichPresenceAsyncQueryHandle();
        final long currentTimeMillis = System.currentTimeMillis();
        this.mFetchSocialFriendsWithoutRichPresenceAsyncQueryHandle = HorizonContentProviderHelper.fetchSocialFriendsWithoutRichPresence(this.mContext, strArr, num, new HorizonContentProviderHelper.FetchSocialFriendsCallback() { // from class: com.oculus.panelapp.people.fetchers.oc.OCFriendsLoader.2
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchSocialFriendsCallback
            public void onError(Exception exc) {
                try {
                    OCFriendsLoader.this.logFetchFailure(C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), num, false, exc);
                    friendLoadingCallback.onError();
                } finally {
                    OCFriendsLoader.this.clearFetchSocialFriendsWithoutRichPresenceAsyncQueryHandle();
                }
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchSocialFriendsCallback
            public void onSuccess(List<SocialUser> list) {
                try {
                    String A0k = C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis);
                    list.size();
                    OCFriendsLoader.this.logFetchSuccess(A0k, num, false);
                    friendLoadingCallback.onSuccess(list);
                } finally {
                    OCFriendsLoader.this.clearFetchSocialFriendsWithoutRichPresenceAsyncQueryHandle();
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearFetchSocialFriendsAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchSocialFriendsAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchSocialFriendsAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearFetchSocialFriendsWithoutRichPresenceAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mFetchSocialFriendsWithoutRichPresenceAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mFetchSocialFriendsWithoutRichPresenceAsyncQueryHandle = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logFetchFailure(String str, @Nullable Integer num, boolean z, Exception exc) {
        if (this.mMessengerVrLogger != null) {
            HashMap A0p = AnonymousClass001.A0p();
            A0p.put(LoggingConstants.TIME_TO_COMPLETE_MS, str);
            A0p.put("first", num != null ? num.toString() : "null");
            A0p.put(LoggingConstants.INCLUDES_RICH_PRESENCE, Boolean.toString(z));
            this.mMessengerVrLogger.logActionFailure(ActionId.FETCH_OCULUS_FRIENDS, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, exc, A0p);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logFetchSuccess(String str, @Nullable Integer num, boolean z) {
        if (this.mMessengerVrLogger != null) {
            HashMap A0p = AnonymousClass001.A0p();
            A0p.put(LoggingConstants.TIME_TO_COMPLETE_MS, str);
            A0p.put("first", num != null ? num.toString() : "null");
            A0p.put(LoggingConstants.INCLUDES_RICH_PRESENCE, Boolean.toString(z));
            this.mMessengerVrLogger.logActionSuccess(ActionId.FETCH_OCULUS_FRIENDS, ClickEventButtonId.NO_BUTTON, SurfaceType.BACKGROUND_FETCHER, A0p);
        }
    }

    public OCFriendsLoader(Context context, MessengerVrLogger messengerVrLogger) {
        this.mContext = context;
        this.mMessengerVrLogger = messengerVrLogger;
    }
}
