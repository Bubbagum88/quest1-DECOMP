package com.oculus.horizoncontent.horizon;

import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.Handler;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.Futures;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.ListeningExecutorService;
import com.google.common.util.concurrent.MoreExecutors;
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
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.party.IPartyManager;
import com.oculus.util.constants.MicrophoneButtonState;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.function.Function;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class HorizonContentProviderHelper {
    private static final int COLUMN_DOES_NOT_EXIST = -1;
    private static final String ID_LIST_DELIMITER = ":";
    private static final String STRING_LIST_DELIMITER = ",";

    @Nullable
    private static SettableFuture<IPartyManager> mPartyManagerFuture;

    @Nullable
    private static ServiceApiManager mServiceApiManager;
    private static final String TAG = LoggingUtil.tag(HorizonContentProviderHelper.class);
    private static final Object mLock = new Object();
    private static final ListeningExecutorService mCallbackExecutor = MoreExecutors.listeningDecorator(Executors.newSingleThreadExecutor());
    private static boolean isPresenceGkEnabled = false;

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

    public static abstract class FetchAppsScoreboardsInfoCallback extends BaseCallback {
        public abstract void onSuccess(List<AppScoreboardsInfo> list);
    }

    public static abstract class FetchCurrentPartyCallBack extends BaseCallback {
        public abstract void onSuccess(SocialParty socialParty);
    }

    public static abstract class FetchCurrentPartyIDCallBack extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class FetchGroupLaunchAppDestinationsCallback extends BaseCallback {
        public abstract void onSuccess(List<SocialGroupLaunchAppDestination> list);
    }

    public static abstract class FetchGroupLaunchSupportedApplicationsCallback extends BaseCallback {
        public abstract void onSuccess(List<SocialGroupLaunchApp> list);
    }

    public static abstract class FetchLinkedAccountsInfoForViewerCallback extends BaseCallback {
        public abstract void onSuccess(LinkedAccountsInfo linkedAccountsInfo);
    }

    public static abstract class FetchParticipantSpeakerStatusCallback extends BaseCallback {
        public abstract void onSuccess(boolean z);
    }

    public static abstract class FetchPartyInviteInfoCallback extends BaseCallback {
        public abstract void onSuccess(PartyInviteInfo partyInviteInfo);
    }

    public static abstract class FetchPartyInvitesCallBack extends BaseCallback {
        public abstract void onSuccess(List<SocialParty> list);
    }

    public static abstract class FetchProfileContentCallback extends BaseCallback {
        public abstract void onSuccess(SelfVRProfileContent selfVRProfileContent);
    }

    public static abstract class FetchRosterSizeCallback extends BaseCallback {
        public abstract void onSuccess(RosterSize rosterSize);
    }

    public static abstract class FetchSocialFriendsCallback {
        public abstract void onError(Exception exc);

        public abstract void onSuccess(List<SocialUser> list);
    }

    public static abstract class FetchSocialViewerInfoCallback extends BaseCallback {
        public abstract void onSuccess(SocialViewerInfo socialViewerInfo);
    }

    public static abstract class FetchVRProfileContentCallback extends BaseCallback {
        public abstract void onSuccess(VRProfileContent vRProfileContent);
    }

    public static abstract class GetBlockedUserIdCallback extends BaseCallback {
        public abstract void onSuccess(String str);
    }

    public static abstract class GetFbFriendPrimaryProfileCallback extends BaseCallback {
        public abstract void onSuccess(FbFriendPrimaryProfile fbFriendPrimaryProfile);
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

    public static abstract class SingleIDCallbackWithErrorData {
        public abstract void onSuccess(String str, int i);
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

    static /* synthetic */ App lambda$getGroupLaunchSupportedApplicationsFromCursor$1(App app) {
        return app;
    }

    private static final class CreateOrUpdateCustomPartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public CreateOrUpdateCustomPartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(SingleIDCallback singleIDCallback, Cursor cursor) {
            if (cursor != null) {
                try {
                    if (cursor.moveToNext()) {
                        String string = cursor.getString(cursor.getColumnIndexOrThrow("current_party_id"));
                        if (string == null) {
                            singleIDCallback.onError();
                            return;
                        } else {
                            singleIDCallback.onSuccess(string);
                            return;
                        }
                    }
                } catch (Exception unused) {
                    singleIDCallback.onError();
                    return;
                }
            }
            singleIDCallback.onError();
        }
    }

    public static AsyncQueryHandle createOrUpdateCustomParty(Context context, @Nullable Map<String, String> map, SingleIDCallback singleIDCallback) {
        printLogsIfPresenceGkIsEnabled("createOrUpdateCustomParty", context);
        CreateOrUpdateCustomPartyAsyncQueryHandler createOrUpdateCustomPartyAsyncQueryHandler = new CreateOrUpdateCustomPartyAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        Uri uriBuild = HorizonContent.FriendList.PARTY_CREATE;
        if (map != null) {
            for (Map.Entry<String, String> entry : map.entrySet()) {
                uriBuild = uriBuild.buildUpon().appendQueryParameter(entry.getKey(), entry.getValue()).build();
            }
        }
        Uri uri = uriBuild;
        Log.d(TAG, "CREATE_CUSTOM_PARTY: " + uri.toString());
        createOrUpdateCustomPartyAsyncQueryHandler.startQuery("", uri, null, null, null, null);
        return new AsyncQueryHandle(createOrUpdateCustomPartyAsyncQueryHandler, singleIDCallback);
    }

    private static final class CreatePartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public CreatePartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(SingleIDCallback singleIDCallback, Cursor cursor) {
            if (cursor != null) {
                try {
                    if (cursor.moveToNext()) {
                        String string = cursor.getString(cursor.getColumnIndexOrThrow("current_party_id"));
                        if (string == null) {
                            singleIDCallback.onError();
                            return;
                        } else {
                            singleIDCallback.onSuccess(string);
                            return;
                        }
                    }
                } catch (Exception unused) {
                    singleIDCallback.onError();
                    return;
                }
            }
            singleIDCallback.onError();
        }
    }

    public static AsyncQueryHandle createParty(Context context, @Nullable String str, SingleIDCallback singleIDCallback) {
        Uri uriBuild;
        printLogsIfPresenceGkIsEnabled("createParty", context);
        CreatePartyAsyncQueryHandler createPartyAsyncQueryHandler = new CreatePartyAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        if (str == null) {
            uriBuild = HorizonContent.FriendList.PARTY_CREATE;
        } else {
            uriBuild = HorizonContent.FriendList.PARTY_CREATE.buildUpon().appendQueryParameter("invite_activity_id", str).build();
        }
        createPartyAsyncQueryHandler.startQuery("", uriBuild, null, null, null, null);
        return new AsyncQueryHandle(createPartyAsyncQueryHandler, singleIDCallback);
    }

    private static final class InviteUsersToPartyAsyncQueryHandler extends AsyncQueryHandlerBase<MultipleIDCallback> {
        public InviteUsersToPartyAsyncQueryHandler(ContentResolver contentResolver, MultipleIDCallback multipleIDCallback) {
            super(contentResolver, multipleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(MultipleIDCallback multipleIDCallback, Object obj, int i) {
            if (i == 1) {
                multipleIDCallback.onSuccess((List) obj);
            } else {
                multipleIDCallback.onError();
            }
        }
    }

    public static AsyncQueryHandle inviteUsersToParty(Context context, List<String> list, String str, MultipleIDCallback multipleIDCallback) {
        printLogsIfPresenceGkIsEnabled("inviteUsersToParty", context);
        InviteUsersToPartyAsyncQueryHandler inviteUsersToPartyAsyncQueryHandler = new InviteUsersToPartyAsyncQueryHandler(context.getContentResolver(), multipleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        contentValues.put("user_ids", TextUtils.join(ID_LIST_DELIMITER, list));
        inviteUsersToPartyAsyncQueryHandler.startUpdate(1, list, HorizonContent.FriendList.PARTY_INVITE_USERS_CONTENT_URI, contentValues, null, null);
        return new AsyncQueryHandle(inviteUsersToPartyAsyncQueryHandler, multipleIDCallback);
    }

    private static final class SetNuxFlagForUserAsyncQueryHandler extends AsyncQueryHandlerBase<SetNuxFlagForUserCallback> {
        public SetNuxFlagForUserAsyncQueryHandler(ContentResolver contentResolver, SetNuxFlagForUserCallback setNuxFlagForUserCallback) {
            super(contentResolver, setNuxFlagForUserCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SetNuxFlagForUserCallback setNuxFlagForUserCallback, Object obj, int i) {
            if (i == 1) {
                setNuxFlagForUserCallback.onSuccess();
            } else {
                setNuxFlagForUserCallback.onError();
            }
        }
    }

    public static AsyncQueryHandle setNuxFlagForUser(Context context, String str, boolean z, SetNuxFlagForUserCallback setNuxFlagForUserCallback) {
        printLogsIfPresenceGkIsEnabled("setNuxFlagForUser", context);
        SetNuxFlagForUserAsyncQueryHandler setNuxFlagForUserAsyncQueryHandler = new SetNuxFlagForUserAsyncQueryHandler(context.getContentResolver(), setNuxFlagForUserCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("nux_flag", str);
        contentValues.put("nux_value", z ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false");
        setNuxFlagForUserAsyncQueryHandler.startUpdate(1, HorizonContent.FriendList.SET_NUX_FLAG_FOR_USER, contentValues, null, null);
        return new AsyncQueryHandle(setNuxFlagForUserAsyncQueryHandler, setNuxFlagForUserCallback);
    }

    private static final class FetchRosterSizeAsyncQueryHandler extends AsyncQueryHandlerBase<FetchRosterSizeCallback> {
        public FetchRosterSizeAsyncQueryHandler(ContentResolver contentResolver, FetchRosterSizeCallback fetchRosterSizeCallback) {
            super(contentResolver, fetchRosterSizeCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchRosterSizeCallback fetchRosterSizeCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchRosterSizeCallback.onSuccess(RosterSize.fromCursor(cursor));
            } catch (Exception e) {
                Log.d(HorizonContentProviderHelper.TAG, "onQueryComplete: ", e);
                fetchRosterSizeCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle fetchRosterSize(Context context, FetchRosterSizeCallback fetchRosterSizeCallback) {
        printLogsIfPresenceGkIsEnabled("fetchRosterSize", context);
        FetchRosterSizeAsyncQueryHandler fetchRosterSizeAsyncQueryHandler = new FetchRosterSizeAsyncQueryHandler(context.getContentResolver(), fetchRosterSizeCallback);
        fetchRosterSizeAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_ROSTER_SIZE, null, null, null, null);
        return new AsyncQueryHandle(fetchRosterSizeAsyncQueryHandler, fetchRosterSizeCallback);
    }

    private static final class CancelPartyInviteAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public CancelPartyInviteAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            if (i == 1) {
                singleIDCallback.onSuccess((String) obj);
            } else {
                singleIDCallback.onError();
            }
        }
    }

    public static void cancelPartyInvite(Context context, String str, String str2, SingleIDCallback singleIDCallback) {
        printLogsIfPresenceGkIsEnabled("cancelPartyInvite", context);
        CancelPartyInviteAsyncQueryHandler cancelPartyInviteAsyncQueryHandler = new CancelPartyInviteAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_to_uninvite", str);
        contentValues.put("party_id", str2);
        cancelPartyInviteAsyncQueryHandler.startUpdate(1, str2, HorizonContent.FriendList.PARTY_CANCEL_INVITE, contentValues, null, null);
    }

    private static long getLongFromIndex(Cursor cursor, int i, long j) {
        return i == -1 ? j : cursor.getLong(i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static List<SocialGroupLaunchAppDestination> getGroupLaunchAppDestinationsFromCursor(Cursor cursor) throws IllegalArgumentException {
        ArrayList arrayList = new ArrayList();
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
            arrayList.add(new SocialGroupLaunchAppDestination("", null, "", "", true, CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow2, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow3, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow4, ""), cursor.getInt(columnIndexOrThrow5), null, false, CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow6, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow7, ""), CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow8), null));
        }
        return arrayList;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static List<SocialUser> getSocialUsersFromCursor(Cursor cursor) throws IllegalArgumentException {
        ArrayList arrayList = new ArrayList();
        cursor.moveToPosition(-1);
        while (cursor.moveToNext()) {
            SocialUser socialUserFromCursor = CursorDataHelper.getSocialUserFromCursor(cursor, SocialUser.UserRowType.FRIEND);
            socialUserFromCursor.setFriendship(SocialUserFriendshipStatus.ARE_FRIENDS);
            arrayList.add(socialUserFromCursor);
        }
        return arrayList;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static List<SocialParty> getPartyInvitesDataFromCursor(Cursor cursor) {
        cursor.moveToPosition(-1);
        int columnIndex = cursor.getColumnIndex("current_party_id");
        int columnIndex2 = cursor.getColumnIndex("party_max_size");
        ArrayList arrayList = new ArrayList();
        SocialParty socialParty = null;
        ArrayList arrayList2 = null;
        while (cursor.moveToNext()) {
            if (cursor.getString(columnIndex) != null) {
                if (socialParty != null) {
                    socialParty.setPartyMembers(arrayList2);
                    arrayList.add(socialParty);
                }
                ArrayList arrayList3 = new ArrayList();
                SocialParty socialParty2 = new SocialParty(null, arrayList3, SocialPartyType.CLOSED, false, null, null, null, null, null, cursor.getInt(columnIndex2), null, false, null, null, false, null, null, null, null, null, null, null);
                socialParty2.setID(cursor.getString(columnIndex));
                socialParty2.setInviter(CursorDataHelper.getSocialUserFromCursor(cursor, SocialUser.UserRowType.PARTY_MEMBER));
                arrayList2 = arrayList3;
                socialParty = socialParty2;
            } else {
                arrayList2.add(CursorDataHelper.getSocialUserFromCursor(cursor, SocialUser.UserRowType.PARTY_MEMBER));
            }
        }
        if (socialParty != null) {
            socialParty.setPartyMembers(arrayList2);
            arrayList.add(socialParty);
        }
        return arrayList;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static String getCurrentPartyIDFromCursor(Cursor cursor) {
        cursor.moveToPosition(-1);
        if (cursor.moveToNext()) {
            return cursor.getString(cursor.getColumnIndexOrThrow("current_party_id"));
        }
        return null;
    }

    private static final class FetchLinkedAccountsInfoForViewerAsyncQueryHandler extends AsyncQueryHandlerBase<FetchLinkedAccountsInfoForViewerCallback> {
        public FetchLinkedAccountsInfoForViewerAsyncQueryHandler(ContentResolver contentResolver, FetchLinkedAccountsInfoForViewerCallback fetchLinkedAccountsInfoForViewerCallback) {
            super(contentResolver, fetchLinkedAccountsInfoForViewerCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchLinkedAccountsInfoForViewerCallback fetchLinkedAccountsInfoForViewerCallback, Cursor cursor) {
            try {
                if (cursor != null) {
                    fetchLinkedAccountsInfoForViewerCallback.onSuccess(HorizonContentProviderHelper.getLinkedAccountsInfoForViewerFromCursor(cursor));
                    return;
                }
                throw new RuntimeException();
            } catch (Exception unused) {
                fetchLinkedAccountsInfoForViewerCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle fetchLinkedAccountsInfoForViewer(Context context, FetchLinkedAccountsInfoForViewerCallback fetchLinkedAccountsInfoForViewerCallback) {
        printLogsIfPresenceGkIsEnabled("fetchLinkedAccountsInfoForViewer", context);
        FetchLinkedAccountsInfoForViewerAsyncQueryHandler fetchLinkedAccountsInfoForViewerAsyncQueryHandler = new FetchLinkedAccountsInfoForViewerAsyncQueryHandler(context.getContentResolver(), fetchLinkedAccountsInfoForViewerCallback);
        fetchLinkedAccountsInfoForViewerAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_LINKED_ACCOUNTS_INFO.buildUpon().build(), null, null, null, null);
        return new AsyncQueryHandle(fetchLinkedAccountsInfoForViewerAsyncQueryHandler, fetchLinkedAccountsInfoForViewerCallback);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static LinkedAccountsInfo getLinkedAccountsInfoForViewerFromCursor(Cursor cursor) {
        if (cursor.moveToFirst()) {
            return new LinkedAccountsInfo(CursorHelper.getStringFromIndex(cursor, cursor.getColumnIndexOrThrow("fb_linked_status"), ""));
        }
        return null;
    }

    private static final class FetchPartyInviteInfoAsyncQueryHandler extends AsyncQueryHandlerBase<FetchPartyInviteInfoCallback> {
        public FetchPartyInviteInfoAsyncQueryHandler(ContentResolver contentResolver, FetchPartyInviteInfoCallback fetchPartyInviteInfoCallback) {
            super(contentResolver, fetchPartyInviteInfoCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchPartyInviteInfoCallback fetchPartyInviteInfoCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchPartyInviteInfoCallback.onSuccess(PartyInviteInfo.fromCursor(cursor));
            } catch (Exception e) {
                Log.d(HorizonContentProviderHelper.TAG, "onQueryComplete: ", e);
                fetchPartyInviteInfoCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle fetchPartyInviteInfo(Context context, String str, FetchPartyInviteInfoCallback fetchPartyInviteInfoCallback) {
        printLogsIfPresenceGkIsEnabled("fetchPartyInviteInfo", context);
        FetchPartyInviteInfoAsyncQueryHandler fetchPartyInviteInfoAsyncQueryHandler = new FetchPartyInviteInfoAsyncQueryHandler(context.getContentResolver(), fetchPartyInviteInfoCallback);
        fetchPartyInviteInfoAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_PARTY_INVITE_INFO.buildUpon().appendQueryParameter("party_id", str).build(), null, null, null, null);
        return new AsyncQueryHandle(fetchPartyInviteInfoAsyncQueryHandler, fetchPartyInviteInfoCallback);
    }

    private static final class HidePYMKUserAsyncQueryHandler extends AsyncQueryHandlerBase<HidePYMKUserCallback> {
        public HidePYMKUserAsyncQueryHandler(ContentResolver contentResolver, HidePYMKUserCallback hidePYMKUserCallback) {
            super(contentResolver, hidePYMKUserCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(HidePYMKUserCallback hidePYMKUserCallback, Object obj, int i) {
            if (i == 1) {
                hidePYMKUserCallback.onSuccess((String) obj);
            } else {
                hidePYMKUserCallback.onError();
            }
        }
    }

    public static final void hidePYMKUser(Context context, String str, HidePYMKUserCallback hidePYMKUserCallback) {
        printLogsIfPresenceGkIsEnabled("hidePYMKUser", context);
        HidePYMKUserAsyncQueryHandler hidePYMKUserAsyncQueryHandler = new HidePYMKUserAsyncQueryHandler(context.getContentResolver(), hidePYMKUserCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user", str);
        hidePYMKUserAsyncQueryHandler.startUpdate(1, str, HorizonContent.FriendList.PYMK_HIDE_USER, contentValues, null, null);
    }

    private static final class FetchCurrentPartyAsyncQueryHandlerV2 extends AsyncQueryHandlerBase<FetchCurrentPartyCallBack> {
        public FetchCurrentPartyAsyncQueryHandlerV2(ContentResolver contentResolver, FetchCurrentPartyCallBack fetchCurrentPartyCallBack) {
            super(contentResolver, fetchCurrentPartyCallBack);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchCurrentPartyCallBack fetchCurrentPartyCallBack, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchCurrentPartyCallBack.onSuccess(CursorDataHelper.getCurrentPartyDataFromCursorV2(cursor));
            } catch (Exception e) {
                Log.d(HorizonContentProviderHelper.TAG, e.toString());
                fetchCurrentPartyCallBack.onError();
            }
        }
    }

    public static final AsyncQueryHandle fetchCurrentPartyV2(Context context, FetchCurrentPartyCallBack fetchCurrentPartyCallBack) {
        printLogsIfPresenceGkIsEnabled("fetchCurrentPartyV2", context);
        FetchCurrentPartyAsyncQueryHandlerV2 fetchCurrentPartyAsyncQueryHandlerV2 = new FetchCurrentPartyAsyncQueryHandlerV2(context.getContentResolver(), fetchCurrentPartyCallBack);
        fetchCurrentPartyAsyncQueryHandlerV2.startQuery("", HorizonContent.FriendList.PARTY_GET_CURRENT_V2, null, null, null, null);
        return new AsyncQueryHandle(fetchCurrentPartyAsyncQueryHandlerV2, fetchCurrentPartyCallBack);
    }

    private static final class FetchCurrentPartyIDAsyncQueryHandler extends AsyncQueryHandlerBase<FetchCurrentPartyIDCallBack> {
        public FetchCurrentPartyIDAsyncQueryHandler(ContentResolver contentResolver, FetchCurrentPartyIDCallBack fetchCurrentPartyIDCallBack) {
            super(contentResolver, fetchCurrentPartyIDCallBack);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchCurrentPartyIDCallBack fetchCurrentPartyIDCallBack, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchCurrentPartyIDCallBack.onSuccess(HorizonContentProviderHelper.getCurrentPartyIDFromCursor(cursor));
            } catch (Exception e) {
                Log.d(HorizonContentProviderHelper.TAG, e.toString());
                fetchCurrentPartyIDCallBack.onError();
            }
        }
    }

    public static final AsyncQueryHandle fetchCurrentPartyID(Context context, FetchCurrentPartyIDCallBack fetchCurrentPartyIDCallBack) {
        printLogsIfPresenceGkIsEnabled("fetchCurrentPartyID", context);
        FetchCurrentPartyIDAsyncQueryHandler fetchCurrentPartyIDAsyncQueryHandler = new FetchCurrentPartyIDAsyncQueryHandler(context.getContentResolver(), fetchCurrentPartyIDCallBack);
        fetchCurrentPartyIDAsyncQueryHandler.startQuery("", HorizonContent.FriendList.PARTY_GET_CURRENT_V2, null, null, null, null);
        return new AsyncQueryHandle(fetchCurrentPartyIDAsyncQueryHandler, fetchCurrentPartyIDCallBack);
    }

    private static final class FetchPartyInvitesAsyncQueryHandler extends AsyncQueryHandlerBase<FetchPartyInvitesCallBack> {
        public FetchPartyInvitesAsyncQueryHandler(ContentResolver contentResolver, FetchPartyInvitesCallBack fetchPartyInvitesCallBack) {
            super(contentResolver, fetchPartyInvitesCallBack);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchPartyInvitesCallBack fetchPartyInvitesCallBack, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                fetchPartyInvitesCallBack.onSuccess(HorizonContentProviderHelper.getPartyInvitesDataFromCursor(cursor));
            } catch (Exception e) {
                Log.d(HorizonContentProviderHelper.TAG, e.toString());
                fetchPartyInvitesCallBack.onError();
            }
        }
    }

    public static final AsyncQueryHandle fetchPartyInvites(Context context, FetchPartyInvitesCallBack fetchPartyInvitesCallBack) {
        printLogsIfPresenceGkIsEnabled("fetchPartyInvites", context);
        FetchPartyInvitesAsyncQueryHandler fetchPartyInvitesAsyncQueryHandler = new FetchPartyInvitesAsyncQueryHandler(context.getContentResolver(), fetchPartyInvitesCallBack);
        fetchPartyInvitesAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_PARTY_INVITES, null, null, null, null);
        return new AsyncQueryHandle(fetchPartyInvitesAsyncQueryHandler, fetchPartyInvitesCallBack);
    }

    private static final class FetchAppsScoreboardsInfoAsyncQueryHandler extends AsyncQueryHandlerBase<FetchAppsScoreboardsInfoCallback> {
        public FetchAppsScoreboardsInfoAsyncQueryHandler(ContentResolver contentResolver, FetchAppsScoreboardsInfoCallback fetchAppsScoreboardsInfoCallback) {
            super(contentResolver, fetchAppsScoreboardsInfoCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchAppsScoreboardsInfoCallback fetchAppsScoreboardsInfoCallback, Cursor cursor) throws IllegalArgumentException {
            try {
                Log.d(HorizonContentProviderHelper.TAG, "fetchAppsScoreboardsInfo - complete");
                if (cursor == null) {
                    throw new RuntimeException();
                }
                ArrayList arrayList = new ArrayList();
                int columnIndexOrThrow = cursor.getColumnIndexOrThrow("appId");
                int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("hasAchievements");
                int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("hasLeaderboards");
                cursor.moveToPosition(-1);
                while (cursor.moveToNext()) {
                    arrayList.add(new AppScoreboardsInfo(CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow, ""), SocialBundleConstants.FB_UPSELL_MUST_INTERACT.equals(CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow2, "")), SocialBundleConstants.FB_UPSELL_MUST_INTERACT.equals(CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow3, ""))));
                }
                fetchAppsScoreboardsInfoCallback.onSuccess(arrayList);
            } catch (Exception unused) {
                fetchAppsScoreboardsInfoCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle fetchAppsScoreboardsInfo(Context context, String[] strArr, FetchAppsScoreboardsInfoCallback fetchAppsScoreboardsInfoCallback) {
        printLogsIfPresenceGkIsEnabled("fetchAppsScoreboardsInfo", context);
        Log.d(TAG, "fetchAppsScoreboardsInfo - appIds.length: " + strArr.length);
        FetchAppsScoreboardsInfoAsyncQueryHandler fetchAppsScoreboardsInfoAsyncQueryHandler = new FetchAppsScoreboardsInfoAsyncQueryHandler(context.getContentResolver(), fetchAppsScoreboardsInfoCallback);
        fetchAppsScoreboardsInfoAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_APPS_SCOREBOARDS_INFO_URI.buildUpon().appendQueryParameter("application_ids", TextUtils.join(ID_LIST_DELIMITER, strArr)).build(), null, null, null, null);
        return new AsyncQueryHandle(fetchAppsScoreboardsInfoAsyncQueryHandler, fetchAppsScoreboardsInfoCallback);
    }

    private static final class FetchSocialFriendsAsyncQueryHandler extends AsyncQueryHandlerBase<FetchSocialFriendsCallback> {
        public FetchSocialFriendsAsyncQueryHandler(ContentResolver contentResolver, FetchSocialFriendsCallback fetchSocialFriendsCallback) {
            super(contentResolver, fetchSocialFriendsCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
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
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static List<SocialGroupLaunchApp> getGroupLaunchSupportedApplicationsFromCursor(Context context, Cursor cursor) throws IllegalArgumentException {
        Map map = (Map) LibraryApiUtil.getApplications_BLOCKING(context).stream().collect(Collectors.toMap(new Function() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$kiPm9kRkCcA-IS0DJkzSMaXEg0Q
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((App) obj).id;
            }
        }, new Function() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$2TsIi6EzAE2MmWdiVgRsnin77Po
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return HorizonContentProviderHelper.lambda$getGroupLaunchSupportedApplicationsFromCursor$1((App) obj);
            }
        }));
        ArrayList arrayList = new ArrayList();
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
                    arrayList.add(new SocialGroupLaunchApp(app.id, app.displayName, string2, app.images.get(Image.ImageName.SOURCE_MAIN).uri, app.images.get(Image.ImageName.SOURCE_SQUARE).uri, i, i2, i3));
                }
            }
        }
        return arrayList;
    }

    private static final class FetchGroupLaunchAppAsyncQueryHandler extends AsyncQueryHandlerBase<FetchGroupLaunchSupportedApplicationsCallback> {
        private Context mContext;

        public FetchGroupLaunchAppAsyncQueryHandler(Context context, FetchGroupLaunchSupportedApplicationsCallback fetchGroupLaunchSupportedApplicationsCallback) {
            super(context.getContentResolver(), fetchGroupLaunchSupportedApplicationsCallback);
            this.mContext = context;
        }

        /* JADX INFO: Access modifiers changed from: protected */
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
    }

    public static final AsyncQueryHandle fetchGroupLaunchSupportedApps(Context context, FetchGroupLaunchSupportedApplicationsCallback fetchGroupLaunchSupportedApplicationsCallback) {
        printLogsIfPresenceGkIsEnabled("fetchGroupLaunchSupportedApps", context);
        FetchGroupLaunchAppAsyncQueryHandler fetchGroupLaunchAppAsyncQueryHandler = new FetchGroupLaunchAppAsyncQueryHandler(context, fetchGroupLaunchSupportedApplicationsCallback);
        fetchGroupLaunchAppAsyncQueryHandler.startQuery(1, "", HorizonContent.FriendList.GET_GROUP_LAUNCH_SUPPORTED_APPLICATIONS_URI, null, null, null, null);
        return new AsyncQueryHandle(fetchGroupLaunchAppAsyncQueryHandler, fetchGroupLaunchSupportedApplicationsCallback);
    }

    private static final class FetchGroupLaunchAppDestinationsAsyncQueryHandler extends AsyncQueryHandlerBase<FetchGroupLaunchAppDestinationsCallback> {
        public FetchGroupLaunchAppDestinationsAsyncQueryHandler(ContentResolver contentResolver, FetchGroupLaunchAppDestinationsCallback fetchGroupLaunchAppDestinationsCallback) {
            super(contentResolver, fetchGroupLaunchAppDestinationsCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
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
    }

    public static final AsyncQueryHandle fetchGroupLaunchAppDestinations(Context context, String str, @Nullable String str2, @Nullable Integer num, FetchGroupLaunchAppDestinationsCallback fetchGroupLaunchAppDestinationsCallback) {
        printLogsIfPresenceGkIsEnabled("fetchGroupLaunchAppDestinations", context);
        FetchGroupLaunchAppDestinationsAsyncQueryHandler fetchGroupLaunchAppDestinationsAsyncQueryHandler = new FetchGroupLaunchAppDestinationsAsyncQueryHandler(context.getContentResolver(), fetchGroupLaunchAppDestinationsCallback);
        Uri.Builder builderAppendQueryParameter = HorizonContent.FriendList.GET_GROUP_LAUNCH_APPLICATION_DESTINATIONS_URI.buildUpon().appendQueryParameter("application_id", str);
        if (str2 != null) {
            builderAppendQueryParameter.appendQueryParameter("after", str2);
        }
        if (num != null) {
            builderAppendQueryParameter.appendQueryParameter("first", num.toString());
        }
        fetchGroupLaunchAppDestinationsAsyncQueryHandler.startQuery(1, "", builderAppendQueryParameter.build(), null, null, null, null);
        return new AsyncQueryHandle(fetchGroupLaunchAppDestinationsAsyncQueryHandler, fetchGroupLaunchAppDestinationsCallback);
    }

    public static final AsyncQueryHandle fetchSocialFriends(Context context, @Nullable String[] strArr, @Nullable Integer num, FetchSocialFriendsCallback fetchSocialFriendsCallback) {
        printLogsIfPresenceGkIsEnabled("fetchSocialFriends", context);
        FetchSocialFriendsAsyncQueryHandler fetchSocialFriendsAsyncQueryHandler = new FetchSocialFriendsAsyncQueryHandler(context.getContentResolver(), fetchSocialFriendsCallback);
        Uri.Builder builderBuildUpon = HorizonContent.FriendList.SOCIAL_FRIENDS_URI.buildUpon();
        if (strArr != null) {
            builderBuildUpon.appendQueryParameter("orderby", TextUtils.join(",", strArr));
        }
        if (num != null) {
            builderBuildUpon.appendQueryParameter("first", num.toString());
        }
        builderBuildUpon.appendQueryParameter("ignore_rich_presence", "false");
        fetchSocialFriendsAsyncQueryHandler.startQuery("", builderBuildUpon.build(), null, null, null, null);
        return new AsyncQueryHandle(fetchSocialFriendsAsyncQueryHandler, fetchSocialFriendsCallback);
    }

    public static final AsyncQueryHandle fetchSocialFriendsWithoutRichPresence(Context context, @Nullable String[] strArr, @Nullable Integer num, FetchSocialFriendsCallback fetchSocialFriendsCallback) {
        printLogsIfPresenceGkIsEnabled("fetchSocialFriendsWithoutRichPresence", context);
        FetchSocialFriendsAsyncQueryHandler fetchSocialFriendsAsyncQueryHandler = new FetchSocialFriendsAsyncQueryHandler(context.getContentResolver(), fetchSocialFriendsCallback);
        Uri.Builder builderBuildUpon = HorizonContent.FriendList.SOCIAL_FRIENDS_URI.buildUpon();
        if (strArr != null) {
            builderBuildUpon.appendQueryParameter("orderby", TextUtils.join(",", strArr));
        }
        if (num != null) {
            builderBuildUpon.appendQueryParameter("first", num.toString());
        }
        builderBuildUpon.appendQueryParameter("ignore_rich_presence", SocialBundleConstants.FB_UPSELL_MUST_INTERACT);
        fetchSocialFriendsAsyncQueryHandler.startQuery("", builderBuildUpon.build(), null, null, null, null);
        return new AsyncQueryHandle(fetchSocialFriendsAsyncQueryHandler, fetchSocialFriendsCallback);
    }

    private static final class SearchUsersAsyncQueryHandler extends AsyncQueryHandlerBase<UserSearchCallback> {
        public SearchUsersAsyncQueryHandler(ContentResolver contentResolver, UserSearchCallback userSearchCallback) {
            super(contentResolver, userSearchCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(UserSearchCallback userSearchCallback, Cursor cursor) throws IllegalArgumentException {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                try {
                    ArrayList arrayList = new ArrayList();
                    cursor.moveToPosition(-1);
                    while (cursor.moveToNext()) {
                        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("user_id");
                        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("name");
                        int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("avatar");
                        int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("friend_status");
                        SocialUser socialUser = new SocialUser(CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow2, ""), CursorHelper.getStringFromIndex(cursor, cursor.getColumnIndexOrThrow("alias"), ""), "", CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow3, ""), CursorHelper.getBoolFromIntIndex(cursor, cursor.getColumnIndex("can_viewer_message")), SocialUser.UserRowType.FRIEND);
                        socialUser.setFriendship(SocialUserFriendshipStatus.valueOf(CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow4, "")));
                        arrayList.add(socialUser);
                    }
                    userSearchCallback.onSuccess(arrayList);
                } catch (Exception unused) {
                    userSearchCallback.onError();
                }
            } catch (Exception unused2) {
            }
        }
    }

    public static final AsyncQueryHandle searchUsers(String str, String str2, Context context, UserSearchCallback userSearchCallback) {
        printLogsIfPresenceGkIsEnabled("searchUsers", context);
        SearchUsersAsyncQueryHandler searchUsersAsyncQueryHandler = new SearchUsersAsyncQueryHandler(context.getContentResolver(), userSearchCallback);
        searchUsersAsyncQueryHandler.startQuery("", HorizonContent.FriendList.USER_SEARCH.buildUpon().appendQueryParameter("query_string", str).appendQueryParameter("search_mode", str2).build(), null, null, null, null);
        return new AsyncQueryHandle(searchUsersAsyncQueryHandler, userSearchCallback);
    }

    private static final class BlockUserAsyncQueryHandler extends AsyncQueryHandlerBase<BlockUserCallback> {
        public BlockUserAsyncQueryHandler(ContentResolver contentResolver, BlockUserCallback blockUserCallback) {
            super(contentResolver, blockUserCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(BlockUserCallback blockUserCallback, Object obj, int i) {
            if (i == 1) {
                blockUserCallback.onSuccess((String) obj);
            } else {
                blockUserCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle blockUser(Context context, String str, BlockUserCallback blockUserCallback) {
        printLogsIfPresenceGkIsEnabled("blockUser", context);
        BlockUserAsyncQueryHandler blockUserAsyncQueryHandler = new BlockUserAsyncQueryHandler(context.getContentResolver(), blockUserCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_id", str);
        blockUserAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.USER_BLOCK, contentValues, null, null);
        return new AsyncQueryHandle(blockUserAsyncQueryHandler, blockUserCallback);
    }

    private static final class UnblockUserAsyncQueryHandler extends AsyncQueryHandlerBase<UnblockUserCallback> {
        public UnblockUserAsyncQueryHandler(ContentResolver contentResolver, UnblockUserCallback unblockUserCallback) {
            super(contentResolver, unblockUserCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(UnblockUserCallback unblockUserCallback, Object obj, int i) {
            if (i == 1) {
                unblockUserCallback.onSuccess((String) obj);
            } else {
                unblockUserCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle unblockUser(Context context, String str, UnblockUserCallback unblockUserCallback) {
        printLogsIfPresenceGkIsEnabled("unblockUser", context);
        UnblockUserAsyncQueryHandler unblockUserAsyncQueryHandler = new UnblockUserAsyncQueryHandler(context.getContentResolver(), unblockUserCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("blocked_user_id", str);
        unblockUserAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.USER_UNBLOCK, contentValues, null, null);
        return new AsyncQueryHandle(unblockUserAsyncQueryHandler, unblockUserCallback);
    }

    private static final class AcceptFriendRequestAsyncQueryHandler extends AsyncQueryHandlerBase<AcceptFriendRequestCallback> {
        public AcceptFriendRequestAsyncQueryHandler(ContentResolver contentResolver, AcceptFriendRequestCallback acceptFriendRequestCallback) {
            super(contentResolver, acceptFriendRequestCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(AcceptFriendRequestCallback acceptFriendRequestCallback, Object obj, int i) {
            if (i == 1) {
                acceptFriendRequestCallback.onSuccess((String) obj);
            } else {
                acceptFriendRequestCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle acceptFriendRequest(Context context, String str, String str2, AcceptFriendRequestCallback acceptFriendRequestCallback) {
        printLogsIfPresenceGkIsEnabled("acceptFriendRequest", context);
        AcceptFriendRequestAsyncQueryHandler acceptFriendRequestAsyncQueryHandler = new AcceptFriendRequestAsyncQueryHandler(context.getContentResolver(), acceptFriendRequestCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_id", str);
        contentValues.put("source", str2);
        acceptFriendRequestAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.FRIEND_ACCEPT_REQUEST, contentValues, null, null);
        return new AsyncQueryHandle(acceptFriendRequestAsyncQueryHandler, acceptFriendRequestCallback);
    }

    private static final class RejectFriendRequestAsyncQueryHandler extends AsyncQueryHandlerBase<RejectFriendRequestCallback> {
        public RejectFriendRequestAsyncQueryHandler(ContentResolver contentResolver, RejectFriendRequestCallback rejectFriendRequestCallback) {
            super(contentResolver, rejectFriendRequestCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(RejectFriendRequestCallback rejectFriendRequestCallback, Object obj, int i) {
            if (i == 1) {
                rejectFriendRequestCallback.onSuccess((String) obj);
            } else {
                rejectFriendRequestCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle rejectFriendRequest(Context context, String str, RejectFriendRequestCallback rejectFriendRequestCallback) {
        printLogsIfPresenceGkIsEnabled("rejectFriendRequest", context);
        RejectFriendRequestAsyncQueryHandler rejectFriendRequestAsyncQueryHandler = new RejectFriendRequestAsyncQueryHandler(context.getContentResolver(), rejectFriendRequestCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_id", str);
        rejectFriendRequestAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.FRIEND_REJECT_REQUEST, contentValues, null, null);
        return new AsyncQueryHandle(rejectFriendRequestAsyncQueryHandler, rejectFriendRequestCallback);
    }

    private static final class SendFriendRequestAsyncQueryHandler extends AsyncQueryHandlerBase<SendFriendRequestCallback> {
        public SendFriendRequestAsyncQueryHandler(ContentResolver contentResolver, SendFriendRequestCallback sendFriendRequestCallback) {
            super(contentResolver, sendFriendRequestCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SendFriendRequestCallback sendFriendRequestCallback, Object obj, int i) {
            if (i == 1) {
                sendFriendRequestCallback.onSuccess((String) obj);
            } else {
                sendFriendRequestCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle sendFriendRequest(Context context, String str, String str2, SendFriendRequestCallback sendFriendRequestCallback) {
        printLogsIfPresenceGkIsEnabled("sendFriendRequest", context);
        SendFriendRequestAsyncQueryHandler sendFriendRequestAsyncQueryHandler = new SendFriendRequestAsyncQueryHandler(context.getContentResolver(), sendFriendRequestCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_id", str);
        contentValues.put("source", str2);
        sendFriendRequestAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.FRIEND_SEND_REQUEST, contentValues, null, null);
        return new AsyncQueryHandle(sendFriendRequestAsyncQueryHandler, sendFriendRequestCallback);
    }

    private static final class CancelFriendRequestAsyncQueryHandler extends AsyncQueryHandlerBase<CancelFriendRequestCallback> {
        public CancelFriendRequestAsyncQueryHandler(ContentResolver contentResolver, CancelFriendRequestCallback cancelFriendRequestCallback) {
            super(contentResolver, cancelFriendRequestCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(CancelFriendRequestCallback cancelFriendRequestCallback, Object obj, int i) {
            if (i == 1) {
                cancelFriendRequestCallback.onSuccess((String) obj);
            } else {
                cancelFriendRequestCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle cancelFriendRequest(Context context, String str, String str2, CancelFriendRequestCallback cancelFriendRequestCallback) {
        printLogsIfPresenceGkIsEnabled("cancelFriendRequest", context);
        CancelFriendRequestAsyncQueryHandler cancelFriendRequestAsyncQueryHandler = new CancelFriendRequestAsyncQueryHandler(context.getContentResolver(), cancelFriendRequestCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_id", str);
        contentValues.put("source", str2);
        cancelFriendRequestAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.FRIEND_CANCEL_REQUEST, contentValues, null, null);
        return new AsyncQueryHandle(cancelFriendRequestAsyncQueryHandler, cancelFriendRequestCallback);
    }

    private static final class UnfriendUserAsyncQueryHandler extends AsyncQueryHandlerBase<UnfriendUserCallback> {
        public UnfriendUserAsyncQueryHandler(ContentResolver contentResolver, UnfriendUserCallback unfriendUserCallback) {
            super(contentResolver, unfriendUserCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(UnfriendUserCallback unfriendUserCallback, Object obj, int i) {
            if (i == 1) {
                unfriendUserCallback.onSuccess((String) obj);
            } else {
                unfriendUserCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle unfriendUser(Context context, String str, UnfriendUserCallback unfriendUserCallback) {
        printLogsIfPresenceGkIsEnabled("unfriendUser", context);
        UnfriendUserAsyncQueryHandler unfriendUserAsyncQueryHandler = new UnfriendUserAsyncQueryHandler(context.getContentResolver(), unfriendUserCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("friend", str);
        unfriendUserAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.FRIEND_REMOVE, contentValues, null, null);
        return new AsyncQueryHandle(unfriendUserAsyncQueryHandler, unfriendUserCallback);
    }

    private static final class JoinPartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallbackWithErrorCode> {
        public JoinPartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
            super(contentResolver, singleIDCallbackWithErrorCode);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, Object obj, int i) {
            if (i == 1) {
                singleIDCallbackWithErrorCode.onSuccess((String) obj);
            } else {
                singleIDCallbackWithErrorCode.onError(i);
            }
        }
    }

    public static final AsyncQueryHandle joinParty(Context context, String str, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, @Nullable String str2) {
        return joinParty(context, str, null, null, null, null, null, singleIDCallbackWithErrorCode, str2);
    }

    public static final AsyncQueryHandle joinParty(Context context, String str, @Nullable String str2, @Nullable String str3, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, @Nullable String str4) {
        return joinParty(context, str, str2, str3, null, null, null, singleIDCallbackWithErrorCode, str4);
    }

    public static final AsyncQueryHandle joinParty(Context context, String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, @Nullable String str7) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && str7 != null) {
            Log.d(TAG, "party_service_in_presence_service is enabled for join party");
            Futures.addCallback(getPartyManager(context), new AnonymousClass1(str, str4 == null ? "" : str4, str5 == null ? "" : str5, str6 == null ? "" : str6, new Handler(context.getMainLooper()), singleIDCallbackWithErrorCode), mCallbackExecutor);
            return null;
        }
        Log.d(TAG, "party_service_in_presence_service is disabled for join party");
        JoinPartyAsyncQueryHandler joinPartyAsyncQueryHandler = new JoinPartyAsyncQueryHandler(context.getContentResolver(), singleIDCallbackWithErrorCode);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        contentValues.put("link_nonce", str2);
        contentValues.put("application_id", str3);
        contentValues.put("deeplink_target_id", str4);
        contentValues.put("source", str5);
        contentValues.put("correlation_id", str6);
        joinPartyAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.PARTY_JOIN, contentValues, null, null);
        return new AsyncQueryHandle(joinPartyAsyncQueryHandler, singleIDCallbackWithErrorCode);
    }

    /* renamed from: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper$1, reason: invalid class name */
    class AnonymousClass1 implements FutureCallback<IPartyManager> {
        final /* synthetic */ SingleIDCallbackWithErrorCode val$cb;
        final /* synthetic */ String val$correlationIdStr;
        final /* synthetic */ String val$deeplinkTargetIdForImmediateTravelStr;
        final /* synthetic */ Handler val$handler;
        final /* synthetic */ String val$partyID;
        final /* synthetic */ String val$sourceStr;

        AnonymousClass1(String str, String str2, String str3, String str4, Handler handler, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
            this.val$partyID = str;
            this.val$deeplinkTargetIdForImmediateTravelStr = str2;
            this.val$sourceStr = str3;
            this.val$correlationIdStr = str4;
            this.val$handler = handler;
            this.val$cb = singleIDCallbackWithErrorCode;
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(IPartyManager iPartyManager) {
            try {
                iPartyManager.acceptIncomingCall(this.val$partyID, this.val$deeplinkTargetIdForImmediateTravelStr, this.val$sourceStr, this.val$correlationIdStr);
                Log.d(HorizonContentProviderHelper.TAG, "Successfully joined party using presence service");
                Handler handler = this.val$handler;
                final SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode = this.val$cb;
                final String str = this.val$partyID;
                handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$1$T-Cv3Q4yCgCnGTr8kq7BB4U1wNg
                    @Override // java.lang.Runnable
                    public final void run() {
                        singleIDCallbackWithErrorCode.onSuccess(str);
                    }
                });
            } catch (RemoteException | RuntimeException e) {
                Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while joining party using presence service", e);
                Handler handler2 = this.val$handler;
                final SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode2 = this.val$cb;
                handler2.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$1$yGfQiQoRnUMUHcl5a0OYjtmFwd4
                    @Override // java.lang.Runnable
                    public final void run() {
                        singleIDCallbackWithErrorCode2.onError(0);
                    }
                });
            }
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            Log.e(HorizonContentProviderHelper.TAG, "Failed to join party using presence service", th);
            Handler handler = this.val$handler;
            final SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode = this.val$cb;
            handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$1$9ZecJbCvLzie5d-tjinHCBYp7rc
                @Override // java.lang.Runnable
                public final void run() {
                    singleIDCallbackWithErrorCode.onError(0);
                }
            });
        }
    }

    private static final class LeavePartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public LeavePartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            if (i == 1) {
                singleIDCallback.onSuccess((String) obj);
            } else {
                singleIDCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle leaveParty(Context context, String str, SingleIDCallback singleIDCallback, @Nullable String str2) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && str2 != null) {
            Log.d(TAG, "party_service_in_presence_service is enabled for leave party");
            Futures.addCallback(getPartyManager(context), new AnonymousClass2(new Handler(context.getMainLooper()), singleIDCallback, str), mCallbackExecutor);
            return null;
        }
        Log.d(TAG, "party_service_in_presence_service is disabled for leave party");
        LeavePartyAsyncQueryHandler leavePartyAsyncQueryHandler = new LeavePartyAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        leavePartyAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.PARTY_LEAVE, contentValues, null, null);
        return new AsyncQueryHandle(leavePartyAsyncQueryHandler, singleIDCallback);
    }

    /* renamed from: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper$2, reason: invalid class name */
    class AnonymousClass2 implements FutureCallback<IPartyManager> {
        final /* synthetic */ SingleIDCallback val$cb;
        final /* synthetic */ Handler val$handler;
        final /* synthetic */ String val$partyID;

        AnonymousClass2(Handler handler, SingleIDCallback singleIDCallback, String str) {
            this.val$handler = handler;
            this.val$cb = singleIDCallback;
            this.val$partyID = str;
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(IPartyManager iPartyManager) {
            try {
                iPartyManager.endCall();
                Log.d(HorizonContentProviderHelper.TAG, "Successfully left party using presence service");
                Handler handler = this.val$handler;
                final SingleIDCallback singleIDCallback = this.val$cb;
                final String str = this.val$partyID;
                handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$2$GS30R3-gYsblqL9YnOCHpc4DtAs
                    @Override // java.lang.Runnable
                    public final void run() {
                        singleIDCallback.onSuccess(str);
                    }
                });
            } catch (RemoteException | RuntimeException e) {
                Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while leaving party using presence service", e);
                Handler handler2 = this.val$handler;
                final SingleIDCallback singleIDCallback2 = this.val$cb;
                handler2.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$2$o0dWUMet6wFJUYtpJYd1XCKD_oo
                    @Override // java.lang.Runnable
                    public final void run() {
                        singleIDCallback2.onError();
                    }
                });
            }
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            Log.e(HorizonContentProviderHelper.TAG, "Failed to leave party using presence service", th);
            Handler handler = this.val$handler;
            final SingleIDCallback singleIDCallback = this.val$cb;
            handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$2$lumcPjD84wLWi0Tndhwgwb9sT40
                @Override // java.lang.Runnable
                public final void run() {
                    singleIDCallback.onError();
                }
            });
        }
    }

    private static final class KickUserFromPartyAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public KickUserFromPartyAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            if (i == 1) {
                singleIDCallback.onSuccess((String) obj);
            } else {
                singleIDCallback.onError();
            }
        }
    }

    public static final void kickUserFromParty(Context context, String str, String str2, @Nullable String str3, SingleIDCallback singleIDCallback) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && str3 != null) {
            Log.v(TAG, "party_service_in_presence_service is enabled for kick user");
            Futures.addCallback(getPartyManager(context), new AnonymousClass3(str, new Handler(context.getMainLooper()), singleIDCallback, str2), mCallbackExecutor);
        } else {
            Log.v(TAG, "party_service_in_presence_service is disabled for kick user");
            KickUserFromPartyAsyncQueryHandler kickUserFromPartyAsyncQueryHandler = new KickUserFromPartyAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
            ContentValues contentValues = new ContentValues();
            contentValues.put("party_id", str2);
            contentValues.put("user_id", str);
            kickUserFromPartyAsyncQueryHandler.startUpdate(1, str2, HorizonContent.FriendList.PARTY_KICK, contentValues, null, null);
        }
    }

    /* renamed from: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper$3, reason: invalid class name */
    class AnonymousClass3 implements FutureCallback<IPartyManager> {
        final /* synthetic */ SingleIDCallback val$cb;
        final /* synthetic */ Handler val$handler;
        final /* synthetic */ String val$partyID;
        final /* synthetic */ String val$userID;

        AnonymousClass3(String str, Handler handler, SingleIDCallback singleIDCallback, String str2) {
            this.val$userID = str;
            this.val$handler = handler;
            this.val$cb = singleIDCallback;
            this.val$partyID = str2;
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(IPartyManager iPartyManager) {
            try {
                iPartyManager.kickUser(Long.parseLong(this.val$userID));
                Log.v(HorizonContentProviderHelper.TAG, "Successfully kicked user using presence service");
                Handler handler = this.val$handler;
                final SingleIDCallback singleIDCallback = this.val$cb;
                final String str = this.val$partyID;
                handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$3$SHw-uETYLNqLrIy9q9knnwk2f0c
                    @Override // java.lang.Runnable
                    public final void run() {
                        singleIDCallback.onSuccess(str);
                    }
                });
            } catch (RemoteException | RuntimeException e) {
                Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while kicking user using presence service", e);
                Handler handler2 = this.val$handler;
                final SingleIDCallback singleIDCallback2 = this.val$cb;
                handler2.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$3$lRAMVXNCO4EPqn1VpC_zudq6JJA
                    @Override // java.lang.Runnable
                    public final void run() {
                        singleIDCallback2.onError();
                    }
                });
            }
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            Log.e(HorizonContentProviderHelper.TAG, "Failed to kick user using presence service", th);
            Handler handler = this.val$handler;
            final SingleIDCallback singleIDCallback = this.val$cb;
            handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$3$kJFgzCqJF17gRkHZGoEw3cPmoYo
                @Override // java.lang.Runnable
                public final void run() {
                    singleIDCallback.onError();
                }
            });
        }
    }

    private static final class SetPartyGroupLaunchDestinationAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public SetPartyGroupLaunchDestinationAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            if (i == 1) {
                singleIDCallback.onSuccess((String) obj);
            } else {
                singleIDCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle setPartyGroupLaunchDestination(Context context, String str, String str2, SingleIDCallback singleIDCallback) {
        printLogsIfPresenceGkIsEnabled("setPartyGroupLaunchDestination", context);
        SetPartyGroupLaunchDestinationAsyncQueryHandler setPartyGroupLaunchDestinationAsyncQueryHandler = new SetPartyGroupLaunchDestinationAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", str);
        contentValues.put("destination_id", str2);
        setPartyGroupLaunchDestinationAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_CREATE, contentValues, null, null);
        return new AsyncQueryHandle(setPartyGroupLaunchDestinationAsyncQueryHandler, singleIDCallback);
    }

    private static final class SetGroupLaunchResponseAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public SetGroupLaunchResponseAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            if (i == 1) {
                singleIDCallback.onSuccess((String) obj);
            } else {
                singleIDCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle setGroupLaunchResponse(Context context, String str, SocialGroupLaunchResponse socialGroupLaunchResponse, SingleIDCallback singleIDCallback) {
        printLogsIfPresenceGkIsEnabled("setGroupLaunchResponse", context);
        SetGroupLaunchResponseAsyncQueryHandler setGroupLaunchResponseAsyncQueryHandler = new SetGroupLaunchResponseAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("group_launch_id", str);
        contentValues.put("response", socialGroupLaunchResponse.toString());
        setGroupLaunchResponseAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.GROUP_LAUNCH_SET_USER_RESPONSE, contentValues, null, null);
        return new AsyncQueryHandle(setGroupLaunchResponseAsyncQueryHandler, singleIDCallback);
    }

    private static final class PrepareGroupLaunchAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public PrepareGroupLaunchAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            if (i == 1) {
                singleIDCallback.onSuccess((String) obj);
            } else {
                singleIDCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle prepareGroupLaunch(Context context, String str, SingleIDCallback singleIDCallback) {
        printLogsIfPresenceGkIsEnabled("prepareGroupLaunch", context);
        PrepareGroupLaunchAsyncQueryHandler prepareGroupLaunchAsyncQueryHandler = new PrepareGroupLaunchAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("group_launch_id", str);
        contentValues.put("group_launch_state", SocialGroupLaunchState.PREPARING.toString());
        prepareGroupLaunchAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.GROUP_LAUNCH_SET_STATE, contentValues, null, null);
        return new AsyncQueryHandle(prepareGroupLaunchAsyncQueryHandler, singleIDCallback);
    }

    private static final class LaunchGroupLaunchAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public LaunchGroupLaunchAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            if (i == 1) {
                singleIDCallback.onSuccess((String) obj);
            } else {
                singleIDCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle launchGroupLaunchSolo(Context context, String str, SingleIDCallback singleIDCallback) {
        printLogsIfPresenceGkIsEnabled("launchGroupLaunchSolo", context);
        LaunchGroupLaunchAsyncQueryHandler launchGroupLaunchAsyncQueryHandler = new LaunchGroupLaunchAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("group_launch_id", str);
        launchGroupLaunchAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.GROUP_LAUNCH_SOLO_LAUNCH_HANDLE, contentValues, null, null);
        return new AsyncQueryHandle(launchGroupLaunchAsyncQueryHandler, singleIDCallback);
    }

    public static final float getPartyVolume(Context context) {
        printLogsIfPresenceGkIsEnabled("getPartyVolume", context);
        Cursor cursor = null;
        try {
            try {
                Cursor cursorQuery = context.getContentResolver().query(HorizonContent.FriendList.PARTY_GET_VOLUME, null, null, null, null);
                if (cursorQuery != null && cursorQuery.moveToNext()) {
                    float f = cursorQuery.getFloat(cursorQuery.getColumnIndexOrThrow("party_volume"));
                    cursorQuery.close();
                    return f;
                }
                Log.i(TAG, "getPartyVolume null cursor");
                if (cursorQuery != null) {
                    cursorQuery.close();
                }
                return 0.0f;
            } catch (Exception e) {
                Log.e(TAG, "Error getting party volume", e);
                if (0 != 0) {
                    cursor.close();
                }
                return 0.0f;
            }
        } catch (Throwable th) {
            if (0 != 0) {
                cursor.close();
            }
            throw th;
        }
    }

    private static final class GetHasParticipantRecentlySpokenAsyncQueryHandler extends AsyncQueryHandlerBase<FetchParticipantSpeakerStatusCallback> {
        public GetHasParticipantRecentlySpokenAsyncQueryHandler(ContentResolver contentResolver, FetchParticipantSpeakerStatusCallback fetchParticipantSpeakerStatusCallback) {
            super(contentResolver, fetchParticipantSpeakerStatusCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchParticipantSpeakerStatusCallback fetchParticipantSpeakerStatusCallback, Cursor cursor) {
            try {
                if (cursor == null) {
                    throw new RuntimeException();
                }
                cursor.moveToPosition(-1);
                if (cursor.moveToNext()) {
                    boolean z = true;
                    if (cursor.getInt(cursor.getColumnIndexOrThrow("party_has_participant_recently_spoken")) != 1) {
                        z = false;
                    }
                    fetchParticipantSpeakerStatusCallback.onSuccess(z);
                }
            } catch (Exception unused) {
                fetchParticipantSpeakerStatusCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle getHasParticipantRecentlySpoken(Context context, String str, FetchParticipantSpeakerStatusCallback fetchParticipantSpeakerStatusCallback) {
        printLogsIfPresenceGkIsEnabled("getHasParticipantRecentlySpoken", context);
        GetHasParticipantRecentlySpokenAsyncQueryHandler getHasParticipantRecentlySpokenAsyncQueryHandler = new GetHasParticipantRecentlySpokenAsyncQueryHandler(context.getContentResolver(), fetchParticipantSpeakerStatusCallback);
        getHasParticipantRecentlySpokenAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_PARTY_HAS_PARTICIPANT_RECENTLY_SPOKEN.buildUpon().appendQueryParameter("user_id", str).build(), null, null, null, null);
        return new AsyncQueryHandle(getHasParticipantRecentlySpokenAsyncQueryHandler, fetchParticipantSpeakerStatusCallback);
    }

    public static final int getPartyLocalMute(Context context) {
        printLogsIfPresenceGkIsEnabled("getPartyLocalMute", context);
        try {
            return context.getContentResolver().update(HorizonContent.FriendList.PARTY_GET_SELF_MUTE, new ContentValues(), null, null);
        } catch (Exception e) {
            Log.e(TAG, "Error calling getPartyLocalMute", e);
            return 0;
        }
    }

    private static final class FetchProfileContentAsyncQueryHandler extends AsyncQueryHandlerBase<FetchProfileContentCallback> {
        public FetchProfileContentAsyncQueryHandler(ContentResolver contentResolver, FetchProfileContentCallback fetchProfileContentCallback) {
            super(contentResolver, fetchProfileContentCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchProfileContentCallback fetchProfileContentCallback, Cursor cursor) {
            try {
                if (cursor != null) {
                    fetchProfileContentCallback.onSuccess(HorizonContentProviderHelper.getProfileContentFromCursor(cursor));
                    return;
                }
                throw new RuntimeException();
            } catch (Exception unused) {
                fetchProfileContentCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle getPartyMicrophoneState(Context context, @Nullable String str, GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && str != null) {
            Log.d(TAG, "party_service_in_presence_service is enabled for get party microphone state");
            Futures.addCallback(getPartyManager(context), new AnonymousClass4(new Handler(context.getMainLooper()), getPartyMicrophoneStateCallback), mCallbackExecutor);
            return null;
        }
        GetPartyMicrophoneStateAsyncQueryHandler getPartyMicrophoneStateAsyncQueryHandler = new GetPartyMicrophoneStateAsyncQueryHandler(context.getContentResolver(), getPartyMicrophoneStateCallback);
        getPartyMicrophoneStateAsyncQueryHandler.startQuery("", HorizonContent.FriendList.PARTY_GET_MICROPHONE_STATE.buildUpon().build(), null, null, null, null);
        return new AsyncQueryHandle(getPartyMicrophoneStateAsyncQueryHandler, getPartyMicrophoneStateCallback);
    }

    /* renamed from: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper$4, reason: invalid class name */
    class AnonymousClass4 implements FutureCallback<IPartyManager> {
        final /* synthetic */ GetPartyMicrophoneStateCallback val$cb;
        final /* synthetic */ Handler val$handler;

        AnonymousClass4(Handler handler, GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback) {
            this.val$handler = handler;
            this.val$cb = getPartyMicrophoneStateCallback;
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(IPartyManager iPartyManager) {
            try {
                final PartyMicrophoneState partyMicrophoneStateConvertIntToPartyMicrophoneState = HorizonContentProviderHelper.convertIntToPartyMicrophoneState(iPartyManager.getMicrophoneState());
                Log.d(HorizonContentProviderHelper.TAG, "Successfully got party mic state using presence service");
                Handler handler = this.val$handler;
                final GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback = this.val$cb;
                handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$4$pnFXK3kCU8j2qade2KsYdtQhZSA
                    @Override // java.lang.Runnable
                    public final void run() {
                        getPartyMicrophoneStateCallback.onSuccess(partyMicrophoneStateConvertIntToPartyMicrophoneState);
                    }
                });
            } catch (RemoteException | RuntimeException e) {
                Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while getting party mic state using presence service", e);
                Handler handler2 = this.val$handler;
                final GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback2 = this.val$cb;
                handler2.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$4$ybRCY-GH-ipTxwibC88yeVdh0EU
                    @Override // java.lang.Runnable
                    public final void run() {
                        getPartyMicrophoneStateCallback2.onError();
                    }
                });
            }
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            Log.e(HorizonContentProviderHelper.TAG, "Failed to get party mic state using presence service", th);
            Handler handler = this.val$handler;
            final GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback = this.val$cb;
            handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$4$cYrYJKtuK9EYc_kk0pNhFT0dSnE
                @Override // java.lang.Runnable
                public final void run() {
                    getPartyMicrophoneStateCallback.onError();
                }
            });
        }
    }

    private static final class GetPartyMicrophoneStateAsyncQueryHandler extends AsyncQueryHandlerBase<GetPartyMicrophoneStateCallback> {
        public GetPartyMicrophoneStateAsyncQueryHandler(ContentResolver contentResolver, GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback) {
            super(contentResolver, getPartyMicrophoneStateCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetPartyMicrophoneStateCallback getPartyMicrophoneStateCallback, Cursor cursor) {
            if (cursor == null) {
                getPartyMicrophoneStateCallback.onError();
                return;
            }
            try {
                cursor.moveToPosition(-1);
                if (!cursor.moveToNext()) {
                    getPartyMicrophoneStateCallback.onError();
                    return;
                }
                String string = cursor.getString(cursor.getColumnIndexOrThrow("party_mic_state"));
                if (string == null) {
                    getPartyMicrophoneStateCallback.onError();
                } else {
                    getPartyMicrophoneStateCallback.onSuccess(PartyMicrophoneState.valueOf(string));
                }
            } catch (Exception unused) {
                getPartyMicrophoneStateCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle setPartyMicrophoneState(Context context, PartyMicrophoneState partyMicrophoneState, String str, @Nullable String str2, SingleIDCallback singleIDCallback) {
        String string;
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) && str2 != null) {
            Log.d(TAG, "party_service_in_presence_service is enabled for set party microphone state");
            Futures.addCallback(getPartyManager(context), new AnonymousClass5(partyMicrophoneState, new Handler(context.getMainLooper()), singleIDCallback, str), mCallbackExecutor);
            return null;
        }
        if (partyMicrophoneState == null) {
            string = PartyMicrophoneState.UNKNOWN.toString();
        } else {
            string = partyMicrophoneState.toString();
        }
        SetPartyMicrophoneStateAsyncQueryHandler setPartyMicrophoneStateAsyncQueryHandler = new SetPartyMicrophoneStateAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_mic_state", string);
        setPartyMicrophoneStateAsyncQueryHandler.startUpdate(1, "", HorizonContent.FriendList.PARTY_SET_MICROPHONE_STATE, contentValues, null, null);
        return new AsyncQueryHandle(setPartyMicrophoneStateAsyncQueryHandler, singleIDCallback);
    }

    /* renamed from: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper$5, reason: invalid class name */
    class AnonymousClass5 implements FutureCallback<IPartyManager> {
        final /* synthetic */ SingleIDCallback val$cb;
        final /* synthetic */ Handler val$handler;
        final /* synthetic */ PartyMicrophoneState val$micState;
        final /* synthetic */ String val$partyId;

        AnonymousClass5(PartyMicrophoneState partyMicrophoneState, Handler handler, SingleIDCallback singleIDCallback, String str) {
            this.val$micState = partyMicrophoneState;
            this.val$handler = handler;
            this.val$cb = singleIDCallback;
            this.val$partyId = str;
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onSuccess(IPartyManager iPartyManager) {
            try {
                iPartyManager.setMicrophoneState(HorizonContentProviderHelper.convertPartyMicrophoneStateToMicrophoneButtonState(this.val$micState).toInt(), "", false);
                Log.d(HorizonContentProviderHelper.TAG, "Successfully set party mic state using presence service");
                Handler handler = this.val$handler;
                final SingleIDCallback singleIDCallback = this.val$cb;
                final String str = this.val$partyId;
                handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$5$NU-TcxnNkoCVE7942UP_WhmeENk
                    @Override // java.lang.Runnable
                    public final void run() {
                        singleIDCallback.onSuccess(str);
                    }
                });
            } catch (RemoteException | RuntimeException e) {
                Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while setting party mic state using presence service", e);
                Handler handler2 = this.val$handler;
                final SingleIDCallback singleIDCallback2 = this.val$cb;
                handler2.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$5$4B-EhfUR6D9r5_gIWhR9bQbtFTA
                    @Override // java.lang.Runnable
                    public final void run() {
                        singleIDCallback2.onError();
                    }
                });
            }
        }

        @Override // com.google.common.util.concurrent.FutureCallback
        public void onFailure(Throwable th) {
            Log.e(HorizonContentProviderHelper.TAG, "Failed to set party mic state using presence service", th);
            Handler handler = this.val$handler;
            final SingleIDCallback singleIDCallback = this.val$cb;
            handler.post(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$5$Oy_Ucth_mTE85jH29if77I5RrYQ
                @Override // java.lang.Runnable
                public final void run() {
                    singleIDCallback.onError();
                }
            });
        }
    }

    private static final class SetPartyMicrophoneStateAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public SetPartyMicrophoneStateAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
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

    public static final AsyncQueryHandle fetchProfileContent(Context context, FetchProfileContentCallback fetchProfileContentCallback) {
        printLogsIfPresenceGkIsEnabled("fetchProfileContent", context);
        FetchProfileContentAsyncQueryHandler fetchProfileContentAsyncQueryHandler = new FetchProfileContentAsyncQueryHandler(context.getContentResolver(), fetchProfileContentCallback);
        fetchProfileContentAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_PROFILE_CONTENT, null, null, null, null);
        return new AsyncQueryHandle(fetchProfileContentAsyncQueryHandler, fetchProfileContentCallback);
    }

    /* JADX INFO: Access modifiers changed from: private */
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
        cursor.moveToPosition(-1);
        if (cursor.moveToNext()) {
            return new SelfVRProfileContent(cursor.getInt(columnIndex), CursorHelper.getStringFromIndex(cursor, columnIndex2, ""), Boolean.valueOf(CursorHelper.getBoolFromIntIndex(cursor, columnIndex3)), CursorHelper.getStringFromIndex(cursor, columnIndex4, ""), CursorHelper.getStringFromIndex(cursor, columnIndex5, ""), CursorHelper.getStringFromIndex(cursor, columnIndex6, ""), CursorHelper.getStringFromIndex(cursor, columnIndex7, ""), CursorHelper.getStringFromIndex(cursor, columnIndex8, ""), CursorHelper.getStringFromIndex(cursor, columnIndex9, ""), CursorHelper.getStringFromIndex(cursor, columnIndex10, ""));
        }
        return null;
    }

    private static final class GetErrorDataAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallbackWithErrorData> {
        public GetErrorDataAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallbackWithErrorData singleIDCallbackWithErrorData) {
            super(contentResolver, singleIDCallbackWithErrorData);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(SingleIDCallbackWithErrorData singleIDCallbackWithErrorData, Cursor cursor) {
            String stringFromIndex = "";
            int i = 0;
            try {
                if (cursor.moveToFirst()) {
                    int columnIndex = cursor.getColumnIndex("error_message");
                    int columnIndex2 = cursor.getColumnIndex("error_code");
                    if (columnIndex2 >= 0 && columnIndex >= 0) {
                        stringFromIndex = CursorHelper.getStringFromIndex(cursor, columnIndex, "");
                        i = cursor.getInt(columnIndex2);
                    }
                }
            } catch (NullPointerException unused) {
            } catch (Throwable th) {
                singleIDCallbackWithErrorData.onSuccess(stringFromIndex, 0);
                throw th;
            }
            singleIDCallbackWithErrorData.onSuccess(stringFromIndex, i);
        }
    }

    public static final AsyncQueryHandle getErrorData(Context context, SingleIDCallbackWithErrorData singleIDCallbackWithErrorData, String str) {
        GetErrorDataAsyncQueryHandler getErrorDataAsyncQueryHandler = new GetErrorDataAsyncQueryHandler(context.getContentResolver(), singleIDCallbackWithErrorData);
        getErrorDataAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_ERROR_DATA, new String[0], str, new String[0], "");
        return new AsyncQueryHandle(getErrorDataAsyncQueryHandler, singleIDCallbackWithErrorData);
    }

    private static final class SetUserNameAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallbackWithErrorCode> {
        public SetUserNameAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
            super(contentResolver, singleIDCallbackWithErrorCode);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, Object obj, int i) {
            if (i == 1) {
                singleIDCallbackWithErrorCode.onSuccess((String) obj);
            } else {
                singleIDCallbackWithErrorCode.onError(i);
            }
        }
    }

    public static final AsyncQueryHandle setUserName(Context context, String str, String str2, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
        printLogsIfPresenceGkIsEnabled("setUserName", context);
        SetUserNameAsyncQueryHandler setUserNameAsyncQueryHandler = new SetUserNameAsyncQueryHandler(context.getContentResolver(), singleIDCallbackWithErrorCode);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_id", str);
        contentValues.put("handle", str2);
        setUserNameAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.PROFILE_SET_NAME, contentValues, null, null);
        return new AsyncQueryHandle(setUserNameAsyncQueryHandler, singleIDCallbackWithErrorCode);
    }

    private static final class SetUserBioAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallback> {
        public SetUserBioAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallback singleIDCallback) {
            super(contentResolver, singleIDCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallback singleIDCallback, Object obj, int i) {
            if (i == 1) {
                singleIDCallback.onSuccess((String) obj);
            } else {
                singleIDCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle setUserBio(Context context, String str, String str2, SingleIDCallback singleIDCallback) {
        printLogsIfPresenceGkIsEnabled("setUserBio", context);
        SetUserBioAsyncQueryHandler setUserBioAsyncQueryHandler = new SetUserBioAsyncQueryHandler(context.getContentResolver(), singleIDCallback);
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_id", str);
        contentValues.put("biography", str2);
        setUserBioAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.PROFILE_SET_BIO, contentValues, null, null);
        return new AsyncQueryHandle(setUserBioAsyncQueryHandler, singleIDCallback);
    }

    private static final class SetUserUsernameAsyncQueryHandler extends AsyncQueryHandlerBase<SingleIDCallbackWithErrorCode> {
        public SetUserUsernameAsyncQueryHandler(ContentResolver contentResolver, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
            super(contentResolver, singleIDCallbackWithErrorCode);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onUpdateComplete(SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode, Object obj, int i) {
            if (i == 1) {
                singleIDCallbackWithErrorCode.onSuccess((String) obj);
            } else {
                singleIDCallbackWithErrorCode.onError(i);
            }
        }
    }

    public static final AsyncQueryHandle setUserUsername(Context context, String str, String str2, SingleIDCallbackWithErrorCode singleIDCallbackWithErrorCode) {
        printLogsIfPresenceGkIsEnabled("setUserUsername", context);
        SetUserUsernameAsyncQueryHandler setUserUsernameAsyncQueryHandler = new SetUserUsernameAsyncQueryHandler(context.getContentResolver(), singleIDCallbackWithErrorCode);
        ContentValues contentValues = new ContentValues();
        contentValues.put("profile_username", str2);
        setUserUsernameAsyncQueryHandler.startUpdate(str, HorizonContent.FriendList.PROFILE_SET_USERNAME, contentValues, null, null);
        return new AsyncQueryHandle(setUserUsernameAsyncQueryHandler, singleIDCallbackWithErrorCode);
    }

    private static final class FetchSocialViewerAsyncQueryHandler extends AsyncQueryHandlerBase<FetchSocialViewerInfoCallback> {
        public FetchSocialViewerAsyncQueryHandler(ContentResolver contentResolver, FetchSocialViewerInfoCallback fetchSocialViewerInfoCallback) {
            super(contentResolver, fetchSocialViewerInfoCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchSocialViewerInfoCallback fetchSocialViewerInfoCallback, Cursor cursor) {
            try {
                if (cursor != null) {
                    fetchSocialViewerInfoCallback.onSuccess(HorizonContentProviderHelper.getSocialViewerInfoFromCursor(cursor));
                    return;
                }
                throw new RuntimeException();
            } catch (Exception unused) {
                fetchSocialViewerInfoCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle fetchSocialViewer(Context context, FetchSocialViewerInfoCallback fetchSocialViewerInfoCallback) {
        printLogsIfPresenceGkIsEnabled("fetchSocialViewer", context);
        FetchSocialViewerAsyncQueryHandler fetchSocialViewerAsyncQueryHandler = new FetchSocialViewerAsyncQueryHandler(context.getContentResolver(), fetchSocialViewerInfoCallback);
        fetchSocialViewerAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_SOCIAL_VIEWER, null, null, null, null);
        return new AsyncQueryHandle(fetchSocialViewerAsyncQueryHandler, fetchSocialViewerInfoCallback);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static SocialViewerInfo getSocialViewerInfoFromCursor(Cursor cursor) {
        int columnIndex = cursor.getColumnIndex("alias");
        int columnIndex2 = cursor.getColumnIndex("profile_image_url");
        int columnIndex3 = cursor.getColumnIndex("avatar_image_url");
        int columnIndex4 = cursor.getColumnIndex("has_seen_vr_invite_profile_nux");
        cursor.moveToPosition(-1);
        if (cursor.moveToNext()) {
            return new SocialViewerInfo(CursorHelper.getStringFromIndex(cursor, columnIndex, ""), CursorHelper.getStringFromIndex(cursor, columnIndex2, ""), CursorHelper.getStringFromIndex(cursor, columnIndex3, ""), CursorHelper.getBoolFromIntIndex(cursor, columnIndex4));
        }
        return null;
    }

    private static final class FetchVRProfileContentAsyncQueryHandler extends AsyncQueryHandlerBase<FetchVRProfileContentCallback> {
        public FetchVRProfileContentAsyncQueryHandler(ContentResolver contentResolver, FetchVRProfileContentCallback fetchVRProfileContentCallback) {
            super(contentResolver, fetchVRProfileContentCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(FetchVRProfileContentCallback fetchVRProfileContentCallback, Cursor cursor) {
            try {
                if (cursor != null) {
                    fetchVRProfileContentCallback.onSuccess(HorizonContentProviderHelper.getVRProfileContentFromCursor(cursor));
                    return;
                }
                throw new RuntimeException();
            } catch (Exception unused) {
                fetchVRProfileContentCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle fetchVRProfileContent(Context context, String str, FetchVRProfileContentCallback fetchVRProfileContentCallback) {
        printLogsIfPresenceGkIsEnabled("fetchVRProfileContent", context);
        FetchVRProfileContentAsyncQueryHandler fetchVRProfileContentAsyncQueryHandler = new FetchVRProfileContentAsyncQueryHandler(context.getContentResolver(), fetchVRProfileContentCallback);
        fetchVRProfileContentAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_VR_PROFILE_CONTENT.buildUpon().appendQueryParameter("id", str).build(), null, null, null, null);
        return new AsyncQueryHandle(fetchVRProfileContentAsyncQueryHandler, fetchVRProfileContentCallback);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static VRProfileContent getVRProfileContentFromCursor(Cursor cursor) {
        SocialUserPresenceStatus socialUserPresenceStatusValueOf;
        int columnIndex = cursor.getColumnIndex("alias");
        int columnIndex2 = cursor.getColumnIndex("biography");
        int columnIndex3 = cursor.getColumnIndex("blocked_by_viewer");
        int columnIndex4 = cursor.getColumnIndex("profile_image_url");
        int columnIndex5 = cursor.getColumnIndex("avatar_image_url");
        int columnIndex6 = cursor.getColumnIndex("friendship_status");
        int columnIndex7 = cursor.getColumnIndex("is_current");
        int columnIndex8 = cursor.getColumnIndex("last_active_time");
        if (columnIndex8 == -1) {
            Log.d(TAG, "Last active time column does not exist");
        }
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
        cursor.moveToPosition(-1);
        if (!cursor.moveToNext()) {
            return null;
        }
        String stringFromIndex = CursorHelper.getStringFromIndex(cursor, columnIndex11, null);
        String stringFromIndex2 = CursorHelper.getStringFromIndex(cursor, columnIndex, "");
        String stringFromIndex3 = CursorHelper.getStringFromIndex(cursor, columnIndex2, "");
        SocialUserFriendshipStatus socialUserFriendshipStatus = SocialUserFriendshipStatus.get(CursorHelper.getStringFromIndex(cursor, columnIndex6, ""));
        Boolean boolValueOf = Boolean.valueOf(CursorHelper.getBoolFromIntIndex(cursor, columnIndex3));
        String stringFromIndex4 = CursorHelper.getStringFromIndex(cursor, columnIndex4, "");
        String stringFromIndex5 = CursorHelper.getStringFromIndex(cursor, columnIndex5, "");
        Boolean boolValueOf2 = Boolean.valueOf(CursorHelper.getBoolFromIntIndex(cursor, columnIndex7));
        long longFromIndex = getLongFromIndex(cursor, columnIndex8, 0L);
        String stringFromIndex6 = CursorHelper.getStringFromIndex(cursor, columnIndex9, "");
        String stringFromIndex7 = CursorHelper.getStringFromIndex(cursor, columnIndex10, "");
        if (stringFromIndex == null) {
            socialUserPresenceStatusValueOf = SocialUserPresenceStatus.OFFLINE;
        } else {
            socialUserPresenceStatusValueOf = SocialUserPresenceStatus.valueOf(stringFromIndex);
        }
        return new VRProfileContent(stringFromIndex2, stringFromIndex3, socialUserFriendshipStatus, boolValueOf, stringFromIndex4, stringFromIndex5, boolValueOf2, longFromIndex, stringFromIndex6, stringFromIndex7, socialUserPresenceStatusValueOf, CursorHelper.getStringFromIndex(cursor, columnIndex12, ""), CursorHelper.getStringFromIndex(cursor, columnIndex15, null), Boolean.valueOf(CursorHelper.getBoolFromIntIndex(cursor, columnIndex16)), new LinkedAccountsInfo(CursorHelper.getStringFromIndex(cursor, columnIndex17, "")), CursorHelper.getStringFromIndex(cursor, columnIndex18, null), CursorHelper.getStringFromIndex(cursor, columnIndex13, ""), CursorHelper.getStringFromIndex(cursor, columnIndex14, ""));
    }

    private static final class GetFbFriendPrimaryProfileAsyncQueryHandler extends AsyncQueryHandlerBase<GetFbFriendPrimaryProfileCallback> {
        private Context mContext;

        public GetFbFriendPrimaryProfileAsyncQueryHandler(Context context, ContentResolver contentResolver, GetFbFriendPrimaryProfileCallback getFbFriendPrimaryProfileCallback) {
            super(contentResolver, getFbFriendPrimaryProfileCallback);
            this.mContext = context;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.horizoncontent.utils.AsyncQueryHandlerBase
        public void onQueryComplete(GetFbFriendPrimaryProfileCallback getFbFriendPrimaryProfileCallback, Cursor cursor) {
            try {
                if (cursor != null) {
                    getFbFriendPrimaryProfileCallback.onSuccess(HorizonContentProviderHelper.getFbFriendPrimaryProfileFromCursor(this.mContext, cursor));
                    return;
                }
                throw new RuntimeException();
            } catch (Exception unused) {
                getFbFriendPrimaryProfileCallback.onError();
            }
        }
    }

    public static final AsyncQueryHandle getFbFriendPrimaryProfile(Context context, String str, GetFbFriendPrimaryProfileCallback getFbFriendPrimaryProfileCallback) {
        printLogsIfPresenceGkIsEnabled("getFbFriendPrimaryProfile", context);
        GetFbFriendPrimaryProfileAsyncQueryHandler getFbFriendPrimaryProfileAsyncQueryHandler = new GetFbFriendPrimaryProfileAsyncQueryHandler(context, context.getContentResolver(), getFbFriendPrimaryProfileCallback);
        getFbFriendPrimaryProfileAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_FB_FRIEND_PRIMARY_PROFILE.buildUpon().appendQueryParameter("fb_friend_id", str).build(), null, null, null, null);
        return new AsyncQueryHandle(getFbFriendPrimaryProfileAsyncQueryHandler, getFbFriendPrimaryProfileCallback);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static FbFriendPrimaryProfile getFbFriendPrimaryProfileFromCursor(Context context, Cursor cursor) throws IllegalArgumentException {
        SocialUserFriendshipStatus socialUserFriendshipStatusValueOf;
        SocialUserPresenceStatus socialUserPresenceStatusValueOf;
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
        cursor.moveToPosition(-1);
        if (!cursor.moveToNext()) {
            return null;
        }
        String string = cursor.getString(columnIndexOrThrow7);
        String string2 = cursor.getString(columnIndexOrThrow8);
        String stringFromIndex = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow16, "");
        String string3 = cursor.getString(columnIndexOrThrow);
        String string4 = cursor.getString(columnIndexOrThrow2);
        String string5 = cursor.getString(columnIndexOrThrow3);
        boolean boolFromIntIndex = CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow4);
        Long lValueOf = Long.valueOf(cursor.getLong(columnIndexOrThrow5));
        String string6 = cursor.getString(columnIndexOrThrow6);
        if (string == null) {
            socialUserFriendshipStatusValueOf = SocialUserFriendshipStatus.UNKNOWN;
        } else {
            socialUserFriendshipStatusValueOf = SocialUserFriendshipStatus.valueOf(string);
        }
        SocialUserFriendshipStatus socialUserFriendshipStatus = socialUserFriendshipStatusValueOf;
        if (string2 == null) {
            socialUserPresenceStatusValueOf = SocialUserPresenceStatus.OFFLINE;
        } else {
            socialUserPresenceStatusValueOf = SocialUserPresenceStatus.valueOf(string2);
        }
        return new FbFriendPrimaryProfile(stringFromIndex, string3, string4, string5, boolFromIntIndex, lValueOf, string6, socialUserFriendshipStatus, socialUserPresenceStatusValueOf, CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow9), cursor.getString(columnIndexOrThrow10), Long.valueOf(cursor.getLong(columnIndexOrThrow11)), CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow12), cursor.getString(columnIndexOrThrow13), cursor.getString(columnIndexOrThrow14), cursor.getString(columnIndexOrThrow15), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow17, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow18, ""));
    }

    private static final class GetBlockedUserIdAsyncQueryHandler extends AsyncQueryHandlerBase<GetBlockedUserIdCallback> {
        public GetBlockedUserIdAsyncQueryHandler(ContentResolver contentResolver, GetBlockedUserIdCallback getBlockedUserIdCallback) {
            super(contentResolver, getBlockedUserIdCallback);
        }

        /* JADX INFO: Access modifiers changed from: protected */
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
    }

    public static final AsyncQueryHandle getBlockedUserId(Context context, String str, GetBlockedUserIdCallback getBlockedUserIdCallback) {
        printLogsIfPresenceGkIsEnabled("getBlockedUserId", context);
        GetBlockedUserIdAsyncQueryHandler getBlockedUserIdAsyncQueryHandler = new GetBlockedUserIdAsyncQueryHandler(context.getContentResolver(), getBlockedUserIdCallback);
        getBlockedUserIdAsyncQueryHandler.startQuery("", HorizonContent.FriendList.GET_BLOCKED_USER_ID.buildUpon().appendQueryParameter("user_id", str).build(), null, null, null, null);
        return new AsyncQueryHandle(getBlockedUserIdAsyncQueryHandler, getBlockedUserIdCallback);
    }

    private static ListenableFuture<IPartyManager> getPartyManager(final Context context) {
        synchronized (mLock) {
            Log.d(TAG, "getPartyManager");
            if (mPartyManagerFuture != null) {
                return mPartyManagerFuture;
            }
            mPartyManagerFuture = SettableFuture.create();
            mCallbackExecutor.execute(new Runnable() { // from class: com.oculus.horizoncontent.horizon.-$$Lambda$HorizonContentProviderHelper$PB8K1w1c-vxIlgUyPsddiqKr8HE
                @Override // java.lang.Runnable
                public final void run() {
                    HorizonContentProviderHelper.lambda$getPartyManager$2(context);
                }
            });
            return (ListenableFuture) Assertions.assertNotNull(mPartyManagerFuture);
        }
    }

    static /* synthetic */ void lambda$getPartyManager$2(Context context) {
        if (mServiceApiManager == null) {
            mServiceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.6
                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                    Log.d(HorizonContentProviderHelper.TAG, "ServiceApiManager - api is available");
                    try {
                        if (HorizonContentProviderHelper.mPartyManagerFuture == null) {
                            SettableFuture unused = HorizonContentProviderHelper.mPartyManagerFuture = SettableFuture.create();
                        }
                        HorizonContentProviderHelper.mPartyManagerFuture.set(iPresenceServiceApi.getPartyManager());
                        Log.d(HorizonContentProviderHelper.TAG, "ServiceApiManager - successfully got party manager");
                    } catch (RemoteException | RuntimeException e) {
                        Log.e(HorizonContentProviderHelper.TAG, "RemoteException error while trying to get party manager", e);
                        HorizonContentProviderHelper.mPartyManagerFuture.setException(e);
                        SettableFuture unused2 = HorizonContentProviderHelper.mPartyManagerFuture = null;
                    }
                }

                @Override // com.oculus.presence.sdk.IServiceApiListener
                public void onApiUnavailable() {
                    Log.e(HorizonContentProviderHelper.TAG, "ServiceApiManager - api is unavailable");
                    if (HorizonContentProviderHelper.mPartyManagerFuture == null || !HorizonContentProviderHelper.mPartyManagerFuture.isDone()) {
                        return;
                    }
                    SettableFuture unused = HorizonContentProviderHelper.mPartyManagerFuture = null;
                }
            });
        }
        mServiceApiManager.lambda$bind$0$ServiceApiManager();
    }

    private static void printLogsIfPresenceGkIsEnabled(String str, @Nullable Context context) {
        if (context != null && DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE)) {
            isPresenceGkEnabled = true;
        }
        if (isPresenceGkEnabled) {
            Log.d(TAG, "party_service_in_presence_service GK is enabled for " + str);
        }
    }

    /* renamed from: com.oculus.horizoncontent.horizon.HorizonContentProviderHelper$7, reason: invalid class name */
    static /* synthetic */ class AnonymousClass7 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState = new int[PartyMicrophoneState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState[PartyMicrophoneState.MUTE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState[PartyMicrophoneState.PARTY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState[PartyMicrophoneState.APP.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static MicrophoneButtonState convertPartyMicrophoneStateToMicrophoneButtonState(PartyMicrophoneState partyMicrophoneState) {
        int i = AnonymousClass7.$SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState[partyMicrophoneState.ordinal()];
        if (i == 1) {
            return MicrophoneButtonState.MUTE;
        }
        if (i == 2) {
            return MicrophoneButtonState.PARTY;
        }
        if (i == 3) {
            return MicrophoneButtonState.APP;
        }
        return MicrophoneButtonState.UNKNOWN;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static PartyMicrophoneState convertIntToPartyMicrophoneState(int i) {
        if (i == 1) {
            return PartyMicrophoneState.MUTE;
        }
        if (i == 2) {
            return PartyMicrophoneState.PARTY;
        }
        if (i == 3) {
            return PartyMicrophoneState.APP;
        }
        return PartyMicrophoneState.UNKNOWN;
    }
}
