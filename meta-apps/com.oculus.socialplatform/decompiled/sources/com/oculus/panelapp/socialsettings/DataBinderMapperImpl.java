package com.oculus.panelapp.socialsettings;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsActiveStatusBindingImpl;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsBackButtonBindingImpl;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsFeaturesBindingImpl;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsMessengerAccountBindingImpl;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsNotificationsBindingImpl;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsPrivacyBindingImpl;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsSideNavBindingImpl;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsSideNavItemBindingImpl;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsTabletMainBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xe;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends C3xe {
    public static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP;
    public static final int LAYOUT_SOCIALSETTINGSACTIVESTATUS = 1;
    public static final int LAYOUT_SOCIALSETTINGSBACKBUTTON = 2;
    public static final int LAYOUT_SOCIALSETTINGSFEATURES = 3;
    public static final int LAYOUT_SOCIALSETTINGSMESSENGERACCOUNT = 4;
    public static final int LAYOUT_SOCIALSETTINGSNOTIFICATIONS = 5;
    public static final int LAYOUT_SOCIALSETTINGSPRIVACY = 6;
    public static final int LAYOUT_SOCIALSETTINGSSIDENAV = 7;
    public static final int LAYOUT_SOCIALSETTINGSSIDENAVITEM = 8;
    public static final int LAYOUT_SOCIALSETTINGSTABLETMAIN = 9;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(32);
            sKeys = sparseArray;
            C17194Xx.A0c(sparseArray);
            sparseArray.put(12, "isControlBarEnabled");
            sparseArray.put(13, "isDeviceLockPatternSet");
            sparseArray.put(14, "isFacepileThreadIcon");
            sparseArray.put(15, "isLoaded");
            sparseArray.put(16, "isPeopleHubButtonSelected");
            sparseArray.put(17, "isPeopleHubButtonVisible");
            sparseArray.put(18, "messengerVisibility");
            sparseArray.put(19, "ocChatDrawable");
            sparseArray.put(20, "ocChatVisibility");
            sparseArray.put(21, "partiesVisibility");
            sparseArray.put(22, "passQuickReplyGK");
            sparseArray.put(23, "passSmartComposeGK");
            sparseArray.put(24, "peopleHomeVisibility");
            sparseArray.put(25, "peopleVisibility");
            sparseArray.put(26, "selectedSetting");
            sparseArray.put(27, "shouldDisplayOculusToMetaRebranding");
            sparseArray.put(28, "signOutButtonEnabled");
            sparseArray.put(29, "subheaderTitle");
            sparseArray.put(30, "userName");
            sparseArray.put(31, "viewModel");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(9);
            sKeys = A0p;
            A0p.put("layout/social_settings_active_status_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_settings_active_status));
            A0p.put("layout/social_settings_back_button_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_settings_back_button));
            A0p.put("layout/social_settings_features_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_settings_features));
            A0p.put("layout/social_settings_messenger_account_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_settings_messenger_account));
            A0p.put("layout/social_settings_notifications_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_settings_notifications));
            A0p.put("layout/social_settings_privacy_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_settings_privacy));
            A0p.put("layout/social_settings_side_nav_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_settings_side_nav));
            A0p.put("layout/social_settings_side_nav_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_settings_side_nav_item));
            A0p.put("layout/social_settings_tablet_main_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_settings_tablet_main));
        }
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A04 = C3xe.A04(2);
        A04.add(new com.oculus.common.socialtablet.DataBinderMapperImpl());
        return A04;
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i) {
        if (viewArr == null || viewArr.length == 0 || INTERNAL_LAYOUT_ID_LOOKUP.get(i) <= 0 || C3xe.A02(viewArr) != null) {
            return null;
        }
        throw C3xe.A03();
    }

    @Override // kotlin.C3xe
    public int getLayoutId(String str) {
        if (str != null) {
            return C3xe.A01(str, InnerLayoutIdLookup.sKeys);
        }
        return 0;
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(9);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_settings_active_status, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_settings_back_button, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_settings_features, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_settings_messenger_account, 4);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_settings_notifications, 5);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_settings_privacy, 6);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_settings_side_nav, 7);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_settings_side_nav_item, 8);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_settings_tablet_main, 9);
    }

    @Override // kotlin.C3xe
    public String convertBrIdToString(int i) {
        return C1Ge.A0h(InnerBrLookup.sKeys, i);
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View view, int i) {
        int i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i);
        if (i2 > 0) {
            Object tag = view.getTag();
            if (tag != null) {
                switch (i2) {
                    case 1:
                        if ("layout/social_settings_active_status_0".equals(tag)) {
                            return new SocialSettingsActiveStatusBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_settings_active_status is invalid. Received: ");
                    case 2:
                        if ("layout/social_settings_back_button_0".equals(tag)) {
                            return new SocialSettingsBackButtonBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_settings_back_button is invalid. Received: ");
                    case 3:
                        if ("layout/social_settings_features_0".equals(tag)) {
                            return new SocialSettingsFeaturesBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_settings_features is invalid. Received: ");
                    case 4:
                        if ("layout/social_settings_messenger_account_0".equals(tag)) {
                            return new SocialSettingsMessengerAccountBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_settings_messenger_account is invalid. Received: ");
                    case 5:
                        if ("layout/social_settings_notifications_0".equals(tag)) {
                            return new SocialSettingsNotificationsBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_settings_notifications is invalid. Received: ");
                    case 6:
                        if ("layout/social_settings_privacy_0".equals(tag)) {
                            return new SocialSettingsPrivacyBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_settings_privacy is invalid. Received: ");
                    case 7:
                        if ("layout/social_settings_side_nav_0".equals(tag)) {
                            return new SocialSettingsSideNavBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_settings_side_nav is invalid. Received: ");
                    case 8:
                        if ("layout/social_settings_side_nav_item_0".equals(tag)) {
                            return new SocialSettingsSideNavItemBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_settings_side_nav_item is invalid. Received: ");
                    case 9:
                        if ("layout/social_settings_tablet_main_0".equals(tag)) {
                            return new SocialSettingsTabletMainBindingImpl(interfaceC01260Cc, view);
                        }
                        throw C1Gc.A0j(tag, "The tag for social_settings_tablet_main is invalid. Received: ");
                    default:
                        return null;
                }
            }
            throw C3xe.A03();
        }
        return null;
    }
}
