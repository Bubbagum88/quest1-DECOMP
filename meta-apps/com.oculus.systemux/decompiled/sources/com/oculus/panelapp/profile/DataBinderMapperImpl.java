package com.oculus.panelapp.profile;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.profile.databinding.AnytimeProfileFollowRequestViewBindingImpl;
import com.oculus.panelapp.profile.databinding.AnytimeTabletProfileContentViewBindingImpl;
import com.oculus.panelapp.profile.databinding.AnytimeTabletProfileEditViewBindingImpl;
import com.oculus.panelapp.profile.databinding.AnytimeTabletProfileViewBindingImpl;
import com.oculus.panelapp.profile.databinding.ProfileTabletMainViewBindingImpl;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(5);
    private static final int LAYOUT_ANYTIMEPROFILEFOLLOWREQUESTVIEW = 1;
    private static final int LAYOUT_ANYTIMETABLETPROFILECONTENTVIEW = 2;
    private static final int LAYOUT_ANYTIMETABLETPROFILEEDITVIEW = 3;
    private static final int LAYOUT_ANYTIMETABLETPROFILEVIEW = 4;
    private static final int LAYOUT_PROFILETABLETMAINVIEW = 5;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_profile_follow_request_view, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_tablet_profile_content_view, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_tablet_profile_edit_view, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_tablet_profile_view, 4);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.profile_tablet_main_view, 5);
    }

    @Override // androidx.databinding.DataBinderMapper
    public ViewDataBinding getDataBinder(DataBindingComponent dataBindingComponent, View view, int i) {
        int i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i);
        if (i2 <= 0) {
            return null;
        }
        Object tag = view.getTag();
        if (tag == null) {
            throw new RuntimeException("view must have a tag");
        }
        if (i2 == 1) {
            if ("layout/anytime_profile_follow_request_view_0".equals(tag)) {
                return new AnytimeProfileFollowRequestViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for anytime_profile_follow_request_view is invalid. Received: " + tag);
        }
        if (i2 == 2) {
            if ("layout/anytime_tablet_profile_content_view_0".equals(tag)) {
                return new AnytimeTabletProfileContentViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for anytime_tablet_profile_content_view is invalid. Received: " + tag);
        }
        if (i2 == 3) {
            if ("layout/anytime_tablet_profile_edit_view_0".equals(tag)) {
                return new AnytimeTabletProfileEditViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for anytime_tablet_profile_edit_view is invalid. Received: " + tag);
        }
        if (i2 == 4) {
            if ("layout/anytime_tablet_profile_view_0".equals(tag)) {
                return new AnytimeTabletProfileViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for anytime_tablet_profile_view is invalid. Received: " + tag);
        }
        if (i2 != 5) {
            return null;
        }
        if ("layout/profile_tablet_main_view_0".equals(tag)) {
            return new ProfileTabletMainViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for profile_tablet_main_view is invalid. Received: " + tag);
    }

    @Override // androidx.databinding.DataBinderMapper
    public ViewDataBinding getDataBinder(DataBindingComponent dataBindingComponent, View[] viewArr, int i) {
        if (viewArr == null || viewArr.length == 0 || INTERNAL_LAYOUT_ID_LOOKUP.get(i) <= 0 || viewArr[0].getTag() != null) {
            return null;
        }
        throw new RuntimeException("view must have a tag");
    }

    @Override // androidx.databinding.DataBinderMapper
    public int getLayoutId(String str) {
        Integer num;
        if (str == null || (num = InnerLayoutIdLookup.sKeys.get(str)) == null) {
            return 0;
        }
        return num.intValue();
    }

    @Override // androidx.databinding.DataBinderMapper
    public String convertBrIdToString(int i) {
        return InnerBrLookup.sKeys.get(i);
    }

    @Override // androidx.databinding.DataBinderMapper
    public List<DataBinderMapper> collectDependencies() {
        ArrayList arrayList = new ArrayList(8);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.follow.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.socialactions.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.status.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.utils.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.library.common.models.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.library.common.views.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(103);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "activeIndicator");
            sKeys.put(2, "alias");
            sKeys.put(3, "aliasText");
            sKeys.put(4, "batteryIcon");
            sKeys.put(5, "batteryPercent");
            sKeys.put(6, "batteryTint");
            sKeys.put(7, "bio");
            sKeys.put(8, "completeProfileButtonVisible");
            sKeys.put(9, "ctaText");
            sKeys.put(10, "editMode");
            sKeys.put(11, "enabled");
            sKeys.put(12, "extendedBatteryConnected");
            sKeys.put(13, "fbName");
            sKeys.put(14, "fbNameText");
            sKeys.put(15, "followRequestDismissActionDrawable");
            sKeys.put(16, "followRequestPrimaryButtonText");
            sKeys.put(17, "followRequestSecondaryButtonText");
            sKeys.put(18, "followRequestTitle");
            sKeys.put(19, "followRequestViewTitle");
            sKeys.put(20, "followerTitle");
            sKeys.put(21, "followingTitle");
            sKeys.put(22, "hasCompleteProfile");
            sKeys.put(23, "hasInternetConnection");
            sKeys.put(24, "hasNameError");
            sKeys.put(25, "hasUsernameError");
            sKeys.put(26, "icon");
            sKeys.put(27, "igName");
            sKeys.put(28, "igNameText");
            sKeys.put(29, "image");
            sKeys.put(30, "initialTabType");
            sKeys.put(31, "isControlBarEnabled");
            sKeys.put(32, "isFbLinked");
            sKeys.put(33, "isIgLinked");
            sKeys.put(34, "isOverflowButtonLoading");
            sKeys.put(35, "isPrimaryButtonLoading");
            sKeys.put(36, "isPrivateProfileVisible");
            sKeys.put(37, "isProfileSynced");
            sKeys.put(38, "isRequestVisible");
            sKeys.put(39, "isSavingChanges");
            sKeys.put(40, "isSimileGKEnabled");
            sKeys.put(41, "isUserActive");
            sKeys.put(42, "loading");
            sKeys.put(43, "loadingAvatar");
            sKeys.put(44, "loadingProfile");
            sKeys.put(45, "nameError");
            sKeys.put(46, "nameStateColor");
            sKeys.put(47, "nameStateDrawableId");
            sKeys.put(48, "nameText");
            sKeys.put(49, "presenceIcon");
            sKeys.put(50, "presenceString");
            sKeys.put(51, "presenceStringColor");
            sKeys.put(52, "primaryButtonDrawable");
            sKeys.put(53, "primaryButtonType");
            sKeys.put(54, "profileVisible");
            sKeys.put(55, OSUpdaterConstants.EXTRA_PROGRESS_ID);
            sKeys.put(56, "progressDrawable");
            sKeys.put(57, "realName");
            sKeys.put(58, "referralMode");
            sKeys.put(59, "resources");
            sKeys.put(60, "secondaryButtonDrawable");
            sKeys.put(61, "secondaryButtonEnabled");
            sKeys.put(62, "secondaryButtonType");
            sKeys.put(63, "shouldEnableFollowCountButton");
            sKeys.put(64, "showBackButton");
            sKeys.put(65, "showBiography");
            sKeys.put(66, "showContextMenu");
            sKeys.put(67, "showEditAvatar");
            sKeys.put(68, "showEditControls");
            sKeys.put(69, "showFollowCounts");
            sKeys.put(70, "showFollowRequestPrimaryButton");
            sKeys.put(71, "showFollowRequestSecondaryButton");
            sKeys.put(72, "showFollowRequestView");
            sKeys.put(73, "showFriendCount");
            sKeys.put(74, "showHeader");
            sKeys.put(75, "showLimitedLocalUserSelfVRProfileContent");
            sKeys.put(76, "showLoadingError");
            sKeys.put(77, "showOnlineColor");
            sKeys.put(78, "showPresenceIcon");
            sKeys.put(79, "showPresenceString");
            sKeys.put(80, "showPrimaryButton");
            sKeys.put(81, "showProfileAlias");
            sKeys.put(82, "showProfileContent");
            sKeys.put(83, "showProfileEdit");
            sKeys.put(84, "showProfilePrimaryName");
            sKeys.put(85, "showSavingChangesSpinner");
            sKeys.put(86, "showSecondaryButton");
            sKeys.put(87, "showThirdButton");
            sKeys.put(88, "text");
            sKeys.put(89, "thirdButtonDrawable");
            sKeys.put(90, "thirdButtonEnabled");
            sKeys.put(91, "thirdButtonType");
            sKeys.put(92, "time");
            sKeys.put(93, "title");
            sKeys.put(94, "userHasAvatar");
            sKeys.put(95, "username");
            sKeys.put(96, "usernameError");
            sKeys.put(97, "usernameStateColor");
            sKeys.put(98, "usernameStateDrawableId");
            sKeys.put(99, "viewModel");
            sKeys.put(100, "wifiButtonCTA");
            sKeys.put(101, "wifiButtonIcon");
            sKeys.put(102, "wifiButtonTint");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(5);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/anytime_profile_follow_request_view_0", Integer.valueOf(R.layout.anytime_profile_follow_request_view));
            sKeys.put("layout/anytime_tablet_profile_content_view_0", Integer.valueOf(R.layout.anytime_tablet_profile_content_view));
            sKeys.put("layout/anytime_tablet_profile_edit_view_0", Integer.valueOf(R.layout.anytime_tablet_profile_edit_view));
            sKeys.put("layout/anytime_tablet_profile_view_0", Integer.valueOf(R.layout.anytime_tablet_profile_view));
            sKeys.put("layout/profile_tablet_main_view_0", Integer.valueOf(R.layout.profile_tablet_main_view));
        }
    }
}
