package com.oculus.panelapp.settings.ui;

import android.content.res.Resources;
import android.view.LayoutInflater;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import androidx.databinding.library.baseAdapters.BR;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.ocui.OCSelect;
import com.oculus.panelapp.settings.databinding.SettingsDropdownActionViewBinding;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.Arrays;
import java.util.List;
import java.util.Map;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class SettingsDropdownActionType<T> extends BaseUISettingsActionType {
    private final boolean mDisableValueLogging;

    @Nullable
    private final SettingsDropdownVisibilityHandler mDropdownVisibilityHandler;

    @Nullable
    private final Map<T, Boolean> mFullColorIconMap;

    @Nullable
    private final GetValueHandler<T> mGetValueHandler;

    @Nullable
    private final Map<T, Integer> mIconMap;

    @NonNull
    private final List<T> mItems;

    @NonNull
    private final OnSelectHandler<T> mOnSelectHandler;

    @Nullable
    private final String mPlaceholder;

    @Nullable
    private T mSelectedItem;

    @Nullable
    private final Map<T, Integer> mSubtitleMap;

    @NonNull
    private final Map<T, ?> mTitleMap;

    public interface GetValueHandler<T> {
        T getValue();
    }

    public interface OnSelectHandler<T> {
        boolean onSelect(T t);
    }

    private SettingsDropdownActionType(@NonNull List<T> list, @NonNull Map<T, ?> map, @Nullable Map<T, Integer> map2, @Nullable Map<T, Integer> map3, @Nullable Map<T, Boolean> map4, @Nullable T t, @NonNull OnSelectHandler<T> onSelectHandler, @Nullable GetValueHandler<T> getValueHandler, @Nullable SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler, @Nullable boolean z, @Nullable String str) {
        this.mItems = list;
        this.mTitleMap = map;
        this.mSubtitleMap = map2;
        this.mIconMap = map3;
        this.mFullColorIconMap = map4;
        this.mSelectedItem = t;
        this.mGetValueHandler = getValueHandler;
        this.mOnSelectHandler = onSelectHandler;
        this.mDropdownVisibilityHandler = settingsDropdownVisibilityHandler;
        this.mDisableValueLogging = z;
        this.mPlaceholder = str;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType
    public void buildView(final SettingsListItem settingsListItem, OCEventHandler oCEventHandler, final SettingsLogger settingsLogger) {
        final SettingsDropdownActionViewBinding settingsDropdownActionViewBindingInflate = SettingsDropdownActionViewBinding.inflate(LayoutInflater.from(settingsListItem.getContext()), settingsListItem.getRightViewGroup(), true);
        settingsDropdownActionViewBindingInflate.setDropdownAction(this);
        final OCSelect oCSelect = settingsDropdownActionViewBindingInflate.dropdown;
        oCSelect.setItems(getItems());
        oCSelect.setTitleMap(getTitleMap());
        oCSelect.setPlaceholder(getPlaceholder());
        Map<T, Integer> subtitleMap = getSubtitleMap();
        if (subtitleMap != null) {
            oCSelect.setSubtitleMap(subtitleMap);
        }
        Map<T, Integer> iconMap = getIconMap();
        if (iconMap != null) {
            oCSelect.setIconMap(iconMap);
        }
        Map<T, Boolean> fullColorIconMap = getFullColorIconMap();
        if (fullColorIconMap != null) {
            oCSelect.setFullColorIconMap(fullColorIconMap);
        }
        oCSelect.setOnItemClick(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsDropdownActionType$ZEqSGu3gEU7gMrPAgzqsUy8mU_Y
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.lambda$buildView$0$SettingsDropdownActionType(settingsLogger, settingsListItem, settingsDropdownActionViewBindingInflate, oCSelect, obj);
            }
        });
        oCSelect.setEventHandler(oCEventHandler);
        oCSelect.setVisibilityCallback(new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.settings.ui.SettingsDropdownActionType.1
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                if (SettingsDropdownActionType.this.mDropdownVisibilityHandler != null) {
                    SettingsDropdownActionType.this.mDropdownVisibilityHandler.setOpenDropdown(oCSelect.getDropdown());
                }
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                if (SettingsDropdownActionType.this.mDropdownVisibilityHandler != null) {
                    SettingsDropdownActionType.this.mDropdownVisibilityHandler.setOpenDropdown(null);
                }
            }
        });
        oCSelect.setTag(settingsListItem.getSettingID());
    }

    public /* synthetic */ Object lambda$buildView$0$SettingsDropdownActionType(SettingsLogger settingsLogger, SettingsListItem settingsListItem, SettingsDropdownActionViewBinding settingsDropdownActionViewBinding, OCSelect oCSelect, Object obj) throws Resources.NotFoundException {
        settingsLogger.logDropdownChange(settingsListItem.getSettingID(), settingsDropdownActionViewBinding.dropdown.getSelectedItem(), obj, this.mDisableValueLogging);
        if (!this.mOnSelectHandler.onSelect(obj)) {
            return null;
        }
        oCSelect.setSelectedItem(obj);
        return null;
    }

    @VisibleForTesting
    public OnSelectHandler<T> getOnSelectHandler() {
        return this.mOnSelectHandler;
    }

    @NonNull
    public List<T> getItems() {
        return this.mItems;
    }

    @NonNull
    public Map<T, ?> getTitleMap() {
        return this.mTitleMap;
    }

    @Nullable
    public Map<T, Integer> getSubtitleMap() {
        return this.mSubtitleMap;
    }

    @Nullable
    public Map<T, Integer> getIconMap() {
        return this.mIconMap;
    }

    @Nullable
    public Map<T, Boolean> getFullColorIconMap() {
        return this.mFullColorIconMap;
    }

    @Nullable
    public String getPlaceholder() {
        return this.mPlaceholder;
    }

    @Bindable
    public T getCurrentItem() {
        GetValueHandler<T> getValueHandler = this.mGetValueHandler;
        if (getValueHandler != null) {
            return getValueHandler.getValue();
        }
        return this.mSelectedItem;
    }

    public void setCurrentItem(T t) {
        this.mSelectedItem = t;
        notifyPropertyChanged(BR.currentItem);
    }

    public static class Builder<T> extends BaseUISettingsActionType.Builder {
        private boolean mDisableValueLogging = false;
        private SettingsDropdownVisibilityHandler mDropdownVisibilityHandler;
        private Map<T, Boolean> mFullColorIconMap;
        private GetValueHandler<T> mGetValueHandler;
        private Map<T, Integer> mIconMap;
        private List<T> mItems;
        private OnSelectHandler<T> mOnSelectHandler;

        @Nullable
        private String mPlaceholder;
        private T mSelectedItem;
        private Map<T, Integer> mSubtitleMap;
        private Map<T, ?> mTitleMap;

        public Builder<T> withItems(List<T> list) {
            this.mItems = list;
            return this;
        }

        public Builder<T> withItems(T[] tArr) {
            this.mItems = Arrays.asList(tArr);
            return this;
        }

        public Builder<T> withTitleMap(Map<T, ?> map) {
            this.mTitleMap = map;
            return this;
        }

        public Builder<T> withSubtitleMap(Map<T, Integer> map) {
            this.mSubtitleMap = map;
            return this;
        }

        public Builder<T> withIconMap(Map<T, Integer> map) {
            this.mIconMap = map;
            return this;
        }

        public Builder<T> withFullColorIconMap(Map<T, Boolean> map) {
            this.mFullColorIconMap = map;
            return this;
        }

        public Builder<T> withSelectedItem(T t) {
            this.mSelectedItem = t;
            return this;
        }

        public Builder<T> withGetValue(GetValueHandler<T> getValueHandler) {
            this.mGetValueHandler = getValueHandler;
            return this;
        }

        public Builder<T> withOnSelectHandler(OnSelectHandler<T> onSelectHandler) {
            this.mOnSelectHandler = onSelectHandler;
            return this;
        }

        public Builder<T> withDropdownVisibilityHandler(SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler) {
            this.mDropdownVisibilityHandler = settingsDropdownVisibilityHandler;
            return this;
        }

        public Builder<T> withDisableValueLogging(boolean z) {
            this.mDisableValueLogging = z;
            return this;
        }

        public Builder<T> withPlaceholder(@Nullable String str) {
            this.mPlaceholder = str;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType.Builder
        public BaseUISettingsActionType build() {
            return new SettingsDropdownActionType(this.mItems, this.mTitleMap, this.mSubtitleMap, this.mIconMap, this.mFullColorIconMap, this.mSelectedItem, this.mOnSelectHandler, this.mGetValueHandler, this.mDropdownVisibilityHandler, this.mDisableValueLogging, this.mPlaceholder);
        }
    }
}
