package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.core.content.ContextCompat;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.logging.OCSelectLogger;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCDropdownAdapter<T> extends RecyclerView.Adapter<RecyclerView.ViewHolder> {

    @Nullable
    private List<T> mBadgedItems;
    private final Context mContext;

    @Nullable
    private List<T> mDisabledItems;
    private final OCDropdown<T> mDropdown;

    @Nullable
    private OCEventHandler mEventHandler;

    @Nullable
    private Map<T, Boolean> mFullColorIconMap;

    @Nullable
    private Map<T, Drawable> mIconMap;
    private int mIconSizeDp;
    private final int mIconSpacingHorizontal;

    @DrawableRes
    private final int mItemDrawableRes;

    @Nullable
    private List<T> mItems;

    @Nullable
    private OCSelectLogger<T> mLogger;

    @Nullable
    private View.OnHoverListener mOnHoverDisabledItemListener;

    @Nullable
    private Function<T, ?> mOnItemClick;

    @Nullable
    private Map<T, Drawable> mRightIconMap;

    @Nullable
    private T mSelectedItem;

    @Nullable
    private Map<T, String> mSubtitleMap;
    private final int mTextSpacingHorizontal;

    @Nullable
    private Map<T, String> mTitleMap;

    public OCDropdownAdapter(Context context, OCDropdown<T> oCDropdown) {
        this.mContext = context;
        this.mDropdown = oCDropdown;
        TypedArray typedArrayObtainStyledAttributes = this.mContext.obtainStyledAttributes(null, R.styleable.OCContextMenu, R.attr.ocContextMenuStyle, 0);
        try {
            int resourceId = typedArrayObtainStyledAttributes.getResourceId(R.styleable.OCContextMenu_itemDrawable, -1);
            this.mIconSpacingHorizontal = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCContextMenu_iconSpacingHorizontal, 0);
            this.mTextSpacingHorizontal = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCContextMenu_textSpacingHorizontal, 0);
            this.mItemDrawableRes = resourceId == -1 ? R.drawable.occontext_menu_item : resourceId;
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        List<T> list = this.mItems;
        if (list != null) {
            return list.size();
        }
        return 0;
    }

    public static class ContextMenuItemViewHolder extends RecyclerView.ViewHolder {
        ConstraintLayout contextMenuItem;
        ImageView itemIcon;
        FrameLayout itemIconContainer;
        ImageView itemRightIcon;
        TextView itemSubtitle;
        ConstraintLayout itemTextContainer;
        TextView itemTitle;

        public ContextMenuItemViewHolder(View view) {
            super(view);
            this.contextMenuItem = (ConstraintLayout) Assertions.assertNotNull((ConstraintLayout) view.findViewById(R.id.context_menu_item), "View @id/context_menu_item should be present");
            this.itemTextContainer = (ConstraintLayout) Assertions.assertNotNull((ConstraintLayout) view.findViewById(R.id.item_text_container), "View @id/item_text_container should be present");
            this.itemTitle = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.item_title), "View @id/item_title should be present");
            this.itemSubtitle = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.item_subtitle), "View @id/item_subtitle should be present");
            this.itemIconContainer = (FrameLayout) Assertions.assertNotNull((FrameLayout) view.findViewById(R.id.item_icon_container), "View @id/item_icon_container should be present");
            this.itemIcon = (ImageView) Assertions.assertNotNull((ImageView) view.findViewById(R.id.item_icon), "View @id/item_icon should be present");
            this.itemRightIcon = (ImageView) Assertions.assertNotNull((ImageView) view.findViewById(R.id.item_right_icon), "View @id/item_right_icon should be present");
        }

        public void cleanUp() {
            this.contextMenuItem.setClickable(true);
            this.contextMenuItem.setOnHoverListener(null);
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new ContextMenuItemViewHolder(LayoutInflater.from(this.mContext).inflate(R.layout.occontext_menu_item, viewGroup, false));
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onViewRecycled(RecyclerView.ViewHolder viewHolder) {
        super.onViewRecycled(viewHolder);
        if (viewHolder instanceof ContextMenuItemViewHolder) {
            ((ContextMenuItemViewHolder) viewHolder).cleanUp();
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
        int i2;
        int i3;
        int i4;
        List<T> list = this.mItems;
        if (list == null) {
            return;
        }
        T t = list.get(i);
        ContextMenuItemViewHolder contextMenuItemViewHolder = (ContextMenuItemViewHolder) viewHolder;
        if (this.mTitleMap == null) {
            this.mTitleMap = new HashMap();
        }
        contextMenuItemViewHolder.itemTitle.setText(this.mTitleMap.get(t));
        FrameLayout frameLayout = contextMenuItemViewHolder.itemIconContainer;
        ConstraintLayout constraintLayout = contextMenuItemViewHolder.itemTextContainer;
        ConstraintLayout.LayoutParams layoutParams = (ConstraintLayout.LayoutParams) constraintLayout.getLayoutParams();
        Map<T, Drawable> map = this.mIconMap;
        boolean z = false;
        if (map == null || map.get(t) == null) {
            frameLayout.setVisibility(8);
            i2 = this.mTextSpacingHorizontal;
        } else {
            frameLayout.setVisibility(0);
            if (this.mIconSizeDp > 0) {
                ViewGroup.LayoutParams layoutParams2 = contextMenuItemViewHolder.itemIcon.getLayoutParams();
                int i5 = this.mIconSizeDp;
                layoutParams2.height = i5;
                layoutParams2.width = i5;
                contextMenuItemViewHolder.itemIcon.setLayoutParams(layoutParams2);
            }
            contextMenuItemViewHolder.itemIcon.setImageDrawable(this.mIconMap.get(t));
            i2 = this.mIconSpacingHorizontal;
            ConstraintLayout.LayoutParams layoutParams3 = (ConstraintLayout.LayoutParams) frameLayout.getLayoutParams();
            layoutParams3.setMarginStart(i2);
            frameLayout.setLayoutParams(layoutParams3);
        }
        layoutParams.setMarginStart(i2);
        constraintLayout.setLayoutParams(layoutParams);
        ConstraintLayout constraintLayout2 = contextMenuItemViewHolder.contextMenuItem;
        TextView textView = contextMenuItemViewHolder.itemTitle;
        TextView textView2 = contextMenuItemViewHolder.itemSubtitle;
        ViewGroup.LayoutParams layoutParams4 = constraintLayout2.getLayoutParams();
        Map<T, String> map2 = this.mSubtitleMap;
        if (map2 == null || map2.get(t) == null) {
            layoutParams4.height = (int) this.mContext.getResources().getDimension(R.dimen.occontext_menu_item_height_regular);
            textView2.setVisibility(8);
        } else {
            layoutParams4.height = (int) this.mContext.getResources().getDimension(R.dimen.occontext_menu_item_height_large);
            textView2.setVisibility(0);
            textView2.setText(this.mSubtitleMap.get(t));
        }
        constraintLayout2.setLayoutParams(layoutParams4);
        int i6 = this.mItemDrawableRes;
        if (t == this.mSelectedItem) {
            i3 = R.attr.ocPrimaryButtonText;
            i4 = R.attr.ocControlIcon;
        } else {
            i3 = R.attr.ocSecondaryButtonText;
            i4 = R.attr.ocPrimaryIcon;
        }
        initializeClickListener(t, constraintLayout2);
        initializeHoverListener(t, constraintLayout2, textView);
        if (isItemDisabled(t)) {
            i3 = R.attr.ocDisabledText;
            i6 = 0;
        }
        TypedValue typedValue = new TypedValue();
        this.mContext.getTheme().resolveAttribute(i3, typedValue, true);
        textView.setTextColor(typedValue.data);
        textView.setEllipsize(TextUtils.TruncateAt.END);
        textView2.setTextColor(typedValue.data);
        textView2.setAlpha(0.6f);
        constraintLayout2.setActivated(t == this.mSelectedItem);
        constraintLayout2.setBackgroundResource(i6);
        constraintLayout2.setHovered(false);
        constraintLayout2.setSelected(false);
        FrameLayout frameLayout2 = contextMenuItemViewHolder.itemIconContainer;
        List<T> list2 = this.mBadgedItems;
        frameLayout2.setActivated(list2 != null && list2.contains(t));
        Map<T, Drawable> map3 = this.mRightIconMap;
        if (map3 == null || map3.get(t) == null) {
            contextMenuItemViewHolder.itemRightIcon.setVisibility(8);
        } else {
            contextMenuItemViewHolder.itemRightIcon.setVisibility(0);
            contextMenuItemViewHolder.itemRightIcon.setImageDrawable(this.mRightIconMap.get(t));
        }
        Map<T, Boolean> map4 = this.mFullColorIconMap;
        if (map4 != null && map4.getOrDefault(t, false).booleanValue()) {
            z = true;
        }
        ColorStateList colorStateListValueOf = null;
        if (!z) {
            this.mContext.getTheme().resolveAttribute(i4, typedValue, true);
            colorStateListValueOf = ColorStateList.valueOf(typedValue.data);
        }
        contextMenuItemViewHolder.itemIcon.setImageTintList(colorStateListValueOf);
        contextMenuItemViewHolder.itemRightIcon.setImageTintList(colorStateListValueOf);
    }

    private void initializeClickListener(final T t, ConstraintLayout constraintLayout) {
        constraintLayout.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCDropdownAdapter$SN7wAT_XTiwJZ-ZGVfhQdgof6GA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeClickListener$0$OCDropdownAdapter(t, view);
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    public /* synthetic */ void lambda$initializeClickListener$0$OCDropdownAdapter(Object obj, View view) {
        if (isItemDisabled(obj)) {
            return;
        }
        OCSelectLogger<T> oCSelectLogger = this.mLogger;
        if (oCSelectLogger != null) {
            oCSelectLogger.onLogOptionSelected(this.mSelectedItem, obj);
        }
        Function<T, ?> function = this.mOnItemClick;
        if (function != null) {
            function.apply(obj);
        }
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        this.mDropdown.dismiss();
    }

    private void initializeHoverListener(final T t, final ConstraintLayout constraintLayout, final TextView textView) {
        constraintLayout.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCDropdownAdapter$fYI0f5I3EXmlHPgYCG19M52GB-8
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeHoverListener$1$OCDropdownAdapter(t, constraintLayout, textView, view, motionEvent);
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    public /* synthetic */ boolean lambda$initializeHoverListener$1$OCDropdownAdapter(Object obj, ConstraintLayout constraintLayout, TextView textView, View view, MotionEvent motionEvent) {
        View.OnHoverListener onHoverListener;
        boolean zIsItemDisabled = isItemDisabled(obj);
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 7) {
            if (!zIsItemDisabled) {
                constraintLayout.setHovered(true);
            }
            constraintLayout.setSelected(true);
            textView.setEllipsize(TextUtils.TruncateAt.MARQUEE);
        } else if (actionMasked == 9) {
            OCEventHandler oCEventHandler = this.mEventHandler;
            if (oCEventHandler != null && !zIsItemDisabled) {
                oCEventHandler.onButtonEnter();
            }
        } else if (actionMasked == 10) {
            constraintLayout.setHovered(false);
            constraintLayout.setSelected(false);
            textView.setEllipsize(TextUtils.TruncateAt.END);
        }
        if (zIsItemDisabled && (onHoverListener = this.mOnHoverDisabledItemListener) != null) {
            onHoverListener.onHover(view, motionEvent);
        }
        return true;
    }

    @Nullable
    public T getItem(int i) {
        List<T> list = this.mItems;
        if (list != null) {
            return list.get(i);
        }
        return null;
    }

    private int getItemPosition(@Nullable T t) {
        List<T> list;
        if (t == null || (list = this.mItems) == null) {
            return -1;
        }
        return list.indexOf(t);
    }

    public boolean isIconMapEmpty() {
        Map<T, Drawable> map = this.mIconMap;
        return map == null || map.isEmpty();
    }

    @Nullable
    public Drawable getIconMapDrawableForItem(T t) {
        Map<T, Drawable> map = this.mIconMap;
        if (map != null) {
            return map.get(t);
        }
        return null;
    }

    @Nullable
    public String getTitleForItem(T t, @Nullable String str) {
        Map<T, String> map = this.mTitleMap;
        if (map != null) {
            return map.getOrDefault(t, str);
        }
        return null;
    }

    public boolean hasItemInFullColorIconMap(T t) {
        Map<T, Boolean> map = this.mFullColorIconMap;
        if (map != null) {
            return map.getOrDefault(t, false).booleanValue();
        }
        return false;
    }

    public boolean isItemDisabled(T t) {
        List<T> list = this.mDisabledItems;
        return list != null && list.contains(t);
    }

    @SuppressLint({"NotifyDataSetChanged"})
    public void setItems(@Nullable List<T> list) {
        this.mItems = list;
        notifyDataSetChanged();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void setTitleMap(@Nullable Map<T, ?> map) {
        if (map == 0 || map.isEmpty()) {
            Map<T, String> map2 = this.mTitleMap;
            if (map2 != null) {
                map2.clear();
                return;
            }
            return;
        }
        Object next = map.values().iterator().next();
        if (next instanceof Integer) {
            if (this.mTitleMap == null) {
                this.mTitleMap = new HashMap();
            }
            this.mTitleMap.clear();
            for (Object obj : map.keySet()) {
                if (map.get(obj) != null) {
                    this.mTitleMap.put(obj, this.mContext.getResources().getString(((Integer) map.get(obj)).intValue()));
                }
            }
            return;
        }
        if (next instanceof String) {
            this.mTitleMap = map;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void setSubtitleMap(@Nullable Map<T, ?> map) {
        if (map == 0 || map.isEmpty()) {
            Map<T, String> map2 = this.mSubtitleMap;
            if (map2 != null) {
                map2.clear();
                return;
            }
            return;
        }
        Object next = map.values().iterator().next();
        if (next instanceof Integer) {
            if (this.mSubtitleMap == null) {
                this.mSubtitleMap = new HashMap();
            }
            this.mSubtitleMap.clear();
            for (Object obj : map.keySet()) {
                if (map.get(obj) != null) {
                    this.mSubtitleMap.put(obj, this.mContext.getResources().getString(((Integer) map.get(obj)).intValue()));
                }
            }
            return;
        }
        if (next instanceof String) {
            this.mSubtitleMap = map;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void setIconMap(@Nullable Map<T, ?> map) {
        if (map == 0 || map.isEmpty()) {
            Map<T, Drawable> map2 = this.mIconMap;
            if (map2 != null) {
                map2.clear();
                return;
            }
            return;
        }
        Object next = map.values().iterator().next();
        if (next instanceof Integer) {
            if (this.mIconMap == null) {
                this.mIconMap = new HashMap();
            }
            this.mIconMap.clear();
            for (Object obj : map.keySet()) {
                if (map.get(obj) != null) {
                    this.mIconMap.put(obj, ContextCompat.getDrawable(this.mContext, ((Integer) map.get(obj)).intValue()));
                }
            }
            return;
        }
        if (next instanceof Drawable) {
            this.mIconMap = map;
        }
    }

    public void setRightIconMap(@Nullable Map<T, ?> map) {
        if (map == null || map.isEmpty()) {
            Map<T, Drawable> map2 = this.mRightIconMap;
            if (map2 != null) {
                map2.clear();
                return;
            }
            return;
        }
        if (map.values().iterator().next() instanceof Integer) {
            if (this.mRightIconMap == null) {
                this.mRightIconMap = new HashMap();
            }
            this.mRightIconMap.clear();
            for (T t : map.keySet()) {
                if (map.get(t) != null) {
                    this.mRightIconMap.put(t, ContextCompat.getDrawable(this.mContext, ((Integer) map.get(t)).intValue()));
                }
            }
        }
    }

    public void setFullColorIconMap(@Nullable Map<T, Boolean> map) {
        this.mFullColorIconMap = map;
    }

    public void setIconSizeDp(int i) {
        this.mIconSizeDp = i;
    }

    public void setOnItemClick(@Nullable Function<T, ?> function) {
        this.mOnItemClick = function;
    }

    public void setOnHoverDisabledItemListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverDisabledItemListener = onHoverListener;
    }

    public void setSelectedItem(@Nullable T t) {
        refreshUIForItem(this.mSelectedItem);
        refreshUIForItem(t);
        this.mSelectedItem = t;
    }

    public void setBadgedItem(T t) {
        if (this.mBadgedItems == null) {
            this.mBadgedItems = new ArrayList();
        }
        if (this.mBadgedItems.contains(t)) {
            return;
        }
        this.mBadgedItems.add(t);
        refreshUIForItem(t);
    }

    public void setUnbadgedItem(T t) {
        List<T> list = this.mBadgedItems;
        if (list == null || !list.contains(t)) {
            return;
        }
        this.mBadgedItems.remove(t);
        refreshUIForItem(t);
    }

    public void setDisabledItem(T t) {
        if (this.mDisabledItems == null) {
            this.mDisabledItems = new ArrayList();
        }
        if (this.mDisabledItems.contains(t)) {
            return;
        }
        this.mDisabledItems.add(t);
        refreshUIForItem(t);
    }

    public void refreshUIForItem(T t) {
        int itemPosition = getItemPosition(t);
        if (itemPosition > -1) {
            notifyItemChanged(itemPosition);
        }
    }

    public void clearDisabledItems() {
        List<T> list = this.mDisabledItems;
        if (list == null || list.isEmpty()) {
            return;
        }
        Iterator<T> it = this.mDisabledItems.iterator();
        while (it.hasNext()) {
            refreshUIForItem(it.next());
        }
        this.mDisabledItems.clear();
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setLogger(OCSelectLogger<T> oCSelectLogger) {
        this.mLogger = oCSelectLogger;
    }
}
