package com.oculus.panelapp.socialreauth;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.panelapp.socialreauth.databinding.SocialReauthTabletMainBindingImpl;
import com.oculus.systemdialog.DialogListItem;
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
    public static final int LAYOUT_SOCIALREAUTHTABLETMAIN = 1;

    /* loaded from: classes3.dex */
    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(43);
            sKeys = sparseArray;
            C17194Xx.A0a(sparseArray);
            sparseArray.put(6, DialogListItem.DIALOG_LIST_ITEM_BODY_TEXT_KEY);
            sparseArray.put(7, "bodyVisibility");
            sparseArray.put(8, "callVisibility");
            sparseArray.put(9, "communicatorVisibility");
            sparseArray.put(10, "continueButtonElementsAlpha");
            sparseArray.put(11, "continueButtonEnabled");
            sparseArray.put(12, "continueButtonText");
            sparseArray.put(13, "currentTabletType");
            sparseArray.put(14, "debugSpApkVersionText");
            sparseArray.put(15, "debugSpApkVersionVisibility");
            sparseArray.put(16, "errorBodyText");
            sparseArray.put(17, "errorBodyVisibility");
            sparseArray.put(18, "footerText");
            sparseArray.put(19, "headerText");
            sparseArray.put(20, "isBlendedPeopleButtonSelected");
            sparseArray.put(21, "isFacepileThreadIcon");
            sparseArray.put(22, "isPeopleHubButtonSelected");
            sparseArray.put(23, "isPeopleHubButtonVisible");
            sparseArray.put(24, "messengerVisibility");
            sparseArray.put(25, "navigateBackToPinViewButtonVisibility");
            sparseArray.put(26, "ocChatDrawable");
            sparseArray.put(27, "ocChatVisibility");
            sparseArray.put(28, "oculusPinErrorInstructionText");
            sparseArray.put(29, "oculusPinErrorInstructionVisibility");
            sparseArray.put(30, "oculusPinInputVisibility");
            sparseArray.put(31, "oculusPinInstruction");
            sparseArray.put(32, "oculusPinInstructionVisibility");
            sparseArray.put(33, "partiesVisibility");
            sparseArray.put(34, "passwordInputEnabled");
            sparseArray.put(35, "passwordInputType");
            sparseArray.put(36, "passwordInputVisibility");
            sparseArray.put(37, "passwordOptionVisibility");
            sparseArray.put(38, "passwordVisibilityBtnBackground");
            sparseArray.put(39, "peopleHomeVisibility");
            sparseArray.put(40, "peopleVisibility");
            sparseArray.put(41, "pinInputBackground");
            sparseArray.put(42, "viewModel");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> A0p = C1Ge.A0p(1);
            sKeys = A0p;
            A0p.put("layout/social_reauth_tablet_main_0", Integer.valueOf(com.oculus.socialplatform.R.layout.social_reauth_tablet_main));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(1);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.social_reauth_tablet_main, 1);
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
                if (i2 == 1) {
                    if ("layout/social_reauth_tablet_main_0".equals(tag)) {
                        return new SocialReauthTabletMainBindingImpl(interfaceC01260Cc, view);
                    }
                    throw C1Gc.A0j(tag, "The tag for social_reauth_tablet_main is invalid. Received: ");
                }
                return null;
            }
            throw C3xe.A03();
        }
        return null;
    }
}
