package com.oculus.panelapp.library;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.databinding.BindingAdapter;
import androidx.databinding.InverseBindingAdapter;
import androidx.databinding.InverseBindingListener;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCSelect;
import com.oculus.panelapp.library.adapters.LibraryContentAdapter;
import com.oculus.panelapp.library.models.LibraryItem;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import com.oculus.tablet.library.common.models.LibrarySorter;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryBindingUtils {
    @BindingAdapter
    public static void updateItems(RecyclerView recyclerView, List<LibraryItem> list) {
        if (recyclerView.getAdapter() instanceof LibraryContentAdapter) {
            ((LibraryContentAdapter) recyclerView.getAdapter()).setItems(list);
        }
    }

    @BindingAdapter
    public static void updateLibraryPlatformDropdown(final OCSelect oCSelect, List<LibraryPlatform> list, LibraryPlatform libraryPlatform, InverseBindingListener inverseBindingListener, List<LibraryPlatform> list2, LibraryPlatform libraryPlatform2, final InverseBindingListener inverseBindingListener2) throws Resources.NotFoundException {
        if (Objects.equals(list, list2) && libraryPlatform == libraryPlatform2) {
            return;
        }
        oCSelect.setTitleMap(LibraryPlatform.getLabelMap());
        oCSelect.setIconMap(LibraryPlatform.getIconMap());
        oCSelect.setFullColorIconMap(LibraryPlatform.getFullColorIconMap());
        oCSelect.setOnItemClick(new Function() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryBindingUtils$JfRXjfqJLIItUYj6H3ZDhko8OnU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LibraryBindingUtils.lambda$updateLibraryPlatformDropdown$0(oCSelect, inverseBindingListener2, obj);
            }
        });
        oCSelect.setItems(list2);
        oCSelect.setSelectedItem(libraryPlatform2);
    }

    static /* synthetic */ Object lambda$updateLibraryPlatformDropdown$0(OCSelect oCSelect, InverseBindingListener inverseBindingListener, Object obj) throws Resources.NotFoundException {
        oCSelect.setSelectedItem(obj);
        inverseBindingListener.onChange();
        return null;
    }

    @Nullable
    @InverseBindingAdapter(attribute = "selectedPlatform", event = "selectedPlatformAttrChanged")
    public static LibraryPlatform captureSelectedPlatform(OCSelect oCSelect) {
        return (LibraryPlatform) oCSelect.getSelectedItem();
    }

    @BindingAdapter
    public static void updateLibrarySorterDropdown(final OCSelect oCSelect, List<LibrarySorter> list, LibrarySorter librarySorter, InverseBindingListener inverseBindingListener, List<LibrarySorter> list2, LibrarySorter librarySorter2, final InverseBindingListener inverseBindingListener2) throws Resources.NotFoundException {
        if (Objects.equals(list, list2) && librarySorter == librarySorter2) {
            return;
        }
        oCSelect.setTitleMap(LibrarySorter.getLabelMap());
        oCSelect.setOnItemClick(new Function() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryBindingUtils$AecyqTsFl3rIKOcGrm15YGLHaaE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LibraryBindingUtils.lambda$updateLibrarySorterDropdown$1(oCSelect, inverseBindingListener2, obj);
            }
        });
        oCSelect.setItems(list2);
        oCSelect.setSelectedItem(librarySorter2);
    }

    static /* synthetic */ Object lambda$updateLibrarySorterDropdown$1(OCSelect oCSelect, InverseBindingListener inverseBindingListener, Object obj) throws Resources.NotFoundException {
        oCSelect.setSelectedItem(obj);
        inverseBindingListener.onChange();
        return null;
    }

    @Nullable
    @InverseBindingAdapter(attribute = "selectedSorter", event = "selectedSorterAttrChanged")
    public static LibrarySorter captureSelectedSorter(OCSelect oCSelect) {
        return (LibrarySorter) oCSelect.getSelectedItem();
    }

    @BindingAdapter
    public static void updateLibraryFilterDropdown(final OCSelect oCSelect, List<LibraryFilter> list, Map<LibraryFilter, Integer> map, LibraryFilter libraryFilter, InverseBindingListener inverseBindingListener, List<LibraryFilter> list2, Map<LibraryFilter, Integer> map2, LibraryFilter libraryFilter2, final InverseBindingListener inverseBindingListener2) throws Resources.NotFoundException {
        if (Objects.equals(list, list2) && Objects.equals(map, map2) && libraryFilter == libraryFilter2) {
            return;
        }
        HashMap map3 = new HashMap();
        for (LibraryFilter libraryFilter3 : LibraryFilter.values()) {
            map3.put(libraryFilter3, getFilterText(oCSelect.getContext(), libraryFilter3, map2));
        }
        oCSelect.setTitleMap(map3);
        oCSelect.setAlertMap(LibraryFilter.getAlertMap());
        oCSelect.setOnItemClick(new Function() { // from class: com.oculus.panelapp.library.-$$Lambda$LibraryBindingUtils$tD3h6V1ca-Z0a_g2MfZSj36HRBc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LibraryBindingUtils.lambda$updateLibraryFilterDropdown$2(oCSelect, inverseBindingListener2, obj);
            }
        });
        oCSelect.setItems(list2);
        oCSelect.setSelectedItem(libraryFilter2);
    }

    static /* synthetic */ Object lambda$updateLibraryFilterDropdown$2(OCSelect oCSelect, InverseBindingListener inverseBindingListener, Object obj) throws Resources.NotFoundException {
        oCSelect.setSelectedItem(obj);
        inverseBindingListener.onChange();
        return null;
    }

    @Nullable
    @InverseBindingAdapter(attribute = "selectedFilter", event = "selectedFilterAttrChanged")
    public static LibraryFilter captureSelectedFilter(OCSelect oCSelect) {
        return (LibraryFilter) oCSelect.getSelectedItem();
    }

    private static String getFilterText(Context context, LibraryFilter libraryFilter, Map<LibraryFilter, Integer> map) {
        return context.getResources().getString(R.string.anytime_tablet_library_filter_text_with_count, libraryFilter.getLocalizedString(context), map.getOrDefault(libraryFilter, 0));
    }
}
