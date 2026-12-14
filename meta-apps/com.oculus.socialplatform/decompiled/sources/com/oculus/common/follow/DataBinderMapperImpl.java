package com.oculus.common.follow;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import com.oculus.common.follow.databinding.FollowEmptyStateBindingImpl;
import com.oculus.common.follow.databinding.FollowMainViewBindingImpl;
import com.oculus.common.follow.databinding.FollowTopBarViewBindingImpl;
import com.oculus.common.follow.databinding.FollowUserListItemBindingImpl;
import com.oculus.common.follow.databinding.ProfileFollowLabelsViewBindingImpl;
import com.oculus.systemdialog.DialogListItem;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C3xa;
import kotlin.C3xe;
import kotlin.C3xh;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes.dex */
public class DataBinderMapperImpl extends C3xe {
    public static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP;
    public static final int LAYOUT_FOLLOWEMPTYSTATE = 1;
    public static final int LAYOUT_FOLLOWMAINVIEW = 2;
    public static final int LAYOUT_FOLLOWTOPBARVIEW = 3;
    public static final int LAYOUT_FOLLOWUSERLISTITEM = 4;
    public static final int LAYOUT_PROFILEFOLLOWLABELSVIEW = 5;

    public static class InnerBrLookup {
        public static final SparseArray<String> sKeys;

        static {
            SparseArray<String> sparseArray = new SparseArray<>(20);
            sKeys = sparseArray;
            sparseArray.put(0, "_all");
            sparseArray.put(1, "aliasText");
            sparseArray.put(2, "ctaText");
            sparseArray.put(3, "fbNameText");
            sparseArray.put(4, "followRequestTitle");
            sparseArray.put(5, "followerTitle");
            sparseArray.put(6, "followingTitle");
            sparseArray.put(7, "igNameText");
            sparseArray.put(8, DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
            sparseArray.put(9, "initialTabType");
            sparseArray.put(10, "isFbLinked");
            sparseArray.put(11, "isIgLinked");
            sparseArray.put(12, "isRequestVisible");
            sparseArray.put(13, "loading");
            sparseArray.put(14, "nameText");
            sparseArray.put(15, "shouldEnableFollowCountButton");
            sparseArray.put(16, "showOnlineColor");
            sparseArray.put(17, "title");
            sparseArray.put(18, "username");
            sparseArray.put(19, "viewModel");
        }
    }

    public static class InnerLayoutIdLookup {
        public static final HashMap<String, Integer> sKeys;

        static {
            HashMap<String, Integer> hashMap = new HashMap<>(5);
            sKeys = hashMap;
            hashMap.put("layout/follow_empty_state_0", Integer.valueOf(com.oculus.socialplatform.R.layout.follow_empty_state));
            hashMap.put("layout/follow_main_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.follow_main_view));
            hashMap.put("layout/follow_top_bar_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.follow_top_bar_view));
            hashMap.put("layout/follow_user_list_item_0", Integer.valueOf(com.oculus.socialplatform.R.layout.follow_user_list_item));
            hashMap.put("layout/profile_follow_labels_view_0", Integer.valueOf(com.oculus.socialplatform.R.layout.profile_follow_labels_view));
        }
    }

    static {
        SparseIntArray sparseIntArray = new SparseIntArray(5);
        INTERNAL_LAYOUT_ID_LOOKUP = sparseIntArray;
        sparseIntArray.put(com.oculus.socialplatform.R.layout.follow_empty_state, 1);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.follow_main_view, 2);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.follow_top_bar_view, 3);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.follow_user_list_item, 4);
        sparseIntArray.put(com.oculus.socialplatform.R.layout.profile_follow_labels_view, 5);
    }

    @Override // kotlin.C3xe
    public List<C3xe> collectDependencies() {
        ArrayList A0n = AnonymousClass001.A0n(1);
        A0n.add(new C3xh());
        return A0n;
    }

    @Override // kotlin.C3xe
    public int getLayoutId(String str) {
        Integer num;
        if (str == null || (num = InnerLayoutIdLookup.sKeys.get(str)) == null) {
            return 0;
        }
        return num.intValue();
    }

    @Override // kotlin.C3xe
    public String convertBrIdToString(int i) {
        return InnerBrLookup.sKeys.get(i);
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View view, int i) {
        int i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i);
        if (i2 <= 0) {
            return null;
        }
        Object tag = view.getTag();
        if (tag == null) {
            throw AnonymousClass002.A05("view must have a tag");
        }
        if (i2 == 1) {
            if ("layout/follow_empty_state_0".equals(tag)) {
                return new FollowEmptyStateBindingImpl(interfaceC01260Cc, view);
            }
            throw AnonymousClass001.A0M(AnonymousClass001.A0Y("The tag for follow_empty_state is invalid. Received: ", tag));
        }
        if (i2 == 2) {
            if ("layout/follow_main_view_0".equals(tag)) {
                return new FollowMainViewBindingImpl(interfaceC01260Cc, view);
            }
            throw AnonymousClass001.A0M(AnonymousClass001.A0Y("The tag for follow_main_view is invalid. Received: ", tag));
        }
        if (i2 == 3) {
            if ("layout/follow_top_bar_view_0".equals(tag)) {
                return new FollowTopBarViewBindingImpl(interfaceC01260Cc, view);
            }
            throw AnonymousClass001.A0M(AnonymousClass001.A0Y("The tag for follow_top_bar_view is invalid. Received: ", tag));
        }
        if (i2 == 4) {
            if ("layout/follow_user_list_item_0".equals(tag)) {
                return new FollowUserListItemBindingImpl(interfaceC01260Cc, view);
            }
            throw AnonymousClass001.A0M(AnonymousClass001.A0Y("The tag for follow_user_list_item is invalid. Received: ", tag));
        }
        if (i2 != 5) {
            return null;
        }
        if ("layout/profile_follow_labels_view_0".equals(tag)) {
            return new ProfileFollowLabelsViewBindingImpl(interfaceC01260Cc, view);
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Y("The tag for profile_follow_labels_view is invalid. Received: ", tag));
    }

    @Override // kotlin.C3xe
    public C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i) {
        if (viewArr == null || viewArr.length == 0 || INTERNAL_LAYOUT_ID_LOOKUP.get(i) <= 0 || viewArr[0].getTag() != null) {
            return null;
        }
        throw AnonymousClass002.A05("view must have a tag");
    }
}
