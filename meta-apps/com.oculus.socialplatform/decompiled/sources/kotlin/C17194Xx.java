package kotlin;

import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.Log;
import android.util.SparseArray;
import android.view.View;
import androidx.work.multiprocess.IWorkManagerImplCallback;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import com.oculus.graphql.facebook.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.presence.datasync.IDataSyncManager;
import com.oculus.systemdialog.DialogProgressIndicator;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import java.util.stream.Stream;

/* renamed from: X.4Xx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes3.dex */
public final class C17194Xx {
    public static int A03(Object obj) {
        if (obj == null || !(obj instanceof Parcelable)) {
            return 0;
        }
        return ((Parcelable) obj).describeContents();
    }

    public static int A06(Optional optional) {
        return ((Integer) optional.orElse(0)).intValue();
    }

    public static String A0P(Cursor cursor, int i) {
        if (i != -1) {
            return cursor.getString(i);
        }
        return null;
    }

    public static void A0a(SparseArray sparseArray) {
        sparseArray.put(0, "_all");
        sparseArray.put(1, "activeCallIconDrawable");
        sparseArray.put(2, "badgeBackgroundDrawable");
        sparseArray.put(3, "badgeDrawable");
        sparseArray.put(4, "badgeTint");
        sparseArray.put(5, "blendedPeopleButtonDrawable");
    }

    public static void A0c(SparseArray sparseArray) {
        sparseArray.put(0, "_all");
        sparseArray.put(1, "activeCallIconDrawable");
        sparseArray.put(2, "badgeBackgroundDrawable");
        sparseArray.put(3, "badgeDrawable");
        sparseArray.put(4, "badgeTint");
        sparseArray.put(5, "blendedPeopleButtonDrawable");
        sparseArray.put(6, "callVisibility");
        sparseArray.put(7, "communicatorVisibility");
        sparseArray.put(8, "currentTabletType");
        sparseArray.put(9, "debugSpApkVersionText");
        sparseArray.put(10, "debugSpApkVersionVisibility");
        sparseArray.put(11, "isBlendedPeopleButtonSelected");
    }

    public static void A0e(SparseArray sparseArray) {
        sparseArray.put(0, "_all");
        sparseArray.put(1, "aPIType");
        sparseArray.put(2, "actionButtonBackground");
        sparseArray.put(3, "actionButtonDrawable");
        sparseArray.put(4, "actionButtonText");
        sparseArray.put(5, "activeCallIconDrawable");
    }

    public static void A0f(SparseArray sparseArray) {
        sparseArray.put(0, "_all");
        sparseArray.put(1, "activeIndicator");
        sparseArray.put(2, "addParticipantSelected");
        sparseArray.put(3, "addParticipantsButtonVisibility");
        sparseArray.put(4, "appAudioActive");
        sparseArray.put(5, "audioState");
        sparseArray.put(6, "blockedUserDialogVisibility");
        sparseArray.put(7, "buttonText");
        sparseArray.put(8, "callAudioActive");
        sparseArray.put(9, "callPrivacyModeDescription");
        sparseArray.put(10, "callPrivacySelected");
        sparseArray.put(11, "callPrivacyVisibility");
        sparseArray.put(12, "callVolume");
        sparseArray.put(13, "callVolumeControlsButtonEnabled");
        sparseArray.put(14, "callVolumeSeekbarDrawable");
        sparseArray.put(15, "callVolumeSliderSelected");
    }

    public static int A01(AbstractC02510am abstractC02510am) {
        return abstractC02510am.mRawModel.optInt("count");
    }

    public static int A02(AbstractC02510am abstractC02510am) {
        return abstractC02510am.mRawModel.optInt("vr_last_active_time");
    }

    public static Uri.Builder A08() {
        return new Uri.Builder().scheme("content").authority(OCMSLibraryContract.AUTHORITY);
    }

    public static AbstractC02510am A0E(AbstractC02510am abstractC02510am, Class cls) {
        return abstractC02510am.getTree("viewer", cls);
    }

