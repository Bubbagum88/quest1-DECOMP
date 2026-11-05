package com.oculus.common.follow;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.databinding.FollowEmptyStateBindingImpl;
import com.oculus.common.follow.databinding.FollowMainViewBindingImpl;
import com.oculus.common.follow.databinding.FollowTopBarViewBindingImpl;
import com.oculus.common.follow.databinding.FollowUserListItemBindingImpl;
import com.oculus.common.follow.databinding.ProfileFollowLabelsViewBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(5);
    private static final int LAYOUT_FOLLOWEMPTYSTATE = 1;
    private static final int LAYOUT_FOLLOWMAINVIEW = 2;
    private static final int LAYOUT_FOLLOWTOPBARVIEW = 3;
    private static final int LAYOUT_FOLLOWUSERLISTITEM = 4;
    private static final int LAYOUT_PROFILEFOLLOWLABELSVIEW = 5;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.follow_empty_state, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.follow_main_view, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.follow_top_bar_view, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.follow_user_list_item, 4);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.profile_follow_labels_view, 5);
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
            if ("layout/follow_empty_state_0".equals(tag)) {
                return new FollowEmptyStateBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for follow_empty_state is invalid. Received: " + tag);
        }
        if (i2 == 2) {
            if ("layout/follow_main_view_0".equals(tag)) {
                return new FollowMainViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for follow_main_view is invalid. Received: " + tag);
        }
        if (i2 == 3) {
            if ("layout/follow_top_bar_view_0".equals(tag)) {
                return new FollowTopBarViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for follow_top_bar_view is invalid. Received: " + tag);
        }
        if (i2 == 4) {
            if ("layout/follow_user_list_item_0".equals(tag)) {
                return new FollowUserListItemBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for follow_user_list_item is invalid. Received: " + tag);
        }
        if (i2 != 5) {
            return null;
        }
        if ("layout/profile_follow_labels_view_0".equals(tag)) {
            return new ProfileFollowLabelsViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for profile_follow_labels_view is invalid. Received: " + tag);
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
        ArrayList arrayList = new ArrayList(1);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(20);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "aliasText");
            sKeys.put(2, "ctaText");
            sKeys.put(3, "fbNameText");
            sKeys.put(4, "followRequestTitle");
            sKeys.put(5, "followerTitle");
            sKeys.put(6, "followingTitle");
            sKeys.put(7, "igNameText");
            sKeys.put(8, "image");
            sKeys.put(9, "initialTabType");
            sKeys.put(10, "isFbLinked");
            sKeys.put(11, "isIgLinked");
            sKeys.put(12, "isRequestVisible");
            sKeys.put(13, "loading");
            sKeys.put(14, "nameText");
            sKeys.put(15, "shouldEnableFollowCountButton");
            sKeys.put(16, "showOnlineColor");
            sKeys.put(17, "title");
            sKeys.put(18, "username");
            sKeys.put(19, "viewModel");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(5);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/follow_empty_state_0", Integer.valueOf(R.layout.follow_empty_state));
            sKeys.put("layout/follow_main_view_0", Integer.valueOf(R.layout.follow_main_view));
            sKeys.put("layout/follow_top_bar_view_0", Integer.valueOf(R.layout.follow_top_bar_view));
            sKeys.put("layout/follow_user_list_item_0", Integer.valueOf(R.layout.follow_user_list_item));
            sKeys.put("layout/profile_follow_labels_view_0", Integer.valueOf(R.layout.profile_follow_labels_view));
        }
    }
}
