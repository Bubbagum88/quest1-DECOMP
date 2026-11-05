package com.oculus.panelapp.anytimeui;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarDebugViewBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarDividerBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileDraggableViewBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileIaBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarMessengerCallBarBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarPartiesCallBarBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileDraggableViewBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileIaBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewBindingImpl;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarWarningViewBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(14);
    private static final int LAYOUT_ANYTIMEBARDEBUGVIEW = 1;
    private static final int LAYOUT_ANYTIMEBARDIVIDER = 2;
    private static final int LAYOUT_ANYTIMEBARLIBRARYTILE = 3;
    private static final int LAYOUT_ANYTIMEBARLIBRARYTILEDRAGGABLEVIEW = 4;
    private static final int LAYOUT_ANYTIMEBARLIBRARYTILEIA = 5;
    private static final int LAYOUT_ANYTIMEBARMESSENGERCALLBAR = 6;
    private static final int LAYOUT_ANYTIMEBARPARTIESCALLBAR = 7;
    private static final int LAYOUT_ANYTIMEBARSYSTEMSTATUS = 8;
    private static final int LAYOUT_ANYTIMEBARSYSTEMSTATUSIA = 9;
    private static final int LAYOUT_ANYTIMEBARVIEW = 10;
    private static final int LAYOUT_ANYTIMEBARVIEWAPPTILE = 11;
    private static final int LAYOUT_ANYTIMEBARVIEWAPPTILEDRAGGABLEVIEW = 12;
    private static final int LAYOUT_ANYTIMEBARVIEWAPPTILEIA = 13;
    private static final int LAYOUT_ANYTIMEBARWARNINGVIEW = 14;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_debug_view, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_divider, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_library_tile, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_library_tile_draggable_view, 4);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_library_tile_ia, 5);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_messenger_call_bar, 6);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_parties_call_bar, 7);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_system_status, 8);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_system_status_ia, 9);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_view, 10);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_view_app_tile, 11);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_view_app_tile_draggable_view, 12);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_view_app_tile_ia, 13);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_bar_warning_view, 14);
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
                if ("layout/anytime_bar_debug_view_0".equals(tag)) {
                    return new AnytimeBarDebugViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_debug_view is invalid. Received: " + tag);
            case 2:
                if ("layout/anytime_bar_divider_0".equals(tag)) {
                    return new AnytimeBarDividerBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_divider is invalid. Received: " + tag);
            case 3:
                if ("layout/anytime_bar_library_tile_0".equals(tag)) {
                    return new AnytimeBarLibraryTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_library_tile is invalid. Received: " + tag);
            case 4:
                if ("layout/anytime_bar_library_tile_draggable_view_0".equals(tag)) {
                    return new AnytimeBarLibraryTileDraggableViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_library_tile_draggable_view is invalid. Received: " + tag);
            case 5:
                if ("layout/anytime_bar_library_tile_ia_0".equals(tag)) {
                    return new AnytimeBarLibraryTileIaBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_library_tile_ia is invalid. Received: " + tag);
            case 6:
                if ("layout/anytime_bar_messenger_call_bar_0".equals(tag)) {
                    return new AnytimeBarMessengerCallBarBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_messenger_call_bar is invalid. Received: " + tag);
            case 7:
                if ("layout/anytime_bar_parties_call_bar_0".equals(tag)) {
                    return new AnytimeBarPartiesCallBarBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_parties_call_bar is invalid. Received: " + tag);
            case 8:
                if ("layout/anytime_bar_system_status_0".equals(tag)) {
                    return new AnytimeBarSystemStatusBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_system_status is invalid. Received: " + tag);
            case 9:
                if ("layout/anytime_bar_system_status_ia_0".equals(tag)) {
                    return new AnytimeBarSystemStatusIaBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_system_status_ia is invalid. Received: " + tag);
            case 10:
                if ("layout/anytime_bar_view_0".equals(tag)) {
                    return new AnytimeBarViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_view is invalid. Received: " + tag);
            case 11:
                if ("layout/anytime_bar_view_app_tile_0".equals(tag)) {
                    return new AnytimeBarViewAppTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_view_app_tile is invalid. Received: " + tag);
            case 12:
                if ("layout/anytime_bar_view_app_tile_draggable_view_0".equals(tag)) {
                    return new AnytimeBarViewAppTileDraggableViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_view_app_tile_draggable_view is invalid. Received: " + tag);
            case 13:
                if ("layout/anytime_bar_view_app_tile_ia_0".equals(tag)) {
                    return new AnytimeBarViewAppTileIaBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_view_app_tile_ia is invalid. Received: " + tag);
            case 14:
                if ("layout/anytime_bar_warning_view_0".equals(tag)) {
                    return new AnytimeBarWarningViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for anytime_bar_warning_view is invalid. Received: " + tag);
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
        ArrayList arrayList = new ArrayList(9);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        arrayList.add(new com.facebook.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.airlink.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.copresencetutorial.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.sharing.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.status.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.survey.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.library.common.views.DataBinderMapperImpl());
        arrayList.add(new com.oculus.vrshell.util.DataBinderMapperImpl());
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
        static final HashMap<String, Integer> sKeys = new HashMap<>(14);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/anytime_bar_debug_view_0", Integer.valueOf(R.layout.anytime_bar_debug_view));
            sKeys.put("layout/anytime_bar_divider_0", Integer.valueOf(R.layout.anytime_bar_divider));
            sKeys.put("layout/anytime_bar_library_tile_0", Integer.valueOf(R.layout.anytime_bar_library_tile));
            sKeys.put("layout/anytime_bar_library_tile_draggable_view_0", Integer.valueOf(R.layout.anytime_bar_library_tile_draggable_view));
            sKeys.put("layout/anytime_bar_library_tile_ia_0", Integer.valueOf(R.layout.anytime_bar_library_tile_ia));
            sKeys.put("layout/anytime_bar_messenger_call_bar_0", Integer.valueOf(R.layout.anytime_bar_messenger_call_bar));
            sKeys.put("layout/anytime_bar_parties_call_bar_0", Integer.valueOf(R.layout.anytime_bar_parties_call_bar));
            sKeys.put("layout/anytime_bar_system_status_0", Integer.valueOf(R.layout.anytime_bar_system_status));
            sKeys.put("layout/anytime_bar_system_status_ia_0", Integer.valueOf(R.layout.anytime_bar_system_status_ia));
            sKeys.put("layout/anytime_bar_view_0", Integer.valueOf(R.layout.anytime_bar_view));
            sKeys.put("layout/anytime_bar_view_app_tile_0", Integer.valueOf(R.layout.anytime_bar_view_app_tile));
            sKeys.put("layout/anytime_bar_view_app_tile_draggable_view_0", Integer.valueOf(R.layout.anytime_bar_view_app_tile_draggable_view));
            sKeys.put("layout/anytime_bar_view_app_tile_ia_0", Integer.valueOf(R.layout.anytime_bar_view_app_tile_ia));
            sKeys.put("layout/anytime_bar_warning_view_0", Integer.valueOf(R.layout.anytime_bar_warning_view));
        }
    }
}
