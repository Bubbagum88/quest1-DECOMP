package com.oculus.panelapp.library.views;

import android.content.Context;
import android.util.AttributeSet;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.logging.OCRecyclerViewLogger;
import com.oculus.panelapp.library.LibraryItemAnimator;
import com.oculus.panelapp.library.LibrarySpacing;
import com.oculus.panelapp.library.LibrarySpanSizeLookup;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.utils.LaunchTogetherTooltipCallback;
import com.oculus.panelapp.library.utils.LibraryLogger;
import com.oculus.panelapp.library.utils.MivrAppSplitTooltipCallback;
import com.oculus.tablet.utils.backtotop.BackToTopButtonManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryRecyclerView extends OCRecyclerView {

    @Nullable
    private LibrarySpacing mLibrarySpacing;

    public LibraryRecyclerView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initialize(final LibraryViewModel libraryViewModel, final LibraryLogger libraryLogger, final BackToTopButtonManager backToTopButtonManager, @Nullable final LaunchTogetherTooltipCallback launchTogetherTooltipCallback, @Nullable final MivrAppSplitTooltipCallback mivrAppSplitTooltipCallback, boolean z) {
        this.mLibrarySpacing = libraryViewModel.getSpacing();
        setHasFixedSize(true);
        setScrollBarStyle(ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED);
        LibrarySpanSizeLookup librarySpanSizeLookup = new LibrarySpanSizeLookup(this.mLibrarySpacing.getNumColumns(), new LibrarySpanSizeLookup.ItemViewTypeGetter() { // from class: com.oculus.panelapp.library.views.-$$Lambda$LibraryRecyclerView$M8-tdKqnCWLssHOIb0YGBpSFMwo
            @Override // com.oculus.panelapp.library.LibrarySpanSizeLookup.ItemViewTypeGetter
            public final int getItemViewType(int i) {
                return this.f$0.lambda$initialize$0$LibraryRecyclerView(i);
            }
        });
        final GridLayoutManager gridLayoutManager = new GridLayoutManager(getContext(), librarySpanSizeLookup.getSpanCount()) { // from class: com.oculus.panelapp.library.views.LibraryRecyclerView.1
            @Override // androidx.recyclerview.widget.LinearLayoutManager, androidx.recyclerview.widget.RecyclerView.LayoutManager
            public boolean canScrollVertically() {
                return libraryViewModel.isScrollEnabled() && super.canScrollVertically();
            }
        };
        gridLayoutManager.setSpanSizeLookup(librarySpanSizeLookup);
        setLayoutManager(gridLayoutManager);
        if (z) {
            setItemAnimator(new LibraryItemAnimator());
        }
        addOnScrollListener(new RecyclerView.OnScrollListener() { // from class: com.oculus.panelapp.library.views.LibraryRecyclerView.2
            @Override // androidx.recyclerview.widget.RecyclerView.OnScrollListener
            public void onScrolled(RecyclerView recyclerView, int i, int i2) {
                super.onScrolled(recyclerView, i, i2);
                if (i2 == 0 || backToTopButtonManager == null) {
                    return;
                }
                LaunchTogetherTooltipCallback launchTogetherTooltipCallback2 = launchTogetherTooltipCallback;
                if (launchTogetherTooltipCallback2 != null) {
                    launchTogetherTooltipCallback2.dismissLaunchTogetherTooltip();
                }
                MivrAppSplitTooltipCallback mivrAppSplitTooltipCallback2 = mivrAppSplitTooltipCallback;
                if (mivrAppSplitTooltipCallback2 != null) {
                    mivrAppSplitTooltipCallback2.dismissMivrAppSplitTooltip();
                }
                if (i2 > 0) {
                    backToTopButtonManager.maybeStopScrollToTopAnimation();
                }
                int iFindFirstVisibleItemPosition = gridLayoutManager.findFirstVisibleItemPosition();
                if (iFindFirstVisibleItemPosition >= 0) {
                    backToTopButtonManager.doActionBasedOnPosition(iFindFirstVisibleItemPosition);
                }
            }
        });
        setLogger(new OCRecyclerViewLogger() { // from class: com.oculus.panelapp.library.views.LibraryRecyclerView.3
            @Override // com.oculus.ocui.logging.OCRecyclerViewLogger
            public void onScrollStart() {
            }

            @Override // com.oculus.ocui.logging.OCRecyclerViewLogger
            public void onScrollEnd() {
                int iFindFirstVisibleItemPosition = gridLayoutManager.findFirstVisibleItemPosition();
                if (iFindFirstVisibleItemPosition >= 0) {
                    libraryLogger.logLibraryScroll(iFindFirstVisibleItemPosition);
                }
            }
        });
    }

    public /* synthetic */ int lambda$initialize$0$LibraryRecyclerView(int i) {
        RecyclerView.Adapter adapter = getAdapter();
        if (adapter != null) {
            return adapter.getItemViewType(i);
        }
        return 1;
    }

    public void updateColumns() {
        if (this.mLibrarySpacing != null) {
            setPadding(getPaddingLeft(), getPaddingTop(), this.mLibrarySpacing.getRecyclerPaddingRight(), getPaddingBottom());
            RecyclerView.LayoutManager layoutManager = getLayoutManager();
            if (layoutManager instanceof GridLayoutManager) {
                GridLayoutManager gridLayoutManager = (GridLayoutManager) layoutManager;
                if (gridLayoutManager.getSpanSizeLookup() instanceof LibrarySpanSizeLookup) {
                    ((LibrarySpanSizeLookup) gridLayoutManager.getSpanSizeLookup()).setSpanCount(this.mLibrarySpacing.getNumColumns());
                }
                gridLayoutManager.setSpanCount(this.mLibrarySpacing.getNumColumns());
            }
        }
    }
}
