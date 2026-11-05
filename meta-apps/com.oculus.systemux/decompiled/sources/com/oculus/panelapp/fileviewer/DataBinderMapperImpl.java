package com.oculus.panelapp.fileviewer;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.fileviewer.databinding.FileViewerImmersiveViewBindingImpl;
import com.oculus.panelapp.fileviewer.databinding.FileViewerViewBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(2);
    private static final int LAYOUT_FILEVIEWERIMMERSIVEVIEW = 1;
    private static final int LAYOUT_FILEVIEWERVIEW = 2;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.file_viewer_immersive_view, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.file_viewer_view, 2);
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
            if ("layout/file_viewer_immersive_view_0".equals(tag)) {
                return new FileViewerImmersiveViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for file_viewer_immersive_view is invalid. Received: " + tag);
        }
        if (i2 != 2) {
            return null;
        }
        if ("layout/file_viewer_view_0".equals(tag)) {
            return new FileViewerViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for file_viewer_view is invalid. Received: " + tag);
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
        ArrayList arrayList = new ArrayList(2);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        arrayList.add(new com.oculus.panelapp.anytimeui.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(54);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "activeCallBarDetached");
            sKeys.put(2, "activeCallBarIcon");
            sKeys.put(3, "activeCallBarViewModel");
            sKeys.put(4, "activeCallBarVisible");
            sKeys.put(5, "activeCallButtonText");
            sKeys.put(6, "activeCallControlsVisible");
            sKeys.put(7, "addMargin");
            sKeys.put(8, "appAudioActive");
            sKeys.put(9, "appChatButtonEnabled");
            sKeys.put(10, "appChatButtonSelected");
            sKeys.put(11, "appItems");
            sKeys.put(12, "barLayoutUtil");
            sKeys.put(13, "batteryIcon");
            sKeys.put(14, "batteryPercent");
            sKeys.put(15, "batteryTint");
            sKeys.put(16, "callAudioActive");
            sKeys.put(17, "dynamicAppsViewModel");
            sKeys.put(18, "eTActive");
            sKeys.put(19, "endCallIcon");
            sKeys.put(20, "extendedBatteryConnected");
            sKeys.put(21, "fTActive");
            sKeys.put(22, "indicatorButtonVisibility");
            sKeys.put(23, "indicatorVisibility");
            sKeys.put(24, "isNotificationsSelected");
            sKeys.put(25, "isProfileSelected");
            sKeys.put(26, "isQuickSettingsSelected");
            sKeys.put(27, "messengerCallButtonTitle");
            sKeys.put(28, "microphoneActive");
            sKeys.put(29, "microphoneControlMainChatLabel");
            sKeys.put(30, "microphoneControlsActive");
            sKeys.put(31, "microphoneControlsEnabled");
            sKeys.put(32, "microphoneControlsVisible");
            sKeys.put(33, "microphoneIcon");
            sKeys.put(34, "muteButtonSelected");
            sKeys.put(35, "muted");
            sKeys.put(36, "notificationBadgeVisibility");
            sKeys.put(37, "onlinePresenceDotVisible");
            sKeys.put(38, "onlinePresenceIndicatorVisibility");
            sKeys.put(39, "partyChatButtonSelected");
            sKeys.put(40, "paused");
            sKeys.put(41, "playbackVolume");
            sKeys.put(42, "privacyPermissionsViewModel");
            sKeys.put(43, "time");
            sKeys.put(44, "viewModel");
            sKeys.put(45, "volumeAdjustmentActive");
            sKeys.put(46, "volumeButtonEnabled");
            sKeys.put(47, "volumeControlsVisible");
            sKeys.put(48, "volumeIconDrawable");
            sKeys.put(49, "warningViewModel");
            sKeys.put(50, "warningVisible");
            sKeys.put(51, "wifiButtonCTA");
            sKeys.put(52, "wifiButtonIcon");
            sKeys.put(53, "wifiButtonTint");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(2);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/file_viewer_immersive_view_0", Integer.valueOf(R.layout.file_viewer_immersive_view));
            sKeys.put("layout/file_viewer_view_0", Integer.valueOf(R.layout.file_viewer_view));
        }
    }
}