    public static InstallerResult A0G(String str, Throwable th) {
        Log.e(OVRLibrary.TAG, "interrupted!", th);
        return InstallerResult.createForError(str, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
    }

    public static GraphQLFriendshipStatus A0H(AbstractC02510am abstractC02510am) {
        return (GraphQLFriendshipStatus) abstractC02510am.getNullableEnum("friendship_status", GraphQLFriendshipStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static GraphQLJoinPolicy A0I(AbstractC02510am abstractC02510am) {
        return (GraphQLJoinPolicy) abstractC02510am.getNullableEnum("vr_join_policy", GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static GraphQLUserPresenceStatus A0J(AbstractC02510am abstractC02510am) {
        return (GraphQLUserPresenceStatus) abstractC02510am.getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static GraphQLXOCHorizonProfileStatus A0L(AbstractC02510am abstractC02510am) {
        return (GraphQLXOCHorizonProfileStatus) abstractC02510am.getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static LibraryDBContract.Column A0M(String str, String str2) {
        return new LibraryDBContract.Column(str, str2);
    }

    public static String A0Q(AbstractC02510am abstractC02510am) {
        return abstractC02510am.getNullableString("name");
    }

    public static void A0Y(Context context) {
        if (LibraryApiUtil.ovrLibrary == null) {
            LibraryApiUtil.ovrLibrary = new OVRLibrary(context);
        }
    }

    public static void A0Z(IInterface iInterface, Parcel parcel) {
        parcel.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
        parcel.writeStrongInterface(iInterface);
    }

    public static void A0b(SparseArray sparseArray) {
        sparseArray.put(16, "callVolumeSliderVisibility");
        sparseArray.put(17, "enabled");
        sparseArray.put(18, "encryptedCallIndicatorVisibility");
        sparseArray.put(19, "endCallIcon");
        sparseArray.put(20, "homeSubText");
        sparseArray.put(21, "homeTitle");
        sparseArray.put(22, "icon");
        sparseArray.put(23, "isHomeButtonHovered");
        sparseArray.put(24, "isHomeOwnerCard");
        sparseArray.put(25, "listTitle");
        sparseArray.put(26, "messageBody");
        sparseArray.put(27, "messageHeading");
        sparseArray.put(28, "micSwitcherVisible");
        sparseArray.put(29, "microphoneControlsButtonEnabled");
        sparseArray.put(30, "microphoneIcon");
        sparseArray.put(31, "muted");
        sparseArray.put(32, "onlineSubtitleColor");
        sparseArray.put(33, "overflowActionVisibility");
        sparseArray.put(34, "participantAudioStateColor");
        sparseArray.put(35, "participantAudioStateDescription");
    }

    public static void A0d(SparseArray sparseArray) {
        sparseArray.put(36, "participantAudioStateIcon");
        sparseArray.put(37, "participantAudioStateVisibility");
        sparseArray.put(38, DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY);
        sparseArray.put(39, "progressDrawable");
        sparseArray.put(40, "shouldShowHomeOwnerCard");
        sparseArray.put(41, "sidebarVisibility");
        sparseArray.put(42, "subtitle");
        sparseArray.put(43, "subtitleDetail");
        sparseArray.put(44, "subtitleDetailVisible");
        sparseArray.put(45, "subtitleTextColor");
        sparseArray.put(46, "subtitleVisible");
        sparseArray.put(47, "text");
        sparseArray.put(48, "title");
        sparseArray.put(49, "titleVisible");
        sparseArray.put(50, "userName");
        sparseArray.put(51, "viewModel");
        sparseArray.put(52, "visibility");
        sparseArray.put(53, "visibilityOfEmptyResultsInfo");
        sparseArray.put(54, "visibilityOfPageLoadingSpinner");
        sparseArray.put(55, "visibilityOfSidebar");
    }

    public static boolean A0j(AbstractC02510am abstractC02510am) {
        return abstractC02510am.mRawModel.optBoolean("has_next_page");
    }

    public static boolean A0k(AbstractC02510am abstractC02510am) {
        return abstractC02510am.mRawModel.optBoolean("can_viewer_message");
    }

    public static boolean A0l(AbstractC02510am abstractC02510am) {
        return abstractC02510am.hasFieldValue("count");
    }

    public static boolean A0m(AbstractC02510am abstractC02510am) {
        return abstractC02510am.mRawModel.optBoolean("has_anchored_home_instance");
    }

    public static int A00(ContentValues contentValues, String str) {
        return contentValues.getAsInteger(str).intValue();
    }

    public static int A04(Object obj) {
        return String.valueOf(obj).length();
    }

    public static int A05(Object obj, Map map) {
        return ((Integer) map.get(obj)).intValue();
    }

    public static long A07(ContentValues contentValues, String str) {
        return contentValues.getAsLong(str).longValue();
    }

    public static Parcelable A09(Parcel parcel, Parcelable.Creator creator) {
        if (parcel.readInt() == 0) {
            return null;
        }
        return (Parcelable) creator.createFromParcel(parcel);
    }

    public static C4hi A0A(ArrayList arrayList, int i) {
        return (C4hi) arrayList.get(i);
    }

    public static C4YY A0B(View view) {
        return (C4YY) view.getLayoutParams();
    }

    public static C4Y1 A0C(ArrayList arrayList, int i) {
        return (C4Y1) arrayList.get(i);
    }

    public static IWorkManagerImplCallback A0D(Parcel parcel) {
        return IWorkManagerImplCallback.Stub.asInterface(parcel.readStrongBinder());
    }

    public static ImmutableList A0F(Optional optional, Function function) {
        return (ImmutableList) optional.map(function).orElse(ImmutableList.of());
    }

    public static GraphQLUserPresenceStatus A0K(Object obj) {
        return (GraphQLUserPresenceStatus) Optional.ofNullable(obj).orElse(GraphQLUserPresenceStatus.OFFLINE);
    }

    public static Object A0N(Function function, Stream stream) {
        return stream.map(function).collect(Collectors.toList());
    }

    public static String A0O(ContentValues contentValues, String str, Set set) {
        if (contentValues.containsKey(str)) {
            return contentValues.getAsString(str);
        }
        set.add(str);
        return null;
    }

    public static String A0R(Optional optional, Function function) {
        return (String) optional.map(function).orElse("");
    }

    public static List A0S(Predicate predicate, Stream stream) {
        return (List) stream.filter(predicate).collect(Collectors.toList());
    }

    public static Optional A0T(Object obj) {
        return Optional.ofNullable(obj).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((BlendedMultiplayerGamesQueryResponse) obj2).getAppStoreItem();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((BlendedMultiplayerGamesQueryResponse.AppStoreItem) obj2).asInlineApplication();
            }
        });
    }

    public static Set A0U(Predicate predicate, Stream stream) {
        return (Set) stream.filter(predicate).collect(Collectors.toSet());
    }

    public static void A0V(ContentValues contentValues, String str, int i) {
        contentValues.put(str, Integer.valueOf(i));
    }

    public static void A0W(ContentValues contentValues, String str, long j) {
        contentValues.put(str, Long.valueOf(j));
    }

    public static void A0X(ContentValues contentValues, String str, boolean z) {
        contentValues.put(str, Boolean.valueOf(z));
    }

    public static void A0g(SocialUser socialUser, Optional optional, Function function) {
        socialUser.mFollowStatus = (GraphQLXOCHorizonProfileFollowStatus) optional.map(function).orElse(GraphQLXOCHorizonProfileFollowStatus.UNKNOWN);
    }

    public static void A0h(SocialUser socialUser, Optional optional, Function function) {
        socialUser.mProfileStatus = (GraphQLXOCHorizonProfileStatus) optional.map(function).orElse(GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static boolean A0i(ContentValues contentValues, String str, Set set) {
        if (contentValues.containsKey(str)) {
            return contentValues.getAsBoolean(str).booleanValue();
        }
        set.add(str);
        return false;
    }

    public static boolean A0n(Optional optional, Function function) {
        return ((Boolean) optional.map(function).orElse(false)).booleanValue();
    }
}
