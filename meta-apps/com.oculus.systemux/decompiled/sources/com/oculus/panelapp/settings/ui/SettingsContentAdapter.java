package com.oculus.panelapp.settings.ui;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.ArgbEvaluator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Rect;
import android.os.Handler;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.DiffUtil;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsAppLocksItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsAppNotificationsItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsDescriptiveTextBinding;
import com.oculus.panelapp.settings.databinding.SettingsEnvironmentCustomizationTileBinding;
import com.oculus.panelapp.settings.databinding.SettingsEnvironmentTileBinding;
import com.oculus.panelapp.settings.databinding.SettingsImageBinding;
import com.oculus.panelapp.settings.databinding.SettingsInfoBoxBinding;
import com.oculus.panelapp.settings.databinding.SettingsListItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsNullStateBinding;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyActiveStatusPreviewItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyActivityStatusPreviewItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyFoaProfileEntryItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsStorageCategoryItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsStorageFilterSorterBinding;
import com.oculus.panelapp.settings.databinding.SettingsStorageItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsStorageMeterbarItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsStorageSummaryItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsToggleItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsUserGridListBinding;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsContentAdapter extends RecyclerView.Adapter {
    private static final int HIGHLIGHT_DURATION = 1000;
    private static final int SETTINGS_APP_LOCKS_ITEM_TYPE = 17;
    private static final int SETTINGS_APP_NOTIFS_ITEM_TYPE = 18;
    private static final int SETTINGS_CUSTOMIZATION_TILE_TYPE = 13;
    private static final int SETTINGS_DEFAULT_SELECTED_POSITION = -1;
    public static final int SETTINGS_DESCRIPTIVE_TEXT_TYPE = 1;
    private static final int SETTINGS_ENVIRONMENT_TILE_TYPE = 4;
    public static final int SETTINGS_GRID_LIST_TYPE = 11;
    private static final int SETTINGS_IMAGE_TYPE = 6;
    private static final int SETTINGS_INFO_BOX_TYPE = 2;
    public static final int SETTINGS_LIST_ITEM_TYPE = 0;
    private static final int SETTINGS_NULL_STATE_TYPE = 3;
    private static final int SETTINGS_PRIVACY_ACTIVE_STATUS_PREVIEW_TYPE = 16;
    private static final int SETTINGS_PRIVACY_ACTIVITY_STATUS_PREVIEW_TYPE = 14;
    private static final int SETTINGS_PRIVACY_FOA_PROFILE_ENTRY_TYPE = 15;
    private static final int SETTINGS_STORAGE_CATEGORY_ITEM_TYPE = 8;
    private static final int SETTINGS_STORAGE_FILTER_SORTER_ITEM_TYPE = 9;
    private static final int SETTINGS_STORAGE_ITEM_TYPE = 10;
    private static final int SETTINGS_STORAGE_METERBAR_ITEM_TYPE = 7;
    private static final int SETTINGS_STORAGE_SUMMARY_TYPE = 5;
    private static final int SETTINGS_TOGGLE_ITEM_TYPE = 12;
    private final long fadeInDuration;
    private int highlightColor;
    private final Context mContext;
    private final OCLink.OCLinkHandler mLinkHandler;
    private final SettingsPanelApp mPanelApp;
    private final RecyclerView mRootView;
    private final SettingsLogger mSettingsLogger;
    private int mSelectedPosition = -1;
    private final long fadeOutDuration = 2000;
    private List<BaseUISettingsItem> mItems = new ArrayList();
    private final GridLayoutManager.SpanSizeLookup mSpanSizeLookup = new GridLayoutManager.SpanSizeLookup() { // from class: com.oculus.panelapp.settings.ui.SettingsContentAdapter.1
        @Override // androidx.recyclerview.widget.GridLayoutManager.SpanSizeLookup
        public int getSpanSize(int i) {
            SettingsContentAdapter settingsContentAdapter = SettingsContentAdapter.this;
            return settingsContentAdapter.getSpanForViewType(settingsContentAdapter.getItemViewType(i));
        }
    };

    public static int getSpanCount() {
        return 60;
    }

    public SettingsContentAdapter(@NonNull Context context, @NonNull SettingsPanelApp settingsPanelApp, RecyclerView recyclerView, OCLink.OCLinkHandler oCLinkHandler, SettingsLogger settingsLogger) {
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRootView = recyclerView;
        this.mLinkHandler = oCLinkHandler;
        this.mSettingsLogger = settingsLogger;
        this.mSpanSizeLookup.setSpanGroupIndexCacheEnabled(true);
        this.mSpanSizeLookup.setSpanIndexCacheEnabled(true);
        TypedValue typedValue = new TypedValue();
        this.mContext.getTheme().resolveAttribute(R.attr.ocHoverOverlay, typedValue, true);
        this.highlightColor = typedValue.data;
        this.fadeInDuration = this.mContext.getResources().getInteger(R.integer.ocanimation_slow1);
    }

    public int getSpanForViewType(int i) {
        if (i == 4 || i == 13) {
            return ((int) (((float) this.mRootView.getWidth()) / this.mContext.getResources().getDisplayMetrics().density)) <= 500 ? 30 : 20;
        }
        return getSpanCount();
    }

    public GridLayoutManager.SpanSizeLookup getSpanSizeLookup() {
        return this.mSpanSizeLookup;
    }

    public RecyclerView.ItemDecoration getItemDecoration() {
        return new RecyclerView.ItemDecoration() { // from class: com.oculus.panelapp.settings.ui.SettingsContentAdapter.2
            @Override // androidx.recyclerview.widget.RecyclerView.ItemDecoration
            public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, RecyclerView.State state) {
                super.getItemOffsets(rect, view, recyclerView, state);
                int childAdapterPosition = recyclerView.getChildAdapterPosition(view);
                if (childAdapterPosition == -1) {
                    return;
                }
                int itemViewType = SettingsContentAdapter.this.getItemViewType(childAdapterPosition);
                int spanCount = SettingsContentAdapter.getSpanCount();
                int spanIndex = SettingsContentAdapter.this.getSpanSizeLookup().getSpanIndex(childAdapterPosition, spanCount);
                int spanSize = SettingsContentAdapter.this.getSpanSizeLookup().getSpanSize(childAdapterPosition);
                if (itemViewType == 4 || itemViewType == 13) {
                    boolean z = spanIndex == 0;
                    boolean z2 = spanIndex == spanCount - spanSize;
                    int dimension = (int) SettingsContentAdapter.this.mContext.getResources().getDimension(R.dimen.octablet_tile_padding);
                    rect.top = 0;
                    int i = dimension * 2;
                    rect.bottom = i;
                    rect.left = z ? i : dimension;
                    if (z2) {
                        dimension = i;
                    }
                    rect.right = dimension;
                }
            }
        };
    }

    public void setSettingsItems(@NonNull List<BaseUISettingsItem> list) {
        DiffUtil.DiffResult diffResultCalculateDiff = DiffUtil.calculateDiff(new SettingsContentAdapterDiffUtilCallback(list, this.mItems));
        this.mItems = list;
        diffResultCalculateDiff.dispatchUpdatesTo(this);
    }

    public void setSelectedPosition(int i) {
        this.mSelectedPosition = i;
        notifyItemChanged(i);
    }

    private void highlightSelectedItem(@NonNull final RecyclerView.ViewHolder viewHolder) {
        ValueAnimator valueAnimatorOfObject = ValueAnimator.ofObject(new ArgbEvaluator(), Integer.valueOf(this.highlightColor), 0);
        valueAnimatorOfObject.setDuration(2000L);
        valueAnimatorOfObject.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsContentAdapter$wuKrN9rU4HraR8Mwv8C3NfclE8g
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                viewHolder.itemView.setBackgroundColor(((Integer) valueAnimator.getAnimatedValue()).intValue());
            }
        });
        ValueAnimator valueAnimatorOfObject2 = ValueAnimator.ofObject(new ArgbEvaluator(), 0, Integer.valueOf(this.highlightColor));
        valueAnimatorOfObject2.setDuration(this.fadeInDuration);
        valueAnimatorOfObject2.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsContentAdapter$KBpmkXjLW2PrTlLR3lYHWuXz4zg
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                viewHolder.itemView.setBackgroundColor(((Integer) valueAnimator.getAnimatedValue()).intValue());
            }
        });
        valueAnimatorOfObject2.addListener(new AnonymousClass3(valueAnimatorOfObject));
        valueAnimatorOfObject2.start();
    }

    /* renamed from: com.oculus.panelapp.settings.ui.SettingsContentAdapter$3, reason: invalid class name */
    class AnonymousClass3 extends AnimatorListenerAdapter {
        final /* synthetic */ ValueAnimator val$fadeOut;

        AnonymousClass3(ValueAnimator valueAnimator) {
            this.val$fadeOut = valueAnimator;
        }

        @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
        public void onAnimationEnd(Animator animator) {
            Handler handler = new Handler();
            final ValueAnimator valueAnimator = this.val$fadeOut;
            handler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsContentAdapter$3$jXNVhlQGTLgD0H5KAI0WuOdm4TM
                @Override // java.lang.Runnable
                public final void run() {
                    valueAnimator.start();
                }
            }, 1000L);
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    @NonNull
    public RecyclerView.ViewHolder onCreateViewHolder(@NonNull ViewGroup viewGroup, int i) throws Resources.NotFoundException {
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(this.mContext);
        switch (i) {
            case 1:
                return new SettingsDescriptiveTextViewHolder(SettingsDescriptiveTextBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 2:
                return new SettingsInfoBoxViewHolder(SettingsInfoBoxBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 3:
                return new SettingsNullStateViewHolder(SettingsNullStateBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 4:
                SettingsEnvironmentTileBinding settingsEnvironmentTileBindingInflate = SettingsEnvironmentTileBinding.inflate(layoutInflaterFrom, viewGroup, false);
                ((SettingsEnvironmentTile) settingsEnvironmentTileBindingInflate.getRoot()).onCreate(settingsEnvironmentTileBindingInflate, this.mPanelApp, this.mSettingsLogger);
                return new SettingsEnvironmentTileViewHolder(settingsEnvironmentTileBindingInflate);
            case 5:
                return new SettingsStorageSummaryItemViewHolder(SettingsStorageSummaryItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 6:
                return new SettingsImageViewHolder(SettingsImageBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 7:
                return new SettingsStorageMeterbarItemViewHolder(SettingsStorageMeterbarItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 8:
                return new SettingsStorageCategoryItemViewHolder(SettingsStorageCategoryItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 9:
                return new SettingsStorageFilterSorterItemViewHolder(SettingsStorageFilterSorterBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 10:
                return new SettingsStorageItemViewHolder(SettingsStorageItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 11:
                return new SettingsUserGridListViewHolder(SettingsUserGridListBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 12:
                return new SettingsToggleItemViewHolder(SettingsToggleItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 13:
                SettingsEnvironmentCustomizationTileBinding settingsEnvironmentCustomizationTileBindingInflate = SettingsEnvironmentCustomizationTileBinding.inflate(layoutInflaterFrom, viewGroup, false);
                ((SettingsEnvironmentCustomizationTile) settingsEnvironmentCustomizationTileBindingInflate.getRoot()).onCreate(settingsEnvironmentCustomizationTileBindingInflate, this.mPanelApp, this.mSettingsLogger);
                return new SettingsEnvironmentCustomizationTileViewHolder(settingsEnvironmentCustomizationTileBindingInflate);
            case 14:
                return new PrivacyActivityStatusPreviewItemViewHolder(SettingsPrivacyActivityStatusPreviewItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 15:
                return new PrivacyFOAProfileEntryItemViewHolder(SettingsPrivacyFoaProfileEntryItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 16:
                return new PrivacyActiveStatusPreviewItemViewHolder(SettingsPrivacyActiveStatusPreviewItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 17:
                return new SettingsAppLocksItemViewHolder(SettingsAppLocksItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            case 18:
                return new SettingsAppNotificationsItemViewHolder(SettingsAppNotificationsItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
            default:
                return new SettingsItemViewHolder(SettingsListItemBinding.inflate(layoutInflaterFrom, viewGroup, false));
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemViewType(int i) {
        switch (this.mItems.get(i).getItemType()) {
            case DESCRIPTIVE_TEXT:
                return 1;
            case ENVIRONMENT_TILE:
                return 4;
            case CUSTOMIZATION_TILE:
                return 13;
            case IMAGE:
                return 6;
            case INFO_BOX:
                return 2;
            case NULL_STATE:
                return 3;
            case PRIVACY_ACTIVITY_STATUS_PREVIEW:
                return 14;
            case PRIVACY_FOA_PROFILE_ENTRY:
                return 15;
            case PRIVACY_ACTIVE_STATUS_PREVIEW:
                return 16;
            case STORAGE_SUMMARY_ITEM:
                return 5;
            case STORAGE_METERBAR_ITEM:
                return 7;
            case STORAGE_CATEGORY_ITEM:
                return 8;
            case STORAGE_FILTER_SORTER_ITEM:
                return 9;
            case STORAGE_ITEM:
                return 10;
            case APP_LOCKS_ITEM:
                return 17;
            case APP_NOTIFICATIONS_ITEM:
                return 18;
            case GRID_LIST:
                return 11;
            case TOGGLE_ITEM:
                return 12;
            default:
                return 0;
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(@NonNull RecyclerView.ViewHolder viewHolder, int i) throws Resources.NotFoundException {
        int itemViewType = getItemViewType(i);
        if (this.mSelectedPosition == i) {
            highlightSelectedItem(viewHolder);
            this.mSelectedPosition = -1;
        }
        switch (itemViewType) {
            case 0:
                SettingsListItemBinding settingsListItemBinding = ((SettingsItemViewHolder) viewHolder).mBinding;
                ((SettingsListItem) settingsListItemBinding.getRoot()).initialize((SettingsItem) this.mItems.get(i), settingsListItemBinding, this.mPanelApp, this.mLinkHandler, this.mSettingsLogger);
                break;
            case 1:
                SettingsDescriptiveTextBinding settingsDescriptiveTextBinding = ((SettingsDescriptiveTextViewHolder) viewHolder).mBinding;
                ((SettingsDescriptiveTextItem) settingsDescriptiveTextBinding.getRoot()).initialize((SettingsDescriptiveText) this.mItems.get(i), settingsDescriptiveTextBinding, this.mPanelApp, this.mLinkHandler, this.mSettingsLogger);
                break;
            case 2:
                SettingsInfoBoxBinding settingsInfoBoxBinding = ((SettingsInfoBoxViewHolder) viewHolder).mBinding;
                settingsInfoBoxBinding.info.setEventHandler(this.mPanelApp);
                settingsInfoBoxBinding.info.setLinkHandler(this.mLinkHandler);
                settingsInfoBoxBinding.setInfoBox((SettingsInfoBox) this.mItems.get(i));
                break;
            case 3:
                ((SettingsNullStateViewHolder) viewHolder).mBinding.setNullState((SettingsNullState) this.mItems.get(i));
                break;
            case 4:
                SettingsEnvironmentTileBinding settingsEnvironmentTileBinding = ((SettingsEnvironmentTileViewHolder) viewHolder).mBinding;
                ((SettingsEnvironmentTile) settingsEnvironmentTileBinding.getRoot()).onBind((SettingsEnvironment) this.mItems.get(i), settingsEnvironmentTileBinding);
                break;
            case 5:
                ((SettingsStorageSummaryItemViewHolder) viewHolder).mBinding.setSummaryItem((SettingsStorageSummaryItem) this.mItems.get(i));
                break;
            case 6:
                ((SettingsImageViewHolder) viewHolder).mBinding.setImageItem((SettingsImage) this.mItems.get(i));
                break;
            case 7:
                ((SettingsStorageMeterbarItem) this.mItems.get(i)).buildView(((SettingsStorageMeterbarItemViewHolder) viewHolder).mBinding);
                break;
            case 8:
                ((SettingsStorageCategoryItem) this.mItems.get(i)).buildView(((SettingsStorageCategoryItemViewHolder) viewHolder).mBinding);
                break;
            case 9:
                SettingsStorageFilterSorterBinding settingsStorageFilterSorterBinding = ((SettingsStorageFilterSorterItemViewHolder) viewHolder).mBinding;
                ((SettingsStorageFilterSorter) settingsStorageFilterSorterBinding.getRoot()).initialize((SettingsStorageFilterSorterItem) this.mItems.get(i), settingsStorageFilterSorterBinding, this.mPanelApp);
                break;
            case 10:
                SettingsStorageItemBinding settingsStorageItemBinding = ((SettingsStorageItemViewHolder) viewHolder).mBinding;
                ((SettingsStorageListItem) settingsStorageItemBinding.getRoot()).initialize(this.mContext, (SettingsStorageItem) this.mItems.get(i), settingsStorageItemBinding, this.mPanelApp);
                break;
            case 11:
                SettingsUserGridListBinding settingsUserGridListBinding = ((SettingsUserGridListViewHolder) viewHolder).mBinding;
                ((SettingsUserGridListItem) settingsUserGridListBinding.getRoot()).initialize((SettingsUserGridList) this.mItems.get(i), settingsUserGridListBinding);
                break;
            case 12:
                SettingsToggleItemBinding settingsToggleItemBinding = ((SettingsToggleItemViewHolder) viewHolder).mBinding;
                ((SettingsListToggleItem) settingsToggleItemBinding.getRoot()).initialize((SettingsToggleItem) this.mItems.get(i), settingsToggleItemBinding, this.mPanelApp, this.mLinkHandler, this.mSettingsLogger);
                break;
            case 13:
                SettingsEnvironmentCustomizationTileBinding settingsEnvironmentCustomizationTileBinding = ((SettingsEnvironmentCustomizationTileViewHolder) viewHolder).mBinding;
                ((SettingsEnvironmentCustomizationTile) settingsEnvironmentCustomizationTileBinding.getRoot()).onBind((SettingsEnvironmentCustomization) this.mItems.get(i), settingsEnvironmentCustomizationTileBinding);
                break;
            case 14:
                ((PrivacyActivityStatusPreviewItem) this.mItems.get(i)).buildView(((PrivacyActivityStatusPreviewItemViewHolder) viewHolder).mBinding);
                break;
            case 15:
                ((PrivacyFOAProfileEntryItem) this.mItems.get(i)).buildView(((PrivacyFOAProfileEntryItemViewHolder) viewHolder).mBinding);
                break;
            case 16:
                ((PrivacyActiveStatusPreviewItem) this.mItems.get(i)).buildView(((PrivacyActiveStatusPreviewItemViewHolder) viewHolder).mBinding);
                break;
            case 17:
                SettingsAppLocksItemBinding settingsAppLocksItemBinding = ((SettingsAppLocksItemViewHolder) viewHolder).mBinding;
                ((SettingsAppLocksListItem) settingsAppLocksItemBinding.getRoot()).initialize(this.mContext, (SettingsAppLocksItem) this.mItems.get(i), settingsAppLocksItemBinding, this.mPanelApp, this.mSettingsLogger);
                break;
            case 18:
                SettingsAppNotificationsItemBinding settingsAppNotificationsItemBinding = ((SettingsAppNotificationsItemViewHolder) viewHolder).mBinding;
                ((SettingsAppNotificationsListItem) settingsAppNotificationsItemBinding.getRoot()).initialize(this.mContext, (SettingsAppNotificationsItem) this.mItems.get(i), settingsAppNotificationsItemBinding, this.mPanelApp, this.mSettingsLogger);
                break;
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mItems.size();
    }

    public List<SettingsStorageItem> getSelectedSettingsStorageItems() {
        ArrayList arrayList = new ArrayList();
        for (BaseUISettingsItem baseUISettingsItem : this.mItems) {
            if (baseUISettingsItem instanceof SettingsStorageItem) {
                SettingsStorageItem settingsStorageItem = (SettingsStorageItem) baseUISettingsItem;
                if (settingsStorageItem.isSelected()) {
                    arrayList.add(settingsStorageItem);
                }
            }
        }
        return arrayList;
    }

    public List<String> getSelectedSettingsStorageItemsName() {
        ArrayList arrayList = new ArrayList();
        Iterator<SettingsStorageItem> it = getSelectedSettingsStorageItems().iterator();
        while (it.hasNext()) {
            arrayList.add(it.next().getName());
        }
        return arrayList;
    }

    public void unselectAllSettingsStorageItems() {
        for (BaseUISettingsItem baseUISettingsItem : this.mItems) {
            if (baseUISettingsItem instanceof SettingsStorageItem) {
                ((SettingsStorageItem) baseUISettingsItem).setSelected(false);
            }
        }
    }

    public List<SettingsAppLocksItem> getSelectedSettingsAppsLockItems() {
        ArrayList arrayList = new ArrayList();
        for (BaseUISettingsItem baseUISettingsItem : this.mItems) {
            if (baseUISettingsItem instanceof SettingsAppLocksItem) {
                SettingsAppLocksItem settingsAppLocksItem = (SettingsAppLocksItem) baseUISettingsItem;
                if (settingsAppLocksItem.getSelected()) {
                    arrayList.add(settingsAppLocksItem);
                }
            }
        }
        return arrayList;
    }

    public void unselectAllSettingsAppsLockItems() {
        for (BaseUISettingsItem baseUISettingsItem : this.mItems) {
            if (baseUISettingsItem instanceof SettingsAppLocksItem) {
                ((SettingsAppLocksItem) baseUISettingsItem).setSelected(false);
            }
        }
    }

    public static class SettingsItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsListItemBinding mBinding;

        public SettingsItemViewHolder(SettingsListItemBinding settingsListItemBinding) {
            super(settingsListItemBinding.getRoot());
            this.mBinding = settingsListItemBinding;
        }
    }

    public static class SettingsDescriptiveTextViewHolder extends RecyclerView.ViewHolder {
        private final SettingsDescriptiveTextBinding mBinding;

        public SettingsDescriptiveTextViewHolder(SettingsDescriptiveTextBinding settingsDescriptiveTextBinding) {
            super(settingsDescriptiveTextBinding.getRoot());
            this.mBinding = settingsDescriptiveTextBinding;
        }
    }

    public static class SettingsEnvironmentTileViewHolder extends RecyclerView.ViewHolder {
        private final SettingsEnvironmentTileBinding mBinding;

        public SettingsEnvironmentTileViewHolder(SettingsEnvironmentTileBinding settingsEnvironmentTileBinding) {
            super(settingsEnvironmentTileBinding.getRoot());
            this.mBinding = settingsEnvironmentTileBinding;
        }
    }

    public static class SettingsEnvironmentCustomizationTileViewHolder extends RecyclerView.ViewHolder {
        private final SettingsEnvironmentCustomizationTileBinding mBinding;

        public SettingsEnvironmentCustomizationTileViewHolder(SettingsEnvironmentCustomizationTileBinding settingsEnvironmentCustomizationTileBinding) {
            super(settingsEnvironmentCustomizationTileBinding.getRoot());
            this.mBinding = settingsEnvironmentCustomizationTileBinding;
        }
    }

    public static class SettingsImageViewHolder extends RecyclerView.ViewHolder {
        private final SettingsImageBinding mBinding;

        public SettingsImageViewHolder(SettingsImageBinding settingsImageBinding) {
            super(settingsImageBinding.getRoot());
            this.mBinding = settingsImageBinding;
        }
    }

    public static class SettingsInfoBoxViewHolder extends RecyclerView.ViewHolder {
        private final SettingsInfoBoxBinding mBinding;

        public SettingsInfoBoxViewHolder(SettingsInfoBoxBinding settingsInfoBoxBinding) {
            super(settingsInfoBoxBinding.getRoot());
            this.mBinding = settingsInfoBoxBinding;
        }
    }

    private static class SettingsNullStateViewHolder extends RecyclerView.ViewHolder {
        private final SettingsNullStateBinding mBinding;

        public SettingsNullStateViewHolder(SettingsNullStateBinding settingsNullStateBinding) {
            super(settingsNullStateBinding.getRoot());
            this.mBinding = settingsNullStateBinding;
        }
    }

    private static class PrivacyActivityStatusPreviewItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsPrivacyActivityStatusPreviewItemBinding mBinding;

        public PrivacyActivityStatusPreviewItemViewHolder(SettingsPrivacyActivityStatusPreviewItemBinding settingsPrivacyActivityStatusPreviewItemBinding) {
            super(settingsPrivacyActivityStatusPreviewItemBinding.getRoot());
            this.mBinding = settingsPrivacyActivityStatusPreviewItemBinding;
        }
    }

    private static class PrivacyFOAProfileEntryItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsPrivacyFoaProfileEntryItemBinding mBinding;

        public PrivacyFOAProfileEntryItemViewHolder(SettingsPrivacyFoaProfileEntryItemBinding settingsPrivacyFoaProfileEntryItemBinding) {
            super(settingsPrivacyFoaProfileEntryItemBinding.getRoot());
            this.mBinding = settingsPrivacyFoaProfileEntryItemBinding;
        }
    }

    private static class PrivacyActiveStatusPreviewItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsPrivacyActiveStatusPreviewItemBinding mBinding;

        public PrivacyActiveStatusPreviewItemViewHolder(SettingsPrivacyActiveStatusPreviewItemBinding settingsPrivacyActiveStatusPreviewItemBinding) {
            super(settingsPrivacyActiveStatusPreviewItemBinding.getRoot());
            this.mBinding = settingsPrivacyActiveStatusPreviewItemBinding;
        }
    }

    private static class SettingsStorageSummaryItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsStorageSummaryItemBinding mBinding;

        public SettingsStorageSummaryItemViewHolder(SettingsStorageSummaryItemBinding settingsStorageSummaryItemBinding) {
            super(settingsStorageSummaryItemBinding.getRoot());
            this.mBinding = settingsStorageSummaryItemBinding;
        }
    }

    private static class SettingsStorageCategoryItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsStorageCategoryItemBinding mBinding;

        public SettingsStorageCategoryItemViewHolder(SettingsStorageCategoryItemBinding settingsStorageCategoryItemBinding) {
            super(settingsStorageCategoryItemBinding.getRoot());
            this.mBinding = settingsStorageCategoryItemBinding;
        }
    }

    private static class SettingsStorageMeterbarItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsStorageMeterbarItemBinding mBinding;

        public SettingsStorageMeterbarItemViewHolder(SettingsStorageMeterbarItemBinding settingsStorageMeterbarItemBinding) {
            super(settingsStorageMeterbarItemBinding.getRoot());
            this.mBinding = settingsStorageMeterbarItemBinding;
        }
    }

    private static class SettingsStorageFilterSorterItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsStorageFilterSorterBinding mBinding;

        public SettingsStorageFilterSorterItemViewHolder(SettingsStorageFilterSorterBinding settingsStorageFilterSorterBinding) {
            super(settingsStorageFilterSorterBinding.getRoot());
            this.mBinding = settingsStorageFilterSorterBinding;
        }
    }

    @VisibleForTesting
    public static class SettingsStorageItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsStorageItemBinding mBinding;

        public SettingsStorageItemViewHolder(SettingsStorageItemBinding settingsStorageItemBinding) {
            super(settingsStorageItemBinding.getRoot());
            this.mBinding = settingsStorageItemBinding;
        }
    }

    private static class SettingsAppLocksItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsAppLocksItemBinding mBinding;

        public SettingsAppLocksItemViewHolder(SettingsAppLocksItemBinding settingsAppLocksItemBinding) {
            super(settingsAppLocksItemBinding.getRoot());
            this.mBinding = settingsAppLocksItemBinding;
        }
    }

    private static class SettingsAppNotificationsItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsAppNotificationsItemBinding mBinding;

        public SettingsAppNotificationsItemViewHolder(SettingsAppNotificationsItemBinding settingsAppNotificationsItemBinding) {
            super(settingsAppNotificationsItemBinding.getRoot());
            this.mBinding = settingsAppNotificationsItemBinding;
        }
    }

    public static class SettingsUserGridListViewHolder extends RecyclerView.ViewHolder {
        private final SettingsUserGridListBinding mBinding;

        public SettingsUserGridListViewHolder(SettingsUserGridListBinding settingsUserGridListBinding) {
            super(settingsUserGridListBinding.getRoot());
            this.mBinding = settingsUserGridListBinding;
        }
    }

    public static class SettingsToggleItemViewHolder extends RecyclerView.ViewHolder {
        private final SettingsToggleItemBinding mBinding;

        public SettingsToggleItemViewHolder(SettingsToggleItemBinding settingsToggleItemBinding) {
            super(settingsToggleItemBinding.getRoot());
            this.mBinding = settingsToggleItemBinding;
        }
    }
}
