package com.oculus.panelapp.destinationui;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.destinationui.databinding.ContexualButtonsBindingImpl;
import com.oculus.panelapp.destinationui.databinding.EnvironmentLoadingViewBindingImpl;
import com.oculus.panelapp.destinationui.databinding.HomeSidePanelViewBindingImpl;
import com.oculus.panelapp.destinationui.databinding.HomeViewBindingImpl;
import com.oculus.panelapp.destinationui.databinding.ListTemplateFooterViewBindingImpl;
import com.oculus.panelapp.destinationui.databinding.ListTemplateSubdestinationViewBindingImpl;
import com.oculus.panelapp.destinationui.databinding.ListTemplateTitleViewBindingImpl;
import com.oculus.panelapp.destinationui.databinding.ListTemplateUserViewBindingImpl;
import com.oculus.panelapp.destinationui.databinding.PauseViewBindingImpl;
import com.oculus.panelapp.destinationui.databinding.PrelaunchViewBindingImpl;
import com.oculus.panelapp.destinationui.databinding.ProfilePhotoBindingImpl;
import com.oculus.panelapp.destinationui.databinding.SubdestinationListTemplateBindingImpl;
import com.oculus.panelapp.destinationui.databinding.UserListTemplateBindingImpl;
import com.oculus.panelapp.destinationui.databinding.ViewBaseBindingImpl;
import com.oculus.systemdialog.DialogListItem;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(14);
    private static final int LAYOUT_CONTEXUALBUTTONS = 1;
    private static final int LAYOUT_ENVIRONMENTLOADINGVIEW = 2;
    private static final int LAYOUT_HOMESIDEPANELVIEW = 3;
    private static final int LAYOUT_HOMEVIEW = 4;
    private static final int LAYOUT_LISTTEMPLATEFOOTERVIEW = 5;
    private static final int LAYOUT_LISTTEMPLATESUBDESTINATIONVIEW = 6;
    private static final int LAYOUT_LISTTEMPLATETITLEVIEW = 7;
    private static final int LAYOUT_LISTTEMPLATEUSERVIEW = 8;
    private static final int LAYOUT_PAUSEVIEW = 9;
    private static final int LAYOUT_PRELAUNCHVIEW = 10;
    private static final int LAYOUT_PROFILEPHOTO = 11;
    private static final int LAYOUT_SUBDESTINATIONLISTTEMPLATE = 12;
    private static final int LAYOUT_USERLISTTEMPLATE = 13;
    private static final int LAYOUT_VIEWBASE = 14;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.contexual_buttons, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.environment_loading_view, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.home_side_panel_view, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.home_view, 4);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.list_template_footer_view, 5);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.list_template_subdestination_view, 6);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.list_template_title_view, 7);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.list_template_user_view, 8);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.pause_view, 9);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.prelaunch_view, 10);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.profile_photo, 11);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.subdestination_list_template, 12);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.user_list_template, 13);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.view_base, 14);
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
        switch (i2) {
            case 1:
                if ("layout/contexual_buttons_0".equals(tag)) {
                    return new ContexualButtonsBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for contexual_buttons is invalid. Received: " + tag);
            case 2:
                if ("layout/environment_loading_view_0".equals(tag)) {
                    return new EnvironmentLoadingViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for environment_loading_view is invalid. Received: " + tag);
            case 3:
                if ("layout/home_side_panel_view_0".equals(tag)) {
                    return new HomeSidePanelViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for home_side_panel_view is invalid. Received: " + tag);
            case 4:
                if ("layout/home_view_0".equals(tag)) {
                    return new HomeViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for home_view is invalid. Received: " + tag);
            case 5:
                if ("layout/list_template_footer_view_0".equals(tag)) {
                    return new ListTemplateFooterViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for list_template_footer_view is invalid. Received: " + tag);
            case 6:
                if ("layout/list_template_subdestination_view_0".equals(tag)) {
                    return new ListTemplateSubdestinationViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for list_template_subdestination_view is invalid. Received: " + tag);
            case 7:
                if ("layout/list_template_title_view_0".equals(tag)) {
                    return new ListTemplateTitleViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for list_template_title_view is invalid. Received: " + tag);
            case 8:
                if ("layout/list_template_user_view_0".equals(tag)) {
                    return new ListTemplateUserViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for list_template_user_view is invalid. Received: " + tag);
            case 9:
                if ("layout/pause_view_0".equals(tag)) {
                    return new PauseViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for pause_view is invalid. Received: " + tag);
            case 10:
                if ("layout/prelaunch_view_0".equals(tag)) {
                    return new PrelaunchViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for prelaunch_view is invalid. Received: " + tag);
            case 11:
                if ("layout/profile_photo_0".equals(tag)) {
                    return new ProfilePhotoBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for profile_photo is invalid. Received: " + tag);
            case 12:
                if ("layout/subdestination_list_template_0".equals(tag)) {
                    return new SubdestinationListTemplateBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for subdestination_list_template is invalid. Received: " + tag);
            case 13:
                if ("layout/user_list_template_0".equals(tag)) {
                    return new UserListTemplateBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for user_list_template is invalid. Received: " + tag);
            case 14:
                if ("layout/view_base_0".equals(tag)) {
                    return new ViewBaseBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for view_base is invalid. Received: " + tag);
            default:
                return null;
        }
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
        ArrayList arrayList = new ArrayList(3);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.captureutil.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.socialactions.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(66);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "activeStatus");
            sKeys.put(2, "aliasText");
            sKeys.put(3, "avatarButtonVisible");
            sKeys.put(4, "captureAllowed");
            sKeys.put(5, "capturingAbuseReport");
            sKeys.put(6, "capturingScreenRecording");
            sKeys.put(7, "casting");
            sKeys.put(8, "castingAllowed");
            sKeys.put(9, "castingButtonEnabled");
            sKeys.put(10, "castingButtonVisible");
            sKeys.put(11, "contextualButtonVisibility");
            sKeys.put(12, "controlBarEnabled");
            sKeys.put(13, "ctaSpacingVisibility");
            sKeys.put(14, "currentDestination");
            sKeys.put(15, "currentDestinationVisibility");
            sKeys.put(16, "descriptionTextColor");
            sKeys.put(17, "downloadDescriptionText");
            sKeys.put(18, "downloadDescriptionVisibility");
            sKeys.put(19, "environmentButtonVisible");
            sKeys.put(20, "facepileVisibility");
            sKeys.put(21, "friendFollowButtonType");
            sKeys.put(22, "imageCaptureButtonVisible");
            sKeys.put(23, "inviteButtonEnabled");
            sKeys.put(24, "inviteButtonVisibility");
            sKeys.put(25, "isAppInstalling");
            sKeys.put(26, "isQdsEnabled");
            sKeys.put(27, "loadingSpinnerVisibility");
            sKeys.put(28, "nameplateText");
            sKeys.put(29, "newTakePhotoIcon");
            sKeys.put(30, "oTVButtonVisible");
            sKeys.put(31, "overflowButtonType");
            sKeys.put(32, "primaryButtonText");
            sKeys.put(33, "primaryButtonVisibility");
            sKeys.put(34, "progressBarProgress");
            sKeys.put(35, "progressBarVisibility");
            sKeys.put(36, "pulseBackgroundDrawable");
            sKeys.put(37, "pulseBackgroundVisibility");
            sKeys.put(38, "qdsEnabled");
            sKeys.put(39, "remainingTrialPlayTimeText");
            sKeys.put(40, "remainingTrialPlayTimeVisibility");
            sKeys.put(41, "reportButtonSpinnerVisible");
            sKeys.put(42, "reportButtonVisible");
            sKeys.put(43, "secondaryButtonBackground");
            sKeys.put(44, "secondaryButtonText");
            sKeys.put(45, "secondaryButtonVisibility");
            sKeys.put(46, "sharingButtonVisible");
            sKeys.put(47, "showLoadingDescription");
            sKeys.put(48, "subText");
            sKeys.put(49, "subdestination");
            sKeys.put(50, "subdestinationsVisibility");
            sKeys.put(51, "subtitleText");
            sKeys.put(52, "text");
            sKeys.put(53, DialogListItem.DIALOG_LIST_ITEM_TITLE_TEXT_KEY);
            sKeys.put(54, "travelDescriptionText");
            sKeys.put(55, "travelDescriptionVisibility");
            sKeys.put(56, "travelSubtitleText");
            sKeys.put(57, "travelSubtitleVisibility");
            sKeys.put(58, "travelTitleText");
            sKeys.put(59, "travelTitleVisibility");
            sKeys.put(60, "user");
            sKeys.put(61, "videoCaptureButtonSelected");
            sKeys.put(62, "videoCaptureButtonVisible");
            sKeys.put(63, "videoRecordingButtonEnabled");
            sKeys.put(64, "videoRecordingButtonIcon");
            sKeys.put(65, "viewModel");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(14);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/contexual_buttons_0", Integer.valueOf(R.layout.contexual_buttons));
            sKeys.put("layout/environment_loading_view_0", Integer.valueOf(R.layout.environment_loading_view));
            sKeys.put("layout/home_side_panel_view_0", Integer.valueOf(R.layout.home_side_panel_view));
            sKeys.put("layout/home_view_0", Integer.valueOf(R.layout.home_view));
            sKeys.put("layout/list_template_footer_view_0", Integer.valueOf(R.layout.list_template_footer_view));
            sKeys.put("layout/list_template_subdestination_view_0", Integer.valueOf(R.layout.list_template_subdestination_view));
            sKeys.put("layout/list_template_title_view_0", Integer.valueOf(R.layout.list_template_title_view));
            sKeys.put("layout/list_template_user_view_0", Integer.valueOf(R.layout.list_template_user_view));
            sKeys.put("layout/pause_view_0", Integer.valueOf(R.layout.pause_view));
            sKeys.put("layout/prelaunch_view_0", Integer.valueOf(R.layout.prelaunch_view));
            sKeys.put("layout/profile_photo_0", Integer.valueOf(R.layout.profile_photo));
            sKeys.put("layout/subdestination_list_template_0", Integer.valueOf(R.layout.subdestination_list_template));
            sKeys.put("layout/user_list_template_0", Integer.valueOf(R.layout.user_list_template));
            sKeys.put("layout/view_base_0", Integer.valueOf(R.layout.view_base));
        }
    }
}
