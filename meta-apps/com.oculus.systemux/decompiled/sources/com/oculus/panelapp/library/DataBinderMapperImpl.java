package com.oculus.panelapp.library;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.panelapp.library.databinding.LibraryAppBannerBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryAppFooterBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryAppListTileBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryAppTileBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryAppTileDraggableBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryAppTileLoadingBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryGetMoreAppsTileBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryGroupHeaderBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryLamHeaderBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryLoadingBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryNullStateBindingImpl;
import com.oculus.panelapp.library.databinding.LibrarySearchNullStateBindingImpl;
import com.oculus.panelapp.library.databinding.LibrarySeeMoreAppsTileBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryUnknownSourceRowBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryUnknownSourcesHeaderBindingImpl;
import com.oculus.panelapp.library.databinding.LibraryViewBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(16);
    private static final int LAYOUT_LIBRARYAPPBANNER = 1;
    private static final int LAYOUT_LIBRARYAPPFOOTER = 2;
    private static final int LAYOUT_LIBRARYAPPLISTTILE = 3;
    private static final int LAYOUT_LIBRARYAPPTILE = 4;
    private static final int LAYOUT_LIBRARYAPPTILEDRAGGABLE = 5;
    private static final int LAYOUT_LIBRARYAPPTILELOADING = 6;
    private static final int LAYOUT_LIBRARYGETMOREAPPSTILE = 7;
    private static final int LAYOUT_LIBRARYGROUPHEADER = 8;
    private static final int LAYOUT_LIBRARYLAMHEADER = 9;
    private static final int LAYOUT_LIBRARYLOADING = 10;
    private static final int LAYOUT_LIBRARYNULLSTATE = 11;
    private static final int LAYOUT_LIBRARYSEARCHNULLSTATE = 12;
    private static final int LAYOUT_LIBRARYSEEMOREAPPSTILE = 13;
    private static final int LAYOUT_LIBRARYUNKNOWNSOURCEROW = 14;
    private static final int LAYOUT_LIBRARYUNKNOWNSOURCESHEADER = 15;
    private static final int LAYOUT_LIBRARYVIEW = 16;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_app_banner, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_app_footer, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_app_list_tile, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_app_tile, 4);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_app_tile_draggable, 5);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_app_tile_loading, 6);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_get_more_apps_tile, 7);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_group_header, 8);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_lam_header, 9);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_loading, 10);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_null_state, 11);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_search_null_state, 12);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_see_more_apps_tile, 13);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_unknown_source_row, 14);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_unknown_sources_header, 15);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.library_view, 16);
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
                if ("layout/library_app_banner_0".equals(tag)) {
                    return new LibraryAppBannerBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_app_banner is invalid. Received: " + tag);
            case 2:
                if ("layout/library_app_footer_0".equals(tag)) {
                    return new LibraryAppFooterBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_app_footer is invalid. Received: " + tag);
            case 3:
                if ("layout/library_app_list_tile_0".equals(tag)) {
                    return new LibraryAppListTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_app_list_tile is invalid. Received: " + tag);
            case 4:
                if ("layout/library_app_tile_0".equals(tag)) {
                    return new LibraryAppTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_app_tile is invalid. Received: " + tag);
            case 5:
                if ("layout/library_app_tile_draggable_0".equals(tag)) {
                    return new LibraryAppTileDraggableBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_app_tile_draggable is invalid. Received: " + tag);
            case 6:
                if ("layout/library_app_tile_loading_0".equals(tag)) {
                    return new LibraryAppTileLoadingBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_app_tile_loading is invalid. Received: " + tag);
            case 7:
                if ("layout/library_get_more_apps_tile_0".equals(tag)) {
                    return new LibraryGetMoreAppsTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_get_more_apps_tile is invalid. Received: " + tag);
            case 8:
                if ("layout/library_group_header_0".equals(tag)) {
                    return new LibraryGroupHeaderBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_group_header is invalid. Received: " + tag);
            case 9:
                if ("layout/library_lam_header_0".equals(tag)) {
                    return new LibraryLamHeaderBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_lam_header is invalid. Received: " + tag);
            case 10:
                if ("layout/library_loading_0".equals(tag)) {
                    return new LibraryLoadingBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_loading is invalid. Received: " + tag);
            case 11:
                if ("layout/library_null_state_0".equals(tag)) {
                    return new LibraryNullStateBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_null_state is invalid. Received: " + tag);
            case 12:
                if ("layout/library_search_null_state_0".equals(tag)) {
                    return new LibrarySearchNullStateBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_search_null_state is invalid. Received: " + tag);
            case 13:
                if ("layout/library_see_more_apps_tile_0".equals(tag)) {
                    return new LibrarySeeMoreAppsTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_see_more_apps_tile is invalid. Received: " + tag);
            case 14:
                if ("layout/library_unknown_source_row_0".equals(tag)) {
                    return new LibraryUnknownSourceRowBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_unknown_source_row is invalid. Received: " + tag);
            case 15:
                if ("layout/library_unknown_sources_header_0".equals(tag)) {
                    return new LibraryUnknownSourcesHeaderBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_unknown_sources_header is invalid. Received: " + tag);
            case 16:
                if ("layout/library_view_0".equals(tag)) {
                    return new LibraryViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for library_view is invalid. Received: " + tag);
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
        ArrayList arrayList = new ArrayList(7);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.appsutil.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.survey.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.library.common.models.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.library.common.views.DataBinderMapperImpl());
        arrayList.add(new com.oculus.vrshell.util.DataBinderMapperImpl());
        arrayList.add(new com.oculus.vrshell.util2.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(43);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "app");
            sKeys.put(2, "areDropdownsEnabledOnView");
            sKeys.put(3, "batteryIcon");
            sKeys.put(4, "batteryPercent");
            sKeys.put(5, "batteryTint");
            sKeys.put(6, "controlBarEnabled");
            sKeys.put(7, "currentFilter");
            sKeys.put(8, "currentPlatform");
            sKeys.put(9, "currentSorter");
            sKeys.put(10, "extendedBatteryConnected");
            sKeys.put(11, "filterAndSortButtonVisibility");
            sKeys.put(12, "filterCounts");
            sKeys.put(13, "filterOptions");
            sKeys.put(14, "hasContextMenu");
            sKeys.put(15, "imageAvailable");
            sKeys.put(16, "inSubsection");
            sKeys.put(17, "isContextMenuButtonHovered");
            sKeys.put(18, "isHovered");
            sKeys.put(19, "isInParty");
            sKeys.put(20, "isInternetConnected");
            sKeys.put(21, "isPrototype");
            sKeys.put(22, "isTrackingEnabled");
            sKeys.put(23, AssistantDialogContract.MultiselectionDialog.Section.ITEMS);
            sKeys.put(24, "launchTogetherTitle");
            sKeys.put(25, "panelApp");
            sKeys.put(26, "platformDropdownEnabled");
            sKeys.put(27, "platformOptions");
            sKeys.put(28, "qdsStyleManager");
            sKeys.put(29, "searchImprovementsEnabled");
            sKeys.put(30, "searchKeywordNonEmpty");
            sKeys.put(31, "searchbarEntrypointWidth");
            sKeys.put(32, "searching");
            sKeys.put(33, "seeingMoreAppsToLaunchTogether");
            sKeys.put(34, "sorterDropdownEnabled");
            sKeys.put(35, "sorterOptions");
            sKeys.put(36, "spacing");
            sKeys.put(37, "time");
            sKeys.put(38, "viewModel");
            sKeys.put(39, "viewingFilterAndSortView");
            sKeys.put(40, "wifiButtonCTA");
            sKeys.put(41, "wifiButtonIcon");
            sKeys.put(42, "wifiButtonTint");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(16);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/library_app_banner_0", Integer.valueOf(R.layout.library_app_banner));
            sKeys.put("layout/library_app_footer_0", Integer.valueOf(R.layout.library_app_footer));
            sKeys.put("layout/library_app_list_tile_0", Integer.valueOf(R.layout.library_app_list_tile));
            sKeys.put("layout/library_app_tile_0", Integer.valueOf(R.layout.library_app_tile));
            sKeys.put("layout/library_app_tile_draggable_0", Integer.valueOf(R.layout.library_app_tile_draggable));
            sKeys.put("layout/library_app_tile_loading_0", Integer.valueOf(R.layout.library_app_tile_loading));
            sKeys.put("layout/library_get_more_apps_tile_0", Integer.valueOf(R.layout.library_get_more_apps_tile));
            sKeys.put("layout/library_group_header_0", Integer.valueOf(R.layout.library_group_header));
            sKeys.put("layout/library_lam_header_0", Integer.valueOf(R.layout.library_lam_header));
            sKeys.put("layout/library_loading_0", Integer.valueOf(R.layout.library_loading));
            sKeys.put("layout/library_null_state_0", Integer.valueOf(R.layout.library_null_state));
            sKeys.put("layout/library_search_null_state_0", Integer.valueOf(R.layout.library_search_null_state));
            sKeys.put("layout/library_see_more_apps_tile_0", Integer.valueOf(R.layout.library_see_more_apps_tile));
            sKeys.put("layout/library_unknown_source_row_0", Integer.valueOf(R.layout.library_unknown_source_row));
            sKeys.put("layout/library_unknown_sources_header_0", Integer.valueOf(R.layout.library_unknown_sources_header));
            sKeys.put("layout/library_view_0", Integer.valueOf(R.layout.library_view));
        }
    }
}
