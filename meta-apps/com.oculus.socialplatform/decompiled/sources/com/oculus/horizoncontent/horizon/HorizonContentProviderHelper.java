package com.oculus.horizoncontent.horizon;

import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.apps.models.AppScoreboardsInfo;
import com.oculus.horizoncontent.apps.models.PartyInviteInfo;
import com.oculus.horizoncontent.horizon.HorizonContent;
import com.oculus.horizoncontent.profile.FbFriendPrimaryProfile;
import com.oculus.horizoncontent.profile.SelfVRProfileContent;
import com.oculus.horizoncontent.profile.VRProfileContent;
import com.oculus.horizoncontent.social.PartyMicrophoneState;
import com.oculus.horizoncontent.social.RosterSize;
import com.oculus.horizoncontent.social.SocialGroupLaunchApp;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.horizoncontent.social.SocialGroupLaunchResponse;
import com.oculus.horizoncontent.social.SocialGroupLaunchState;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialPartyType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import com.oculus.horizoncontent.social.SocialViewerInfo;
import com.oculus.horizoncontent.user.LinkedAccountsInfo;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.horizoncontent.utils.AsyncQueryHandlerBase;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.party.IPartyManager;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.function.Function;
import java.util.stream.Collectors;
import kotlin.AnonymousClass001;
import kotlin.C02600bf;
import kotlin.C04840nx;
import kotlin.C05Q;
import kotlin.C06Q;
import kotlin.C0FL;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceExecutorServiceC001600w;

/* loaded from: classes2.dex */
public class HorizonContentProviderHelper {
    public static final int COLUMN_DOES_NOT_EXIST = -1;
    public static final String ID_LIST_DELIMITER = ":";
    public static final String STRING_LIST_DELIMITER = ",";
    public static final InterfaceExecutorServiceC001600w mCallbackExecutor;

    @Nullable
    public static SettableFuture<IPartyManager> mPartyManagerFuture;

    @Nullable
    public static ServiceApiManager mServiceApiManager;
    public static final String TAG = LoggingUtil.tag(HorizonContentProviderHelper.class);
    public static final Object mLock = C1Gd.A0e();

    public static abstract class AcceptFriendRequestCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class BaseCallback {
        public abstract void onError();
    }

    public static abstract class BlockUserCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class CancelFriendRequestCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static final class CreateOrUpdateCustomPartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(SingleIDCallback singleIDCallback, Cursor cursor) {
            String A0g;
            if (cursor != null) {
                try {
                    if (cursor.moveToNext() && (A0g = C1Ge.A0g(cursor, "current_party_id")) != null) {
                        singleIDCallback.onSuccess(A0g);
                        return;
                    }
                } catch (Exception unused) {
                    singleIDCallback.onError();
                    return;
                }
            }
            singleIDCallback.onError();
        }

        public CreateOrUpdateCustomPartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }
    }

    public static final class CreatePartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(SingleIDCallback singleIDCallback, Cursor cursor) {
            String A0g;
            if (cursor != null) {
                try {
                    if (cursor.moveToNext() && (A0g = C1Ge.A0g(cursor, "current_party_id")) != null) {
                        singleIDCallback.onSuccess(A0g);
                        return;
                    }
                } catch (Exception unused) {
                    singleIDCallback.onError();
                    return;
                }
            }
            singleIDCallback.onError();
        }

        public CreatePartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }
    }

    public static abstract class FetchAppsScoreboardsInfoCallback extends BaseCallback {
        public abstract void onSuccess(List<AppScoreboardsInfo> list);
    }

    public static final class FetchCurrentPartyAsyncQueryHandlerV2 extends AsyncQueryHandlerBase<FetchCurrentPartyCallBack> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchCurrentPartyCallBack fetchCurrentPartyCallBack, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchCurrentPartyCallBack.onSuccess(CursorDataHelper.getCurrentPartyDataFromCursorV2(cursor));
            } catch (Exception e) {
                e.toString();
                fetchCurrentPartyCallBack.onError();
            }
        }

        public FetchCurrentPartyAsyncQueryHandlerV2(ContentResolver contentResolver, FetchCurrentPartyCallBack fetchCurrentPartyCallBack) {
            super(contentResolver, fetchCurrentPartyCallBack);
        }
    }

    public static abstract class FetchCurrentPartyCallBack extends BaseCallback {
        public abstract void onSuccess(SocialParty socialParty);
    }

    public static final class FetchCurrentPartyIDAsyncQueryHandler extends AsyncQueryHandlerBase<FetchCurrentPartyIDCallBack> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchCurrentPartyIDCallBack fetchCurrentPartyIDCallBack, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                HorizonContentProviderHelper.getCurrentPartyIDFromCursor(cursor);
                throw AnonymousClass001.A0O("onSuccess");
            } catch (Exception e) {
                e.toString();
                fetchCurrentPartyIDCallBack.onError();
            }
        }

        public FetchCurrentPartyIDAsyncQueryHandler(ContentResolver contentResolver, FetchCurrentPartyIDCallBack fetchCurrentPartyIDCallBack) {
            super(contentResolver, fetchCurrentPartyIDCallBack);
        }
    }

    public static abstract class FetchCurrentPartyIDCallBack extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static final class FetchGroupLaunchAppAsyncQueryHandler extends AsyncQueryHandlerBase<FetchGroupLaunchSupportedApplicationsCallback> {
        public Context mContext;

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchGroupLaunchSupportedApplicationsCallback fetchGroupLaunchSupportedApplicationsCallback, Cursor cursor) {
            try {
                try {
                } catch (Exception unused) {
                    fetchGroupLaunchSupportedApplicationsCallback.onError();
                    if (cursor == null) {
                        return;
                    }
                }
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchGroupLaunchSupportedApplicationsCallback.onSuccess(HorizonContentProviderHelper.getGroupLaunchSupportedApplicationsFromCursor(this.mContext, cursor));
                cursor.close();
            } catch (Throwable th) {
                if (cursor != null) {
                    cursor.close();
                }
                throw th;
            }
        }

        public FetchGroupLaunchAppAsyncQueryHandler(Context context, FetchGroupLaunchSupportedApplicationsCallback fetchGroupLaunchSupportedApplicationsCallback) {
            super(context.getContentResolver(), fetchGroupLaunchSupportedApplicationsCallback);
            this.mContext = context;
        }
    }

    public static final class FetchGroupLaunchAppDestinationsAsyncQueryHandler extends AsyncQueryHandlerBase<FetchGroupLaunchAppDestinationsCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchGroupLaunchAppDestinationsCallback fetchGroupLaunchAppDestinationsCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchGroupLaunchAppDestinationsCallback.onSuccess(HorizonContentProviderHelper.getGroupLaunchAppDestinationsFromCursor(cursor));
            } catch (Exception unused) {
                fetchGroupLaunchAppDestinationsCallback.onError();
            }
        }

        public FetchGroupLaunchAppDestinationsAsyncQueryHandler(ContentResolver contentResolver, FetchGroupLaunchAppDestinationsCallback fetchGroupLaunchAppDestinationsCallback) {
            super(contentResolver, fetchGroupLaunchAppDestinationsCallback);
        }
    }

    public static abstract class FetchGroupLaunchAppDestinationsCallback extends BaseCallback {
        public abstract void onSuccess(List<SocialGroupLaunchAppDestination> list);
    }

    public static abstract class FetchGroupLaunchSupportedApplicationsCallback extends BaseCallback {
        public abstract void onSuccess(List<SocialGroupLaunchApp> list);
    }

    public static final class FetchLinkedAccountsInfoForViewerAsyncQueryHandler extends AsyncQueryHandlerBase<FetchLinkedAccountsInfoForViewerCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchLinkedAccountsInfoForViewerCallback fetchLinkedAccountsInfoForViewerCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchLinkedAccountsInfoForViewerCallback.onSuccess(HorizonContentProviderHelper.getLinkedAccountsInfoForViewerFromCursor(cursor));
            } catch (Exception unused) {
                fetchLinkedAccountsInfoForViewerCallback.onError();
            }
        }

        public FetchLinkedAccountsInfoForViewerAsyncQueryHandler(ContentResolver contentResolver, FetchLinkedAccountsInfoForViewerCallback fetchLinkedAccountsInfoForViewerCallback) {
            super(contentResolver, fetchLinkedAccountsInfoForViewerCallback);
        }
    }

    public static abstract class FetchLinkedAccountsInfoForViewerCallback extends BaseCallback {
        public abstract void onSuccess(LinkedAccountsInfo linkedAccountsInfo);
    }

    public static abstract class FetchParticipantSpeakerStatusCallback extends BaseCallback {
        public abstract void onSuccess(boolean z);
    }

    public static final class FetchPartyInviteInfoAsyncQueryHandler extends AsyncQueryHandlerBase<FetchPartyInviteInfoCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchPartyInviteInfoCallback fetchPartyInviteInfoCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                PartyInviteInfo.fromCursor(cursor);
                throw AnonymousClass001.A0O("onSuccess");
            } catch (Exception unused) {
                fetchPartyInviteInfoCallback.onError();
            }
        }

        public FetchPartyInviteInfoAsyncQueryHandler(ContentResolver contentResolver, FetchPartyInviteInfoCallback fetchPartyInviteInfoCallback) {
            super(contentResolver, fetchPartyInviteInfoCallback);
        }
    }

    public static abstract class FetchPartyInviteInfoCallback extends BaseCallback {
        public abstract void onSuccess(PartyInviteInfo partyInviteInfo);
    }

    public static final class FetchPartyInvitesAsyncQueryHandler extends AsyncQueryHandlerBase<FetchPartyInvitesCallBack> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchPartyInvitesCallBack fetchPartyInvitesCallBack, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchPartyInvitesCallBack.onSuccess(HorizonContentProviderHelper.getPartyInvitesDataFromCursor(cursor));
            } catch (Exception e) {
                e.toString();
                fetchPartyInvitesCallBack.onError();
            }
        }

        public FetchPartyInvitesAsyncQueryHandler(ContentResolver contentResolver, FetchPartyInvitesCallBack fetchPartyInvitesCallBack) {
            super(contentResolver, fetchPartyInvitesCallBack);
        }
    }

    public static abstract class FetchPartyInvitesCallBack extends BaseCallback {
        public abstract void onSuccess(List<SocialParty> list);
    }

    public static final class FetchProfileContentAsyncQueryHandler extends AsyncQueryHandlerBase<FetchProfileContentCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchProfileContentCallback fetchProfileContentCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                HorizonContentProviderHelper.getProfileContentFromCursor(cursor);
            } catch (Exception unused) {
                fetchProfileContentCallback.onError();
            }
        }

        public FetchProfileContentAsyncQueryHandler(ContentResolver contentResolver, FetchProfileContentCallback fetchProfileContentCallback) {
            super(contentResolver, fetchProfileContentCallback);
        }
    }

    public static abstract class FetchProfileContentCallback extends BaseCallback {
        public abstract void onSuccess(SelfVRProfileContent selfVRProfileContent);
    }

    public static final class FetchRosterSizeAsyncQueryHandler extends AsyncQueryHandlerBase<FetchRosterSizeCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchRosterSizeCallback fetchRosterSizeCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                RosterSize.fromCursor(cursor);
                throw AnonymousClass001.A0O("onSuccess");
            } catch (Exception unused) {
                fetchRosterSizeCallback.onError();
            }
        }

        public FetchRosterSizeAsyncQueryHandler(ContentResolver contentResolver, FetchRosterSizeCallback fetchRosterSizeCallback) {
            super(contentResolver, fetchRosterSizeCallback);
        }
    }

    public static abstract class FetchRosterSizeCallback extends BaseCallback {
        public abstract void onSuccess(RosterSize rosterSize);
    }

    public static final class FetchSocialFriendsAsyncQueryHandler extends AsyncQueryHandlerBase<FetchSocialFriendsCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchSocialFriendsCallback fetchSocialFriendsCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchSocialFriendsCallback.onSuccess(HorizonContentProviderHelper.getSocialUsersFromCursor(cursor));
            } catch (Exception e) {
                fetchSocialFriendsCallback.onError(e);
            }
        }

        public FetchSocialFriendsAsyncQueryHandler(ContentResolver contentResolver, FetchSocialFriendsCallback fetchSocialFriendsCallback) {
            super(contentResolver, fetchSocialFriendsCallback);
        }
    }

    public static abstract class FetchSocialFriendsCallback {
        public abstract void onError(Exception exc);

        public abstract void onSuccess(List<SocialUser> list);
    }

    public static final class FetchSocialViewerAsyncQueryHandler extends AsyncQueryHandlerBase<FetchSocialViewerInfoCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchSocialViewerInfoCallback fetchSocialViewerInfoCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchSocialViewerInfoCallback.onSuccess(HorizonContentProviderHelper.getSocialViewerInfoFromCursor(cursor));
            } catch (Exception unused) {
                fetchSocialViewerInfoCallback.onError();
            }
        }

        public FetchSocialViewerAsyncQueryHandler(ContentResolver contentResolver, FetchSocialViewerInfoCallback fetchSocialViewerInfoCallback) {
            super(contentResolver, fetchSocialViewerInfoCallback);
        }
    }

    public static abstract class FetchSocialViewerInfoCallback extends BaseCallback {
        public abstract void onSuccess(SocialViewerInfo socialViewerInfo);
    }

    public static final class FetchVRProfileContentAsyncQueryHandler extends AsyncQueryHandlerBase<FetchVRProfileContentCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchVRProfileContentCallback fetchVRProfileContentCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                HorizonContentProviderHelper.getVRProfileContentFromCursor(cursor);
            } catch (Exception unused) {
                fetchVRProfileContentCallback.onError();
            }
        }

        public FetchVRProfileContentAsyncQueryHandler(ContentResolver contentResolver, FetchVRProfileContentCallback fetchVRProfileContentCallback) {
            super(contentResolver, fetchVRProfileContentCallback);
        }
    }

    public static abstract class FetchVRProfileContentCallback extends BaseCallback {
        public abstract void onSuccess(VRProfileContent vRProfileContent);
    }

    public static final class GetBlockedUserIdAsyncQueryHandler extends AsyncQueryHandlerBase<GetBlockedUserIdCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetBlockedUserIdCallback getBlockedUserIdCallback, Cursor cursor) {
            if (cursor != null) {
                try {
                    if (cursor.moveToNext()) {
                        getBlockedUserIdCallback.onSuccess(cursor.getString(cursor.getColumnIndex("blocked_user_id")));
                        return;
                    }
                } catch (Exception unused) {
                    getBlockedUserIdCallback.onError();
                    return;
                }
            }
            throw new RuntimeException();
        }

        public GetBlockedUserIdAsyncQueryHandler(ContentResolver contentResolver, GetBlockedUserIdCallback getBlockedUserIdCallback) {
            super(contentResolver, getBlockedUserIdCallback);
        }
    }

    public static abstract class GetBlockedUserIdCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static final class GetFbFriendPrimaryProfileAsyncQueryHandler extends AsyncQueryHandlerBase<GetFbFriendPrimaryProfileCallback> {
        public Context mContext;

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetFbFriendPrimaryProfileCallback getFbFriendPrimaryProfileCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                HorizonContentProviderHelper.getFbFriendPrimaryProfileFromCursor(this.mContext, cursor);
            } catch (Exception unused) {
                getFbFriendPrimaryProfileCallback.onError();
            }
        }

        public GetFbFriendPrimaryProfileAsyncQueryHandler(Context context, ContentResolver contentResolver, GetFbFriendPrimaryProfileCallback getFbFriendPrimaryProfileCallback) {
            super(contentResolver, getFbFriendPrimaryProfileCallback);
            this.mContext = context;
        }
    }

    public static abstract class GetFbFriendPrimaryProfileCallback extends BaseCallback {
        public abstract void onSuccess(FbFriendPrimaryProfile fbFriendPrimaryProfile);
    }

    public static final class GetHasParticipantRecentlySpokenAsyncQueryHandler extends AsyncQueryHandlerBase<FetchParticipantSpeakerStatusCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchParticipantSpeakerStatusCallback fetchParticipantSpeakerStatusCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                cursor.moveToPosition(-1);
                if (cursor.moveToNext()) {
                    fetchParticipantSpeakerStatusCallback.onSuccess(C1Gc.A1W(cursor.getInt(cursor.getColumnIndexOrThrow("party_has_participant_recently_spoken"))));
                }
            } catch (Exception unused) {
                fetchParticipantSpeakerStatusCallback.onError();
            }
        }

        public GetHasParticipantRecentlySpokenAsyncQueryHandler(ContentResolver contentResolver, FetchParticipantSpeakerStatusCallback fetchParticipantSpeakerStatusCallback) {
            super(contentResolver, fetchParticipantSpeakerStatusCallback);
        }
    }

    public static final class GetPartyMicrophoneStateAsyncQueryHandler extends AsyncQueryHandlerBase<GetPartyMicrophoneStateCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback, Cursor cursor) {
            String A0g;
            if (cursor == null) {
                getPartyMicrophoneStateCallback.onError();
                return;
            }
            try {
                cursor.moveToPosition(-1);
                if (!cursor.moveToNext() || (A0g = C1Ge.A0g(cursor, "party_mic_state")) == null) {
                    getPartyMicrophoneStateCallback.onError();
                } else {
                    PartyMicrophoneState.valueOf(A0g);
                    throw AnonymousClass001.A0O("onSuccess");
                }
            } catch (Exception unused) {
                getPartyMicrophoneStateCallback.onError();
            }
        }

        public GetPartyMicrophoneStateAsyncQueryHandler(ContentResolver contentResolver, GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback) {
            super(contentResolver, getPartyMicrophoneStateCallback);
        }
    }

    public static abstract class GetPartyMicrophoneStateCallback extends BaseCallback {
        public abstract void onSuccess(PartyMicrophoneState partyMicrophoneState);
    }

    public static abstract class HidePYMKUserCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class MultipleIDCallback extends BaseCallback {
        public abstract void onSuccess(List<String> list);
    }

    public static abstract class RejectFriendRequestCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static final class SearchUsersAsyncQueryHandler extends AsyncQueryHandlerBase<UserSearchCallback> {
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(UserSearchCallback userSearchCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                ArrayList A0m = AnonymousClass001.A0m();
                cursor.moveToPosition(-1);
                while (cursor.moveToNext()) {
                    int columnIndexOrThrow = cursor.getColumnIndexOrThrow("user_id");
                    int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("name");
                    int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("avatar");
                    int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("friend_status");
                    int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow("alias");
                    SocialUser socialUser = new SocialUser(columnIndexOrThrow >= 0 ? cursor.getString(columnIndexOrThrow) : "", columnIndexOrThrow2 >= 0 ? cursor.getString(columnIndexOrThrow2) : "", columnIndexOrThrow5 >= 0 ? cursor.getString(columnIndexOrThrow5) : "", "", columnIndexOrThrow3 >= 0 ? cursor.getString(columnIndexOrThrow3) : "", CursorHelper.getBoolFromIntIndex(cursor, cursor.getColumnIndex("can_viewer_message")), SocialUser.UserRowType.FRIEND);
                    String str = "";
                    if (columnIndexOrThrow4 >= 0) {
                        str = cursor.getString(columnIndexOrThrow4);
                    }
                    socialUser.mFriendship = SocialUserFriendshipStatus.valueOf(str);
                    A0m.add(socialUser);
                }
                userSearchCallback.onSuccess(A0m);
            } catch (Exception unused) {
                userSearchCallback.onError();
            }
        }

        public SearchUsersAsyncQueryHandler(ContentResolver contentResolver, UserSearchCallback userSearchCallback) {
            super(contentResolver, userSearchCallback);
        }
    }

    public static abstract class SendFriendRequestCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class SetNuxFlagForUserCallback extends BaseCallback {
        public abstract void onSuccess();
    }

    public static abstract class SingleIDCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class SingleIDCallbackWithErrorCode {
        public abstract void onError(int i);

        public abstract void onSuccess(String str);
    }

    public static abstract class UnblockUserCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class UnfriendUserCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class UserSearchCallback extends BaseCallback {
        public abstract void onSuccess(List<SocialUser> list);
    }

    public static long getLongFromIndex(Cursor cursor, int i, long j) {
        return i != -1 ? cursor.getLong(i) : j;
    }

    public static List<SocialParty> getPartyInvitesDataFromCursor(Cursor cursor) {
        cursor.moveToPosition(-1);
        int columnIndex = cursor.getColumnIndex("current_party_id");
        int columnIndex2 = cursor.getColumnIndex("party_max_size");
        ArrayList A0m = AnonymousClass001.A0m();
        SocialParty socialParty = null;
        ArrayList arrayList = null;
        while (cursor.moveToNext()) {
            if (cursor.getString(columnIndex) != null) {
                if (socialParty != null) {
                    socialParty.mPartyMembers = arrayList;
                    A0m.add(socialParty);
                }
                arrayList = AnonymousClass001.A0m();
                socialParty = new SocialParty(null, arrayList, SocialPartyType.CLOSED, false, null, null, null, null, null, null, cursor.getInt(columnIndex2), null, false, null, null, false, null, null, null, null, null, null, null);
                socialParty.mID = cursor.getString(columnIndex);
                socialParty.mInviter = CursorDataHelper.getSocialUserFromCursor(cursor, SocialUser.UserRowType.PARTY_MEMBER);
            } else {
                arrayList.add(CursorDataHelper.getSocialUserFromCursor(cursor, SocialUser.UserRowType.PARTY_MEMBER));
            }
        }
        if (socialParty != null) {
            socialParty.mPartyMembers = arrayList;
            A0m.add(socialParty);
        }
        return A0m;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x002e, code lost:
    
        if (r6 == null) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final float getPartyVolume(android.content.Context r9) {
        /*
            r3 = 0
            r6 = 0
            android.content.ContentResolver r4 = r9.getContentResolver()     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L34
            android.net.Uri r5 = com.oculus.horizoncontent.horizon.HorizonContent.FriendList.PARTY_GET_VOLUME     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L34
            r7 = r6
            r8 = r6
            r9 = r6
            android.database.Cursor r6 = r4.query(r5, r6, r7, r8, r9)     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L34
            if (r6 == 0) goto L33
            boolean r0 = r6.moveToNext()     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L34
            if (r0 == 0) goto L30
            java.lang.String r0 = "party_volume"
            int r0 = r6.getColumnIndexOrThrow(r0)     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L34
            float r0 = r6.getFloat(r0)     // Catch: java.lang.Exception -> L26 java.lang.Throwable -> L34
            r6.close()
            return r0
        L26:
            r2 = move-exception
            java.lang.String r1 = com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.TAG     // Catch: java.lang.Throwable -> L34
            java.lang.String r0 = "Error getting party volume"
            android.util.Log.e(r1, r0, r2)     // Catch: java.lang.Throwable -> L34
            if (r6 == 0) goto L33
        L30:
            r6.close()
        L33:
            return r3
        L34:
            r0 = move-exception
            if (r6 == 0) goto L3a
            r6.close()
        L3a:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.getPartyVolume(android.content.Context):float");
    }

    public static final AsyncQueryHandle joinParty(Context context, String str, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, @Nullable String str2) {
        return joinParty(context, str, null, null, null, null, null, singleIDCallbackWithErrorCode, str2);
    }

    public static /* synthetic */ App lambda$getGroupLaunchSupportedApplicationsFromCursor$1(App app) {
        return app;
    }

    public static final class AcceptFriendRequestAsyncQueryHandler extends AsyncQueryHandlerBase<AcceptFriendRequestCallback> {
        public AcceptFriendRequestAsyncQueryHandler(ContentResolver contentResolver, AcceptFriendRequestCallback acceptFriendRequestCallback) {
            super(contentResolver, acceptFriendRequestCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(AcceptFriendRequestCallback acceptFriendRequestCallback, Object obj, int i) {
            if (i == 1) {
                acceptFriendRequestCallback.onSuccess((String) obj);
            } else {
                acceptFriendRequestCallback.onError();
            }
        }
    }

    public static final class BlockUserAsyncQueryHandler extends AsyncQueryHandlerBase<BlockUserCallback> {
        public BlockUserAsyncQueryHandler(ContentResolver contentResolver, BlockUserCallback blockUserCallback) {
            super(contentResolver, blockUserCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(BlockUserCallback blockUserCallback, Object obj, int i) {
            if (i == 1) {
                blockUserCallback.onSuccess((String) obj);
            } else {
                blockUserCallback.onError();
            }
        }
    }

    public static final class CancelFriendRequestAsyncQueryHandler extends AsyncQueryHandlerBase<CancelFriendRequestCallback> {
        public CancelFriendRequestAsyncQueryHandler(ContentResolver contentResolver, CancelFriendRequestCallback cancelFriendRequestCallback) {
            super(contentResolver, cancelFriendRequestCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(CancelFriendRequestCallback cancelFriendRequestCallback, Object obj, int i) {
            if (i == 1) {
                cancelFriendRequestCallback.onSuccess((String) obj);
            } else {
                cancelFriendRequestCallback.onError();
            }
        }
    }

    public static final class CancelPartyInviteAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public CancelPartyInviteAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* renamed from: onUpdateComplete, reason: avoid collision after fix types in other method */
        public void onUpdateComplete2(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public /* bridge */ /* synthetic */ void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }
    }

    public static final class FetchAppsScoreboardsInfoAsyncQueryHandler extends AsyncQueryHandlerBase<FetchAppsScoreboardsInfoCallback> {
        public FetchAppsScoreboardsInfoAsyncQueryHandler(ContentResolver contentResolver, FetchAppsScoreboardsInfoCallback fetchAppsScoreboardsInfoCallback) {
            super(contentResolver, fetchAppsScoreboardsInfoCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchAppsScoreboardsInfoCallback fetchAppsScoreboardsInfoCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                ArrayList A0m = AnonymousClass001.A0m();
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow("appId");
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("hasAchievements");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("hasLeaderboards");
                cursor.moveToPosition(-1);
                while (cursor.moveToNext()) {
                    String string = columnIndexOrThrow >= 0 ? cursor.getString(columnIndexOrThrow) : "";
                    boolean equals = "true".equals(columnIndexOrThrow2 >= 0 ? cursor.getString(columnIndexOrThrow2) : "");
                    String str = "";
                    if (columnIndexOrThrow3 >= 0) {
                        str = cursor.getString(columnIndexOrThrow3);
                    }
                    A0m.add(new AppScoreboardsInfo(string, equals, "true".equals(str)));
                }
                throw AnonymousClass001.A0O("onSuccess");
            } catch (Exception unused) {
                fetchAppsScoreboardsInfoCallback.onError();
            }
        }
    }

    public static final class HidePYMKUserAsyncQueryHandler extends AsyncQueryHandlerBase<HidePYMKUserCallback> {
        public HidePYMKUserAsyncQueryHandler(ContentResolver contentResolver, HidePYMKUserCallback hidePYMKUserCallback) {
            super(contentResolver, hidePYMKUserCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(HidePYMKUserCallback hidePYMKUserCallback, Object obj, int i) {
            if (i == 1) {
                hidePYMKUserCallback.onSuccess((String) obj);
            } else {
                hidePYMKUserCallback.onError();
            }
        }
    }

    public static final class InviteUsersToPartyAsyncQueryHandler extends AsyncQueryHandlerBase<MultipleIDCallback> {
        public InviteUsersToPartyAsyncQueryHandler(ContentResolver contentResolver, MultipleIDCallback multipleIDCallback) {
            super(contentResolver, multipleIDCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(MultipleIDCallback multipleIDCallback, Object obj, int i) {
            if (i == 1) {
                multipleIDCallback.onSuccess((List) obj);
            } else {
                multipleIDCallback.onError();
            }
        }
    }

    public static final class JoinPartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallbackWithErrorCode> {
        public JoinPartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
            super(contentResolver, singleIDCallbackWithErrorCode);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, Object obj, int i) {
            if (i == 1) {
                singleIDCallbackWithErrorCode.onSuccess((String) obj);
            } else {
                singleIDCallbackWithErrorCode.onError(i);
            }
        }
    }

    public static final class KickUserFromPartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public KickUserFromPartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* renamed from: onUpdateComplete, reason: avoid collision after fix types in other method */
        public void onUpdateComplete2(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public /* bridge */ /* synthetic */ void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }
    }

    public static final class LaunchGroupLaunchAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public LaunchGroupLaunchAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* renamed from: onUpdateComplete, reason: avoid collision after fix types in other method */
        public void onUpdateComplete2(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public /* bridge */ /* synthetic */ void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }
    }

    public static final class LeavePartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public LeavePartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* renamed from: onUpdateComplete, reason: avoid collision after fix types in other method */
        public void onUpdateComplete2(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public /* bridge */ /* synthetic */ void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }
    }

    public static final class PrepareGroupLaunchAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public PrepareGroupLaunchAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* renamed from: onUpdateComplete, reason: avoid collision after fix types in other method */
        public void onUpdateComplete2(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public /* bridge */ /* synthetic */ void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }
    }

    public static final class RejectFriendRequestAsyncQueryHandler extends AsyncQueryHandlerBase<RejectFriendRequestCallback> {
        public RejectFriendRequestAsyncQueryHandler(ContentResolver contentResolver, RejectFriendRequestCallback rejectFriendRequestCallback) {
            super(contentResolver, rejectFriendRequestCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(RejectFriendRequestCallback rejectFriendRequestCallback, Object obj, int i) {
            if (i == 1) {
                rejectFriendRequestCallback.onSuccess((String) obj);
            } else {
                rejectFriendRequestCallback.onError();
            }
        }
    }

    public static final class SendFriendRequestAsyncQueryHandler extends AsyncQueryHandlerBase<SendFriendRequestCallback> {
        public SendFriendRequestAsyncQueryHandler(ContentResolver contentResolver, SendFriendRequestCallback sendFriendRequestCallback) {
            super(contentResolver, sendFriendRequestCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SendFriendRequestCallback sendFriendRequestCallback, Object obj, int i) {
            if (i == 1) {
                sendFriendRequestCallback.onSuccess((String) obj);
            } else {
                sendFriendRequestCallback.onError();
            }
        }
    }

    public static final class SetGroupLaunchResponseAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public SetGroupLaunchResponseAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* renamed from: onUpdateComplete, reason: avoid collision after fix types in other method */
        public void onUpdateComplete2(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public /* bridge */ /* synthetic */ void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }
    }

    public static final class SetNuxFlagForUserAsyncQueryHandler extends AsyncQueryHandlerBase<SetNuxFlagForUserCallback> {
        public SetNuxFlagForUserAsyncQueryHandler(ContentResolver contentResolver, SetNuxFlagForUserCallback setNuxFlagForUserCallback) {
            super(contentResolver, setNuxFlagForUserCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SetNuxFlagForUserCallback setNuxFlagForUserCallback, Object obj, int i) {
            if (i == 1) {
                setNuxFlagForUserCallback.onSuccess();
            } else {
                setNuxFlagForUserCallback.onError();
            }
        }
    }

    public static final class SetPartyGroupLaunchDestinationAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public SetPartyGroupLaunchDestinationAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* renamed from: onUpdateComplete, reason: avoid collision after fix types in other method */
        public void onUpdateComplete2(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public /* bridge */ /* synthetic */ void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }
    }

    public static final class SetPartyMicrophoneStateAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public SetPartyMicrophoneStateAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            try {
                if (i == 1) {
                    singleIDCallback.onSuccess(Integer.toString(i));
                } else {
                    singleIDCallback.onError();
                }
            } catch (Exception unused) {
                singleIDCallback.onError();
            }
        }
    }

    public static final class SetUserBioAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public SetUserBioAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* renamed from: onUpdateComplete, reason: avoid collision after fix types in other method */
        public void onUpdateComplete2(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public /* bridge */ /* synthetic */ void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            C1Gc.A1M(singleIDCallback, obj, i);
        }
    }

    public static final class SetUserNameAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallbackWithErrorCode> {
        public SetUserNameAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
            super(contentResolver, singleIDCallbackWithErrorCode);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, Object obj, int i) {
            if (i == 1) {
                singleIDCallbackWithErrorCode.onSuccess((String) obj);
            } else {
                singleIDCallbackWithErrorCode.onError(i);
            }
        }
    }

    public static final class SetUserUsernameAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallbackWithErrorCode> {
        public SetUserUsernameAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
            super(contentResolver, singleIDCallbackWithErrorCode);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, Object obj, int i) {
            if (i == 1) {
                singleIDCallbackWithErrorCode.onSuccess((String) obj);
            } else {
                singleIDCallbackWithErrorCode.onError(i);
            }
        }
    }

    public static final class UnblockUserAsyncQueryHandler extends AsyncQueryHandlerBase<UnblockUserCallback> {
        public UnblockUserAsyncQueryHandler(ContentResolver contentResolver, UnblockUserCallback unblockUserCallback) {
            super(contentResolver, unblockUserCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(UnblockUserCallback unblockUserCallback, Object obj, int i) {
            if (i == 1) {
                unblockUserCallback.onSuccess((String) obj);
            } else {
                unblockUserCallback.onError();
            }
        }
    }

    public static final class UnfriendUserAsyncQueryHandler extends AsyncQueryHandlerBase<UnfriendUserCallback> {
        public UnfriendUserAsyncQueryHandler(ContentResolver contentResolver, UnfriendUserCallback unfriendUserCallback) {
            super(contentResolver, unfriendUserCallback);
        }

        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(UnfriendUserCallback unfriendUserCallback, Object obj, int i) {
            if (i == 1) {
                throw AnonymousClass001.A0O("onSuccess");
            }
            unfriendUserCallback.onError();
        }
    }

    static {
        InterfaceExecutorServiceC001600w c06q;
        ExecutorService newSingleThreadExecutor = Executors.newSingleThreadExecutor();
        if (newSingleThreadExecutor instanceof InterfaceExecutorServiceC001600w) {
            c06q = (InterfaceExecutorServiceC001600w) newSingleThreadExecutor;
        } else {
            c06q = newSingleThreadExecutor instanceof ScheduledExecutorService ? new C06Q((ScheduledExecutorService) newSingleThreadExecutor) : new C0FL(newSingleThreadExecutor);
        }
        mCallbackExecutor = c06q;
    }

    public static final AsyncQueryHandle fetchGroupLaunchSupportedApps(Context context, FetchGroupLaunchSupportedApplicationsCallback fetchGroupLaunchSupportedApplicationsCallback) {
        FetchGroupLaunchAppAsyncQueryHandler fetchGroupLaunchAppAsyncQueryHandler = new FetchGroupLaunchAppAsyncQueryHandler(context, fetchGroupLaunchSupportedApplicationsCallback);
        fetchGroupLaunchAppAsyncQueryHandler.startQuery(1, "", HorizonContent.FriendList.GET_GROUP_LAUNCH_SUPPORTED_APPLICATIONS_URI, null, null, null, null);
        return new AsyncQueryHandle(fetchGroupLaunchAppAsyncQueryHandler, fetchGroupLaunchSupportedApplicationsCallback);
    }

    public static FbFriendPrimaryProfile getFbFriendPrimaryProfileFromCursor(Context context, Cursor cursor) {
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("fb_friend_name");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("fb_friend_profile_picture_uri");
        int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("fb_friend_bio");
        int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("fb_friend_is_currently_active");
        int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow("fb_friend_last_active_time");
        int columnIndexOrThrow6 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_id");
        int columnIndexOrThrow7 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_friend_status");
        int columnIndexOrThrow8 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_presence_status");
        int columnIndexOrThrow9 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_is_current");
        int columnIndexOrThrow10 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_presence");
        int columnIndexOrThrow11 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_last_active_time");
        int columnIndexOrThrow12 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_party_can_be_invited_to_party");
        int columnIndexOrThrow13 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_joinable_party_id");
        int columnIndexOrThrow14 = cursor.getColumnIndexOrThrow("viewer_fb_id");
        int columnIndexOrThrow15 = cursor.getColumnIndexOrThrow("viewer_current_party_id");
        int columnIndexOrThrow16 = cursor.getColumnIndexOrThrow("fb_friend_oc_alias");
        int columnIndexOrThrow17 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_profile_name");
        int columnIndexOrThrow18 = cursor.getColumnIndexOrThrow("fb_friend_oc_user_profile_username");
        if (!C1Ge.A1W(cursor)) {
            return null;
        }
        String string = cursor.getString(columnIndexOrThrow7);
        String string2 = cursor.getString(columnIndexOrThrow8);
        return new FbFriendPrimaryProfile(C1Gc.A0r(cursor, columnIndexOrThrow16, ""), cursor.getString(columnIndexOrThrow), cursor.getString(columnIndexOrThrow2), cursor.getString(columnIndexOrThrow3), CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow4), Long.valueOf(cursor.getLong(columnIndexOrThrow5)), cursor.getString(columnIndexOrThrow6), string == null ? SocialUserFriendshipStatus.UNKNOWN : SocialUserFriendshipStatus.valueOf(string), string2 == null ? SocialUserPresenceStatus.OFFLINE : SocialUserPresenceStatus.valueOf(string2), CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow9), cursor.getString(columnIndexOrThrow10), Long.valueOf(cursor.getLong(columnIndexOrThrow11)), CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow12), cursor.getString(columnIndexOrThrow13), cursor.getString(columnIndexOrThrow14), cursor.getString(columnIndexOrThrow15), C1Gc.A0r(cursor, columnIndexOrThrow17, ""), C1Gc.A0r(cursor, columnIndexOrThrow18, ""));
    }

    public static final int getPartyLocalMute(Context context) {
        try {
            return context.getContentResolver().update(HorizonContent.FriendList.PARTY_GET_SELF_MUTE, new ContentValues(), null, null);
        } catch (Exception e) {
            Log.e(TAG, "Error calling getPartyLocalMute", e);
            return 0;
        }
    }

    public static ListenableFuture<IPartyManager> getPartyManager(final Context context) {
        SettableFuture<IPartyManager> settableFuture;
        synchronized (mLock) {
            settableFuture = mPartyManagerFuture;
            if (settableFuture == null) {
                mPartyManagerFuture = new SettableFuture<>();
                mCallbackExecutor.execute(new Runnable() { // from class: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        HorizonContentProviderHelper.lambda$getPartyManager$2(context);
                    }
                });
                settableFuture = mPartyManagerFuture;
                C02600bf.A00(settableFuture);
            }
        }
        return settableFuture;
    }

    public static SelfVRProfileContent getProfileContentFromCursor(Cursor cursor) {
        int columnIndex = cursor.getColumnIndex("friend_count");
        int columnIndex2 = cursor.getColumnIndex("biography");
        int columnIndex3 = cursor.getColumnIndex("is_current");
        int columnIndex4 = cursor.getColumnIndex("presence");
        int columnIndex5 = cursor.getColumnIndex("name");
        int columnIndex6 = cursor.getColumnIndex("alias");
        int columnIndex7 = cursor.getColumnIndex("profile_image_url");
        int columnIndex8 = cursor.getColumnIndex("avatar_image_url");
        int columnIndex9 = cursor.getColumnIndex("profile_name");
        int columnIndex10 = cursor.getColumnIndex("profile_username");
        if (C1Ge.A1W(cursor)) {
            return new SelfVRProfileContent(cursor.getInt(columnIndex), C1Gc.A0r(cursor, columnIndex2, ""), Boolean.valueOf(CursorHelper.getBoolFromIntIndex(cursor, columnIndex3)), C1Gc.A0r(cursor, columnIndex4, ""), C1Gc.A0r(cursor, columnIndex5, ""), C1Gc.A0r(cursor, columnIndex6, ""), C1Gc.A0r(cursor, columnIndex7, ""), C1Gc.A0r(cursor, columnIndex8, ""), C1Gc.A0r(cursor, columnIndex9, ""), C1Gc.A0r(cursor, columnIndex10, ""));
        }
        return null;
    }

    public static SocialViewerInfo getSocialViewerInfoFromCursor(Cursor cursor) {
        int columnIndex = cursor.getColumnIndex("alias");
        int columnIndex2 = cursor.getColumnIndex("profile_image_url");
        int columnIndex3 = cursor.getColumnIndex("avatar_image_url");
        int columnIndex4 = cursor.getColumnIndex("has_seen_vr_invite_profile_nux");
        if (C1Ge.A1W(cursor)) {
            return new SocialViewerInfo(C1Gc.A0r(cursor, columnIndex, ""), C1Gc.A0r(cursor, columnIndex2, ""), C1Gc.A0r(cursor, columnIndex3, ""), CursorHelper.getBoolFromIntIndex(cursor, columnIndex4));
        }
        return null;
    }

    public static VRProfileContent getVRProfileContentFromCursor(Cursor cursor) {
        int columnIndex = cursor.getColumnIndex("alias");
        int columnIndex2 = cursor.getColumnIndex("biography");
        int columnIndex3 = cursor.getColumnIndex("blocked_by_viewer");
        int columnIndex4 = cursor.getColumnIndex("profile_image_url");
        int columnIndex5 = cursor.getColumnIndex("avatar_image_url");
        int columnIndex6 = cursor.getColumnIndex("friendship_status");
        int columnIndex7 = cursor.getColumnIndex("is_current");
        int columnIndex8 = cursor.getColumnIndex("last_active_time");
        int columnIndex9 = cursor.getColumnIndex("last_presence");
        int columnIndex10 = cursor.getColumnIndex("presence");
        int columnIndex11 = cursor.getColumnIndex("presence_status");
        int columnIndex12 = cursor.getColumnIndex("name");
        int columnIndex13 = cursor.getColumnIndex("profile_name");
        int columnIndex14 = cursor.getColumnIndex("profile_username");
        int columnIndex15 = cursor.getColumnIndex("current_party_id");
        int columnIndex16 = cursor.getColumnIndex("party_can_invite_user");
        int columnIndex17 = cursor.getColumnIndex("fb_linked_status");
        int columnIndex18 = cursor.getColumnIndex("joinable_party_id");
        if (!C1Ge.A1W(cursor)) {
            return null;
        }
        String A0r = C1Gc.A0r(cursor, columnIndex11, null);
        return new VRProfileContent(C1Gc.A0r(cursor, columnIndex, ""), C1Gc.A0r(cursor, columnIndex2, ""), SocialUserFriendshipStatus.get(C1Gc.A0r(cursor, columnIndex6, "")), Boolean.valueOf(CursorHelper.getBoolFromIntIndex(cursor, columnIndex3)), C1Gc.A0r(cursor, columnIndex4, ""), C1Gc.A0r(cursor, columnIndex5, ""), Boolean.valueOf(CursorHelper.getBoolFromIntIndex(cursor, columnIndex7)), getLongFromIndex(cursor, columnIndex8, 0L), C1Gc.A0r(cursor, columnIndex9, ""), C1Gc.A0r(cursor, columnIndex10, ""), A0r == null ? SocialUserPresenceStatus.OFFLINE : SocialUserPresenceStatus.valueOf(A0r), C1Gc.A0r(cursor, columnIndex12, ""), C1Gc.A0r(cursor, columnIndex15, null), Boolean.valueOf(CursorHelper.getBoolFromIntIndex(cursor, columnIndex16)), new LinkedAccountsInfo(C1Gc.A0r(cursor, columnIndex17, "")), C1Gc.A0r(cursor, columnIndex18, null), C1Gc.A0r(cursor, columnIndex13, ""), C1Gc.A0r(cursor, columnIndex14, ""));
    }

    public static final void kickUserFromParty(Context context, final String str, final String str2, @Nullable String str3, final SingleIDCallback singleIDCallback) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && str3 != null) {
            C04840nx.A01(new C05Q<IPartyManager>() { // from class: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.3
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    Log.e(HorizonContentProviderHelper.TAG, "Failed to kick user using presence service", th);
                    singleIDCallback.onError();
                }

                @Override // kotlin.C05Q
                public void onSuccess(IPartyManager iPartyManager) {
                    try {
                        iPartyManager.kickUser(Long.parseLong(str));
                        singleIDCallback.onSuccess(str2);
                    } catch (RemoteException e) {
                        Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while kicking user using presence service", e);
                        singleIDCallback.onError();
                    }
                }
            }, getPartyManager(context), mCallbackExecutor);
            return;
        }
        KickUserFromPartyAsyncQueryHandler kickUserFromPartyAsyncQueryHandler = new KickUserFromPartyAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str2);
        contentValues.put("user_id", str);
        kickUserFromPartyAsyncQueryHandler.startUpdate(1, str2, HorizonContent.FriendList.PARTY_KICK, contentValues, null, null);
    }

    public static /* synthetic */ void lambda$getPartyManager$2(Context context) {
        ServiceApiManager serviceApiManager = mServiceApiManager;
        if (serviceApiManager == null) {
            serviceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.4
                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                    try {
                        SettableFuture<IPartyManager> settableFuture = HorizonContentProviderHelper.mPartyManagerFuture;
                        if (settableFuture == null) {
                            settableFuture = new SettableFuture<>();
                            HorizonContentProviderHelper.mPartyManagerFuture = settableFuture;
                        }
                        settableFuture.set(iPresenceServiceApi.getPartyManager());
                    } catch (RemoteException e) {
                        Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while trying to get party manager", e);
                        HorizonContentProviderHelper.mPartyManagerFuture.setException(e);
                        HorizonContentProviderHelper.mPartyManagerFuture = null;
                    }
                }

                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiUnavailable() {
                    Log.e(HorizonContentProviderHelper.TAG, "ServiceApiManager - api is unavailable");
                    SettableFuture<IPartyManager> settableFuture = HorizonContentProviderHelper.mPartyManagerFuture;
                    if (settableFuture == null || !settableFuture.isDone()) {
                        return;
                    }
                    HorizonContentProviderHelper.mPartyManagerFuture = null;
                }
            });
            mServiceApiManager = serviceApiManager;
        }
        serviceApiManager.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
    }

    public static final AsyncQueryHandle leaveParty(Context context, final String str, final SingleIDCallback singleIDCallback, @Nullable String str2) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && str2 != null) {
            C04840nx.A01(new C05Q<IPartyManager>() { // from class: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.2
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    Log.e(HorizonContentProviderHelper.TAG, "Failed to leave party using presence service", th);
                    SingleIDCallback.this.onError();
                }

                @Override // kotlin.C05Q
                public void onSuccess(IPartyManager iPartyManager) {
                    try {
                        iPartyManager.endCall();
                        SingleIDCallback.this.onSuccess(str);
                    } catch (RemoteException e) {
                        Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while leaving party using presence service", e);
                        SingleIDCallback.this.onError();
                    }
                }
            }, getPartyManager(context), mCallbackExecutor);
            return null;
        }
        LeavePartyAsyncQueryHandler leavePartyAsyncQueryHandler = new LeavePartyAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.PARTY_LEAVE, leavePartyAsyncQueryHandler, str, singleIDCallback);
    }

    public static final AsyncQueryHandle acceptFriendRequest(Context context, String str, String str2, AcceptFriendRequestCallback acceptFriendRequestCallback) {
        AcceptFriendRequestAsyncQueryHandler acceptFriendRequestAsyncQueryHandler = new AcceptFriendRequestAsyncQueryHandler(context.getContentResolver(), acceptFriendRequestCallback);
        ContentValues A08 = C1Ge.A08(str);
        A08.put("source", str2);
        return C1Gc.A0X(A08, HorizonContent.FriendList.FRIEND_ACCEPT_REQUEST, acceptFriendRequestAsyncQueryHandler, str, acceptFriendRequestCallback);
    }

    public static final AsyncQueryHandle blockUser(Context context, String str, BlockUserCallback blockUserCallback) {
        return C1Gc.A0X(C1Ge.A08(str), HorizonContent.FriendList.USER_BLOCK, new BlockUserAsyncQueryHandler(context.getContentResolver(), blockUserCallback), str, blockUserCallback);
    }

    public static final AsyncQueryHandle cancelFriendRequest(Context context, String str, String str2, CancelFriendRequestCallback cancelFriendRequestCallback) {
        CancelFriendRequestAsyncQueryHandler cancelFriendRequestAsyncQueryHandler = new CancelFriendRequestAsyncQueryHandler(context.getContentResolver(), cancelFriendRequestCallback);
        ContentValues A08 = C1Ge.A08(str);
        A08.put("source", str2);
        return C1Gc.A0X(A08, HorizonContent.FriendList.FRIEND_CANCEL_REQUEST, cancelFriendRequestAsyncQueryHandler, str, cancelFriendRequestCallback);
    }

    public static void cancelPartyInvite(Context context, String str, String str2, SingleIDCallback singleIDCallback) {
        CancelPartyInviteAsyncQueryHandler cancelPartyInviteAsyncQueryHandler = new CancelPartyInviteAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_to_uninvite", str);
        contentValues.put("party_id", str2);
        cancelPartyInviteAsyncQueryHandler.startUpdate(1, str2, HorizonContent.FriendList.PARTY_CANCEL_INVITE, contentValues, null, null);
    }

    public static AsyncQueryHandle createOrUpdateCustomParty(Context context, @Nullable Map<String, String> map, SingleIDCallback singleIDCallback) {
        CreateOrUpdateCustomPartyAsyncQueryHandler createOrUpdateCustomPartyAsyncQueryHandler = new CreateOrUpdateCustomPartyAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        Uri uri = HorizonContent.FriendList.PARTY_CREATE;
        if (map != null) {
            Iterator A0t = AnonymousClass001.A0t(map);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                uri = C1Gc.A0H(uri.buildUpon(), AnonymousClass001.A0f(A0w), C1Ge.A0o(A0w));
            }
        }
        uri.toString();
        createOrUpdateCustomPartyAsyncQueryHandler.startQuery("", uri, null, null, null, null);
        return new AsyncQueryHandle(createOrUpdateCustomPartyAsyncQueryHandler, singleIDCallback);
    }

    public static AsyncQueryHandle createParty(Context context, @Nullable String str, SingleIDCallback singleIDCallback) {
        CreatePartyAsyncQueryHandler createPartyAsyncQueryHandler = new CreatePartyAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        Uri uri = HorizonContent.FriendList.PARTY_CREATE;
        if (str != null) {
            uri = C1Gc.A0H(uri.buildUpon(), "invite_activity_id", str);
        }
        createPartyAsyncQueryHandler.startQuery("", uri, null, null, null, null);
        return new AsyncQueryHandle(createPartyAsyncQueryHandler, singleIDCallback);
    }

    public static final AsyncQueryHandle fetchAppsScoreboardsInfo(Context context, String[] strArr, FetchAppsScoreboardsInfoCallback fetchAppsScoreboardsInfoCallback) {
        return C1Gc.A0Y(HorizonContent.FriendList.GET_APPS_SCOREBOARDS_INFO_URI.buildUpon().appendQueryParameter("application_ids", TextUtils.join(":", strArr)), new FetchAppsScoreboardsInfoAsyncQueryHandler(context.getContentResolver(), fetchAppsScoreboardsInfoCallback), fetchAppsScoreboardsInfoCallback);
    }

    public static final AsyncQueryHandle fetchCurrentPartyID(Context context, FetchCurrentPartyIDCallBack fetchCurrentPartyIDCallBack) {
        return C1Gd.A0U(HorizonContent.FriendList.PARTY_GET_CURRENT_V2, new FetchCurrentPartyIDAsyncQueryHandler(context.getContentResolver(), fetchCurrentPartyIDCallBack), fetchCurrentPartyIDCallBack);
    }

    public static final AsyncQueryHandle fetchCurrentPartyV2(Context context, FetchCurrentPartyCallBack fetchCurrentPartyCallBack) {
        return C1Gd.A0U(HorizonContent.FriendList.PARTY_GET_CURRENT_V2, new FetchCurrentPartyAsyncQueryHandlerV2(context.getContentResolver(), fetchCurrentPartyCallBack), fetchCurrentPartyCallBack);
    }

    public static final AsyncQueryHandle fetchGroupLaunchAppDestinations(Context context, String str, @Nullable String str2, @Nullable Integer num, FetchGroupLaunchAppDestinationsCallback fetchGroupLaunchAppDestinationsCallback) {
        FetchGroupLaunchAppDestinationsAsyncQueryHandler fetchGroupLaunchAppDestinationsAsyncQueryHandler = new FetchGroupLaunchAppDestinationsAsyncQueryHandler(context.getContentResolver(), fetchGroupLaunchAppDestinationsCallback);
        Uri.Builder appendQueryParameter = HorizonContent.FriendList.GET_GROUP_LAUNCH_APPLICATION_DESTINATIONS_URI.buildUpon().appendQueryParameter("application_id", str);
        if (str2 != null) {
            appendQueryParameter.appendQueryParameter("after", str2);
        }
        if (num != null) {
            appendQueryParameter.appendQueryParameter("first", num.toString());
        }
        fetchGroupLaunchAppDestinationsAsyncQueryHandler.startQuery(1, "", appendQueryParameter.build(), null, null, null, null);
        return new AsyncQueryHandle(fetchGroupLaunchAppDestinationsAsyncQueryHandler, fetchGroupLaunchAppDestinationsCallback);
    }

    public static final AsyncQueryHandle fetchLinkedAccountsInfoForViewer(Context context, FetchLinkedAccountsInfoForViewerCallback fetchLinkedAccountsInfoForViewerCallback) {
        return C1Gc.A0Y(HorizonContent.FriendList.GET_LINKED_ACCOUNTS_INFO.buildUpon(), new FetchLinkedAccountsInfoForViewerAsyncQueryHandler(context.getContentResolver(), fetchLinkedAccountsInfoForViewerCallback), fetchLinkedAccountsInfoForViewerCallback);
    }

    public static final AsyncQueryHandle fetchPartyInviteInfo(Context context, String str, FetchPartyInviteInfoCallback fetchPartyInviteInfoCallback) {
        return C1Gc.A0Y(HorizonContent.FriendList.GET_PARTY_INVITE_INFO.buildUpon().appendQueryParameter("party_id", str), new FetchPartyInviteInfoAsyncQueryHandler(context.getContentResolver(), fetchPartyInviteInfoCallback), fetchPartyInviteInfoCallback);
    }

    public static final AsyncQueryHandle fetchPartyInvites(Context context, FetchPartyInvitesCallBack fetchPartyInvitesCallBack) {
        return C1Gd.A0U(HorizonContent.FriendList.GET_PARTY_INVITES, new FetchPartyInvitesAsyncQueryHandler(context.getContentResolver(), fetchPartyInvitesCallBack), fetchPartyInvitesCallBack);
    }

    public static final AsyncQueryHandle fetchProfileContent(Context context, FetchProfileContentCallback fetchProfileContentCallback) {
        return C1Gd.A0U(HorizonContent.FriendList.GET_PROFILE_CONTENT, new FetchProfileContentAsyncQueryHandler(context.getContentResolver(), fetchProfileContentCallback), fetchProfileContentCallback);
    }

    public static final AsyncQueryHandle fetchRosterSize(Context context, FetchRosterSizeCallback fetchRosterSizeCallback) {
        return C1Gd.A0U(HorizonContent.FriendList.GET_ROSTER_SIZE, new FetchRosterSizeAsyncQueryHandler(context.getContentResolver(), fetchRosterSizeCallback), fetchRosterSizeCallback);
    }

    public static final AsyncQueryHandle fetchSocialFriends(Context context, @Nullable String[] strArr, @Nullable Integer num, FetchSocialFriendsCallback fetchSocialFriendsCallback) {
        FetchSocialFriendsAsyncQueryHandler fetchSocialFriendsAsyncQueryHandler = new FetchSocialFriendsAsyncQueryHandler(context.getContentResolver(), fetchSocialFriendsCallback);
        Uri.Builder buildUpon = HorizonContent.FriendList.SOCIAL_FRIENDS_URI.buildUpon();
        if (strArr != null) {
            buildUpon.appendQueryParameter("orderby", TextUtils.join(",", strArr));
        }
        if (num != null) {
            buildUpon.appendQueryParameter("first", num.toString());
        }
        buildUpon.appendQueryParameter("ignore_rich_presence", "false");
        fetchSocialFriendsAsyncQueryHandler.startQuery("", buildUpon.build(), null, null, null, null);
        return new AsyncQueryHandle(fetchSocialFriendsAsyncQueryHandler, fetchSocialFriendsCallback);
    }

    public static final AsyncQueryHandle fetchSocialFriendsWithoutRichPresence(Context context, @Nullable String[] strArr, @Nullable Integer num, FetchSocialFriendsCallback fetchSocialFriendsCallback) {
        FetchSocialFriendsAsyncQueryHandler fetchSocialFriendsAsyncQueryHandler = new FetchSocialFriendsAsyncQueryHandler(context.getContentResolver(), fetchSocialFriendsCallback);
        Uri.Builder buildUpon = HorizonContent.FriendList.SOCIAL_FRIENDS_URI.buildUpon();
        if (strArr != null) {
            buildUpon.appendQueryParameter("orderby", TextUtils.join(",", strArr));
        }
        if (num != null) {
            buildUpon.appendQueryParameter("first", num.toString());
        }
        buildUpon.appendQueryParameter("ignore_rich_presence", "true");
        fetchSocialFriendsAsyncQueryHandler.startQuery("", buildUpon.build(), null, null, null, null);
        return new AsyncQueryHandle(fetchSocialFriendsAsyncQueryHandler, fetchSocialFriendsCallback);
    }

    public static final AsyncQueryHandle fetchSocialViewer(Context context, FetchSocialViewerInfoCallback fetchSocialViewerInfoCallback) {
        return C1Gd.A0U(HorizonContent.FriendList.GET_SOCIAL_VIEWER, new FetchSocialViewerAsyncQueryHandler(context.getContentResolver(), fetchSocialViewerInfoCallback), fetchSocialViewerInfoCallback);
    }

    public static final AsyncQueryHandle fetchVRProfileContent(Context context, String str, FetchVRProfileContentCallback fetchVRProfileContentCallback) {
        return C1Gc.A0Y(HorizonContent.FriendList.GET_VR_PROFILE_CONTENT.buildUpon().appendQueryParameter("id", str), new FetchVRProfileContentAsyncQueryHandler(context.getContentResolver(), fetchVRProfileContentCallback), fetchVRProfileContentCallback);
    }

    public static final AsyncQueryHandle getBlockedUserId(Context context, String str, GetBlockedUserIdCallback getBlockedUserIdCallback) {
        return C1Gc.A0Y(HorizonContent.FriendList.GET_BLOCKED_USER_ID.buildUpon().appendQueryParameter("user_id", str), new GetBlockedUserIdAsyncQueryHandler(context.getContentResolver(), getBlockedUserIdCallback), getBlockedUserIdCallback);
    }

    @Nullable
    public static String getCurrentPartyIDFromCursor(Cursor cursor) {
        if (C1Ge.A1W(cursor)) {
            return C1Ge.A0g(cursor, "current_party_id");
        }
        return null;
    }

    public static final AsyncQueryHandle getFbFriendPrimaryProfile(Context context, String str, GetFbFriendPrimaryProfileCallback getFbFriendPrimaryProfileCallback) {
        return C1Gc.A0Y(HorizonContent.FriendList.GET_FB_FRIEND_PRIMARY_PROFILE.buildUpon().appendQueryParameter("fb_friend_id", str), new GetFbFriendPrimaryProfileAsyncQueryHandler(context, context.getContentResolver(), getFbFriendPrimaryProfileCallback), getFbFriendPrimaryProfileCallback);
    }

    public static List<SocialGroupLaunchAppDestination> getGroupLaunchAppDestinationsFromCursor(Cursor cursor) {
        ArrayList A0m = AnonymousClass001.A0m();
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("deeplink_message_for_deeplink_target");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("destination_display_name");
        int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("destination_id");
        int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("destination_image");
        int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow("destination_max_capacity");
        int columnIndexOrThrow6 = cursor.getColumnIndexOrThrow("destination_is_external_deeplinkable");
        int columnIndexOrThrow7 = cursor.getColumnIndexOrThrow("cursor");
        int columnIndexOrThrow8 = cursor.getColumnIndexOrThrow("has_next");
        cursor.moveToPosition(-1);
        while (cursor.moveToNext()) {
            A0m.add(new SocialGroupLaunchAppDestination("", null, "", "", true, C1Gc.A0r(cursor, columnIndexOrThrow, ""), C1Gc.A0r(cursor, columnIndexOrThrow2, ""), C1Gc.A0r(cursor, columnIndexOrThrow3, ""), C1Gc.A0r(cursor, columnIndexOrThrow4, ""), cursor.getInt(columnIndexOrThrow5), null, false, C1Gc.A0r(cursor, columnIndexOrThrow6, ""), C1Gc.A0r(cursor, columnIndexOrThrow7, ""), CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow8), null));
        }
        return A0m;
    }

    public static List<SocialGroupLaunchApp> getGroupLaunchSupportedApplicationsFromCursor(Context context, Cursor cursor) {
        Map map = (Map) LibraryApiUtil.getApplications_BLOCKING(context).stream().collect(Collectors.toMap(new Function() { // from class: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((App) obj).id;
            }
        }, new Function() { // from class: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return obj;
            }
        }));
        ArrayList A0m = AnonymousClass001.A0m();
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("application_id");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("application_display_short_description");
        int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("application_max_group_launch_capacity");
        int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("application_party_user_entitlement_count");
        int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow("party_current_users");
        cursor.moveToPosition(-1);
        while (cursor.moveToNext()) {
            String string = cursor.getString(columnIndexOrThrow);
            if (string != null && map.containsKey(string)) {
                String string2 = cursor.getString(columnIndexOrThrow2);
                int i = cursor.getInt(columnIndexOrThrow3);
                int i2 = cursor.getInt(columnIndexOrThrow4);
                int i3 = cursor.getInt(columnIndexOrThrow5);
                App app = (App) map.get(string);
                if (app != null) {
                    A0m.add(new SocialGroupLaunchApp(app.id, app.displayName, string2, app.images.get(Image.ImageName.SOURCE_MAIN).uri, app.images.get(Image.ImageName.SOURCE_SQUARE).uri, i, i2, i3));
                }
            }
        }
        return A0m;
    }

    public static final AsyncQueryHandle getHasParticipantRecentlySpoken(Context context, String str, FetchParticipantSpeakerStatusCallback fetchParticipantSpeakerStatusCallback) {
        return C1Gc.A0Y(HorizonContent.FriendList.GET_PARTY_HAS_PARTICIPANT_RECENTLY_SPOKEN.buildUpon().appendQueryParameter("user_id", str), new GetHasParticipantRecentlySpokenAsyncQueryHandler(context.getContentResolver(), fetchParticipantSpeakerStatusCallback), fetchParticipantSpeakerStatusCallback);
    }

    public static LinkedAccountsInfo getLinkedAccountsInfoForViewerFromCursor(Cursor cursor) {
        if (cursor.moveToFirst()) {
            return new LinkedAccountsInfo(C1Gc.A0r(cursor, cursor.getColumnIndexOrThrow("fb_linked_status"), ""));
        }
        return null;
    }

    public static final AsyncQueryHandle getPartyMicrophoneState(Context context, GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback) {
        return C1Gc.A0Y(HorizonContent.FriendList.PARTY_GET_MICROPHONE_STATE.buildUpon(), new GetPartyMicrophoneStateAsyncQueryHandler(context.getContentResolver(), getPartyMicrophoneStateCallback), getPartyMicrophoneStateCallback);
    }

    public static List<SocialUser> getSocialUsersFromCursor(Cursor cursor) {
        ArrayList A0m = AnonymousClass001.A0m();
        cursor.moveToPosition(-1);
        while (cursor.moveToNext()) {
            SocialUser socialUserFromCursor = CursorDataHelper.getSocialUserFromCursor(cursor, SocialUser.UserRowType.FRIEND);
            socialUserFromCursor.mFriendship = SocialUserFriendshipStatus.ARE_FRIENDS;
            A0m.add(socialUserFromCursor);
        }
        return A0m;
    }

    public static final void hidePYMKUser(Context context, String str, HidePYMKUserCallback hidePYMKUserCallback) {
        HidePYMKUserAsyncQueryHandler hidePYMKUserAsyncQueryHandler = new HidePYMKUserAsyncQueryHandler(context.getContentResolver(), hidePYMKUserCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user", str);
        hidePYMKUserAsyncQueryHandler.startUpdate(1, str, HorizonContent.FriendList.PYMK_HIDE_USER, contentValues, null, null);
    }

    public static AsyncQueryHandle inviteUsersToParty(Context context, List<String> list, String str, MultipleIDCallback multipleIDCallback) {
        InviteUsersToPartyAsyncQueryHandler inviteUsersToPartyAsyncQueryHandler = new InviteUsersToPartyAsyncQueryHandler(context.getContentResolver(), multipleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        contentValues.put("user_ids", TextUtils.join(":", list));
        inviteUsersToPartyAsyncQueryHandler.startUpdate(1, list, HorizonContent.FriendList.PARTY_INVITE_USERS_CONTENT_URI, contentValues, null, null);
        return new AsyncQueryHandle(inviteUsersToPartyAsyncQueryHandler, multipleIDCallback);
    }

    public static final AsyncQueryHandle launchGroupLaunchSolo(Context context, String str, SingleIDCallback singleIDCallback) {
        LaunchGroupLaunchAsyncQueryHandler launchGroupLaunchAsyncQueryHandler = new LaunchGroupLaunchAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("group_launch_id", str);
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.GROUP_LAUNCH_SOLO_LAUNCH_HANDLE, launchGroupLaunchAsyncQueryHandler, str, singleIDCallback);
    }

    public static final AsyncQueryHandle prepareGroupLaunch(Context context, String str, SingleIDCallback singleIDCallback) {
        PrepareGroupLaunchAsyncQueryHandler prepareGroupLaunchAsyncQueryHandler = new PrepareGroupLaunchAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("group_launch_id", str);
        contentValues.put("group_launch_state", SocialGroupLaunchState.PREPARING.toString());
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.GROUP_LAUNCH_SET_STATE, prepareGroupLaunchAsyncQueryHandler, str, singleIDCallback);
    }

    public static final AsyncQueryHandle rejectFriendRequest(Context context, String str, RejectFriendRequestCallback rejectFriendRequestCallback) {
        return C1Gc.A0X(C1Ge.A08(str), HorizonContent.FriendList.FRIEND_REJECT_REQUEST, new RejectFriendRequestAsyncQueryHandler(context.getContentResolver(), rejectFriendRequestCallback), str, rejectFriendRequestCallback);
    }

    public static final AsyncQueryHandle searchUsers(String str, String str2, Context context, UserSearchCallback userSearchCallback) {
        return C1Gc.A0Y(HorizonContent.FriendList.USER_SEARCH.buildUpon().appendQueryParameter("query_string", str).appendQueryParameter("search_mode", str2), new SearchUsersAsyncQueryHandler(context.getContentResolver(), userSearchCallback), userSearchCallback);
    }

    public static final AsyncQueryHandle sendFriendRequest(Context context, String str, String str2, SendFriendRequestCallback sendFriendRequestCallback) {
        SendFriendRequestAsyncQueryHandler sendFriendRequestAsyncQueryHandler = new SendFriendRequestAsyncQueryHandler(context.getContentResolver(), sendFriendRequestCallback);
        ContentValues A08 = C1Ge.A08(str);
        A08.put("source", str2);
        return C1Gc.A0X(A08, HorizonContent.FriendList.FRIEND_SEND_REQUEST, sendFriendRequestAsyncQueryHandler, str, sendFriendRequestCallback);
    }

    public static final AsyncQueryHandle setGroupLaunchResponse(Context context, String str, SocialGroupLaunchResponse socialGroupLaunchResponse, SingleIDCallback singleIDCallback) {
        SetGroupLaunchResponseAsyncQueryHandler setGroupLaunchResponseAsyncQueryHandler = new SetGroupLaunchResponseAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("group_launch_id", str);
        contentValues.put("response", socialGroupLaunchResponse.toString());
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.GROUP_LAUNCH_SET_USER_RESPONSE, setGroupLaunchResponseAsyncQueryHandler, str, singleIDCallback);
    }

    public static AsyncQueryHandle setNuxFlagForUser(Context context, String str, boolean z, SetNuxFlagForUserCallback setNuxFlagForUserCallback) {
        SetNuxFlagForUserAsyncQueryHandler setNuxFlagForUserAsyncQueryHandler = new SetNuxFlagForUserAsyncQueryHandler(context.getContentResolver(), setNuxFlagForUserCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("nux_flag", str);
        contentValues.put("nux_value", z ? "true" : "false");
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.SET_NUX_FLAG_FOR_USER, setNuxFlagForUserAsyncQueryHandler, 1, setNuxFlagForUserCallback);
    }

    public static final AsyncQueryHandle setPartyGroupLaunchDestination(Context context, String str, String str2, SingleIDCallback singleIDCallback) {
        SetPartyGroupLaunchDestinationAsyncQueryHandler setPartyGroupLaunchDestinationAsyncQueryHandler = new SetPartyGroupLaunchDestinationAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        contentValues.put("destination_id", str2);
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_CREATE, setPartyGroupLaunchDestinationAsyncQueryHandler, str, singleIDCallback);
    }

    public static final AsyncQueryHandle setPartyMicrophoneState(Context context, PartyMicrophoneState partyMicrophoneState, SingleIDCallback singleIDCallback) {
        SetPartyMicrophoneStateAsyncQueryHandler setPartyMicrophoneStateAsyncQueryHandler = new SetPartyMicrophoneStateAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_mic_state", partyMicrophoneState == null ? PartyMicrophoneState.UNKNOWN.toString() : partyMicrophoneState.toString());
        setPartyMicrophoneStateAsyncQueryHandler.startUpdate(1, "", HorizonContent.FriendList.PARTY_SET_MICROPHONE_STATE, contentValues, null, null);
        return new AsyncQueryHandle(setPartyMicrophoneStateAsyncQueryHandler, singleIDCallback);
    }

    public static final AsyncQueryHandle setUserBio(Context context, String str, String str2, SingleIDCallback singleIDCallback) {
        SetUserBioAsyncQueryHandler setUserBioAsyncQueryHandler = new SetUserBioAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues A08 = C1Ge.A08(str);
        A08.put("biography", str2);
        return C1Gc.A0X(A08, HorizonContent.FriendList.PROFILE_SET_BIO, setUserBioAsyncQueryHandler, str, singleIDCallback);
    }

    public static final AsyncQueryHandle setUserName(Context context, String str, String str2, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
        SetUserNameAsyncQueryHandler setUserNameAsyncQueryHandler = new SetUserNameAsyncQueryHandler(context.getContentResolver(), singleIDCallbackWithErrorCode);
        ContentValues A08 = C1Ge.A08(str);
        A08.put("handle", str2);
        return C1Gc.A0X(A08, HorizonContent.FriendList.PROFILE_SET_NAME, setUserNameAsyncQueryHandler, str, singleIDCallbackWithErrorCode);
    }

    public static final AsyncQueryHandle setUserUsername(Context context, String str, String str2, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
        SetUserUsernameAsyncQueryHandler setUserUsernameAsyncQueryHandler = new SetUserUsernameAsyncQueryHandler(context.getContentResolver(), singleIDCallbackWithErrorCode);
        ContentValues contentValues = new ContentValues();
        contentValues.put("profile_username", str2);
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.PROFILE_SET_USERNAME, setUserUsernameAsyncQueryHandler, str, singleIDCallbackWithErrorCode);
    }

    public static final AsyncQueryHandle unblockUser(Context context, String str, UnblockUserCallback unblockUserCallback) {
        UnblockUserAsyncQueryHandler unblockUserAsyncQueryHandler = new UnblockUserAsyncQueryHandler(context.getContentResolver(), unblockUserCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("blocked_user_id", str);
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.USER_UNBLOCK, unblockUserAsyncQueryHandler, str, unblockUserCallback);
    }

    public static final AsyncQueryHandle unfriendUser(Context context, String str, UnfriendUserCallback unfriendUserCallback) {
        UnfriendUserAsyncQueryHandler unfriendUserAsyncQueryHandler = new UnfriendUserAsyncQueryHandler(context.getContentResolver(), unfriendUserCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("friend", str);
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.FRIEND_REMOVE, unfriendUserAsyncQueryHandler, str, unfriendUserCallback);
    }

    public static final AsyncQueryHandle joinParty(Context context, String str, @Nullable String str2, @Nullable String str3, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, @Nullable String str4) {
        return joinParty(context, str, str2, str3, null, null, null, singleIDCallbackWithErrorCode, str4);
    }

    public static final AsyncQueryHandle joinParty(Context context, final String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, final SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, @Nullable String str7) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && str7 != null) {
            C04840nx.A01(new C05Q<IPartyManager>() { // from class: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.1
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    Log.e(HorizonContentProviderHelper.TAG, "Failed to join party using presence service", th);
                    singleIDCallbackWithErrorCode.onError(0);
                }

                @Override // kotlin.C05Q
                public void onSuccess(IPartyManager iPartyManager) {
                    try {
                        iPartyManager.acceptIncomingCall(str, "", "", false);
                        singleIDCallbackWithErrorCode.onSuccess(str);
                    } catch (RemoteException e) {
                        Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while joining party using presence service", e);
                        singleIDCallbackWithErrorCode.onError(0);
                    }
                }
            }, getPartyManager(context), mCallbackExecutor);
            return null;
        }
        JoinPartyAsyncQueryHandler joinPartyAsyncQueryHandler = new JoinPartyAsyncQueryHandler(context.getContentResolver(), singleIDCallbackWithErrorCode);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        contentValues.put("link_nonce", str2);
        contentValues.put("application_id", str3);
        contentValues.put("deeplink_target_id", str4);
        contentValues.put("source", str5);
        contentValues.put("correlation_id", str6);
        return C1Gc.A0X(contentValues, HorizonContent.FriendList.PARTY_JOIN, joinPartyAsyncQueryHandler, str, singleIDCallbackWithErrorCode);
    }
}
