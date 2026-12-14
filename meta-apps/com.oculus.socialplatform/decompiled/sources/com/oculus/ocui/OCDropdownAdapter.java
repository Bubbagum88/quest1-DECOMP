package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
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
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.logging.OCSelectLogger;
import com.oculus.socialplatform.R;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C02600bf;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Jy;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCDropdownAdapter<T> extends C4Jy<C4Y1> {

    @Nullable
    public List<T> mBadgedItems;
    public final Context mContext;

    @Nullable
    public List<T> mDisabledItems;
    public final OCDropdown<T> mDropdown;

    @Nullable
    public OCEventHandler mEventHandler;

    @Nullable
    public Map<T, Boolean> mFullColorIconMap;

    @Nullable
    public Map<T, Drawable> mIconMap;
    public int mIconSizeDp;
    public final int mIconSpacingHorizontal;

    @DrawableRes
    public final int mItemDrawableRes;

    @Nullable
    public List<T> mItems;

    @Nullable
    public OCSelectLogger<T> mLogger;

    @Nullable
    public View.OnHoverListener mOnHoverDisabledItemListener;

    @Nullable
    public Function<T, ?> mOnItemClick;

    @Nullable
    public Map<T, Drawable> mRightIconMap;

    @Nullable
    public T mSelectedItem;

    @Nullable
    public Map<T, String> mSubtitleMap;
    public final int mTextSpacingHorizontal;

    @Nullable
    public Map<T, String> mTitleMap;

    public static class ContextMenuItemViewHolder extends C4Y1 {
        public ConstraintLayout contextMenuItem;
        public ImageView itemIcon;
        public FrameLayout itemIconContainer;
        public ImageView itemRightIcon;
        public TextView itemSubtitle;
        public ConstraintLayout itemTextContainer;
        public TextView itemTitle;

        public void cleanUp() {
            this.contextMenuItem.setClickable(true);
            this.contextMenuItem.setOnHoverListener(null);
        }

        public ContextMenuItemViewHolder(View view) {
            super(view);
            View findViewById = view.findViewById(R.id.context_menu_item);
            C02600bf.A01(findViewById, "View @id/context_menu_item should be present");
            this.contextMenuItem = (ConstraintLayout) findViewById;
            View findViewById2 = view.findViewById(R.id.item_text_container);
            C02600bf.A01(findViewById2, "View @id/item_text_container should be present");
            this.itemTextContainer = (ConstraintLayout) findViewById2;
            View findViewById3 = view.findViewById(R.id.item_title);
            C02600bf.A01(findViewById3, "View @id/item_title should be present");
            this.itemTitle = (TextView) findViewById3;
            View findViewById4 = view.findViewById(R.id.item_subtitle);
            C02600bf.A01(findViewById4, "View @id/item_subtitle should be present");
            this.itemSubtitle = (TextView) findViewById4;
            View findViewById5 = view.findViewById(R.id.item_icon_container);
            C02600bf.A01(findViewById5, "View @id/item_icon_container should be present");
            this.itemIconContainer = (FrameLayout) findViewById5;
            View findViewById6 = view.findViewById(R.id.item_icon);
            C02600bf.A01(findViewById6, "View @id/item_icon should be present");
            this.itemIcon = (ImageView) findViewById6;
            View findViewById7 = view.findViewById(R.id.item_right_icon);
            C02600bf.A01(findViewById7, "View @id/item_right_icon should be present");
            this.itemRightIcon = (ImageView) findViewById7;
        }
    }

    private int getItemPosition(@Nullable T t) {
        List<T> list;
        if (t == null || (list = this.mItems) == null) {
            return -1;
        }
        return list.indexOf(t);
    }

    private void initializeClickListener(final T t, ConstraintLayout constraintLayout) {
        constraintLayout.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCDropdownAdapter$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCDropdownAdapter.this.m294x4e8b54(t, view);
            }
        });
    }

    private void initializeHoverListener(final T t, final ConstraintLayout constraintLayout, final TextView textView) {
        constraintLayout.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCDropdownAdapter$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCDropdownAdapter.this.m295xb6bf90c9(t, constraintLayout, textView, view, motionEvent);
            }
        });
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

    @Nullable
    public Drawable getIconMapDrawableForItem(T t) {
        Map<T, Drawable> map = this.mIconMap;
        if (map != null) {
            return map.get(t);
        }
        return null;
    }

    @Nullable
    public T getItem(int i) {
        List<T> list = this.mItems;
        if (list != null) {
            return list.get(i);
        }
        return null;
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        List<T> list = this.mItems;
        if (list != null) {
            return list.size();
        }
        return 0;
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
            return AnonymousClass001.A1Y(map.getOrDefault(t, false));
        }
        return false;
    }

    public boolean isIconMapEmpty() {
        Map<T, Drawable> map = this.mIconMap;
        return map == null || map.isEmpty();
    }

    public boolean isItemDisabled(T t) {
        List<T> list = this.mDisabledItems;
        return list != null && list.contains(t);
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0106, code lost:
    
        if (r1 == false) goto L30;
     */
    @Override // kotlin.C4Jy
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onBindViewHolder(kotlin.C4Y1 r13, int r14) {
        /*
            Method dump skipped, instructions count: 376
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCDropdownAdapter.onBindViewHolder(X.4Y1, int):void");
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new ContextMenuItemViewHolder(C1Ge.A0I(LayoutInflater.from(this.mContext), viewGroup, R.layout.occontext_menu_item));
    }

    @Override // kotlin.C4Jy
    public void onViewRecycled(C4Y1 c4y1) {
        if (c4y1 instanceof ContextMenuItemViewHolder) {
            ((ContextMenuItemViewHolder) c4y1).cleanUp();
        }
    }

    public void setBadgedItem(T t) {
        List list = this.mBadgedItems;
        if (list == null) {
            list = AnonymousClass001.A0m();
            this.mBadgedItems = list;
        }
        if (list.contains(t)) {
            return;
        }
        this.mBadgedItems.add(t);
        refreshUIForItem(t);
    }

    public void setDisabledItem(T t) {
        List list = this.mDisabledItems;
        if (list == null) {
            list = AnonymousClass001.A0m();
            this.mDisabledItems = list;
        }
        if (list.contains(t)) {
            return;
        }
        this.mDisabledItems.add(t);
        refreshUIForItem(t);
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setFullColorIconMap(@Nullable Map<T, Boolean> map) {
        this.mFullColorIconMap = map;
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
        Object next = C1Gc.A13(map).next();
        if (!(next instanceof Integer)) {
            if (next instanceof Drawable) {
                this.mIconMap = map;
                return;
            }
            return;
        }
        Map map3 = this.mIconMap;
        if (map3 == null) {
            map3 = AnonymousClass001.A0p();
            this.mIconMap = map3;
        }
        map3.clear();
        Iterator A0u = C1Gd.A0u(map);
        while (A0u.hasNext()) {
            Object next2 = A0u.next();
            if (map.get(next2) != null) {
                this.mIconMap.put(next2, this.mContext.getDrawable(C1Gc.A07(map.get(next2))));
            }
        }
    }

    public void setIconSizeDp(int i) {
        this.mIconSizeDp = i;
    }

    @SuppressLint({"NotifyDataSetChanged"})
    public void setItems(@Nullable List<T> list) {
        this.mItems = list;
        notifyDataSetChanged();
    }

    public void setLogger(OCSelectLogger<T> oCSelectLogger) {
        this.mLogger = oCSelectLogger;
    }

    public void setOnHoverDisabledItemListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mOnHoverDisabledItemListener = onHoverListener;
    }

    public void setOnItemClick(@Nullable Function<T, ?> function) {
        this.mOnItemClick = function;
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
        if (C1Gc.A13(map).next() instanceof Integer) {
            Map map3 = this.mRightIconMap;
            if (map3 == null) {
                map3 = AnonymousClass001.A0p();
                this.mRightIconMap = map3;
            }
            map3.clear();
            Iterator A0u = C1Gd.A0u(map);
            while (A0u.hasNext()) {
                Object next = A0u.next();
                if (map.get(next) != null) {
                    this.mRightIconMap.put(next, this.mContext.getDrawable(C1Gc.A07(map.get(next))));
                }
            }
        }
    }

    public void setSelectedItem(@Nullable T t) {
        refreshUIForItem(this.mSelectedItem);
        refreshUIForItem(t);
        this.mSelectedItem = t;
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
        Object next = C1Gc.A13(map).next();
        if (!(next instanceof Integer)) {
            if (next instanceof String) {
                this.mSubtitleMap = map;
                return;
            }
            return;
        }
        Map map3 = this.mSubtitleMap;
        if (map3 == null) {
            map3 = AnonymousClass001.A0p();
            this.mSubtitleMap = map3;
        }
        map3.clear();
        Iterator A0u = C1Gd.A0u(map);
        while (A0u.hasNext()) {
            Object next2 = A0u.next();
            if (map.get(next2) != null) {
                this.mSubtitleMap.put(next2, this.mContext.getResources().getString(C1Gc.A07(map.get(next2))));
            }
        }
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
        Object next = C1Gc.A13(map).next();
        if (!(next instanceof Integer)) {
            if (next instanceof String) {
                this.mTitleMap = map;
                return;
            }
            return;
        }
        Map map3 = this.mTitleMap;
        if (map3 == null) {
            map3 = AnonymousClass001.A0p();
            this.mTitleMap = map3;
        }
        map3.clear();
        Iterator A0u = C1Gd.A0u(map);
        while (A0u.hasNext()) {
            Object next2 = A0u.next();
            if (map.get(next2) != null) {
                this.mTitleMap.put(next2, this.mContext.getResources().getString(C1Gc.A07(map.get(next2))));
            }
        }
    }

    public void setUnbadgedItem(T t) {
        List<T> list = this.mBadgedItems;
        if (list == null || !list.contains(t)) {
            return;
        }
        this.mBadgedItems.remove(t);
        refreshUIForItem(t);
    }

    public OCDropdownAdapter(Context context, OCDropdown<T> oCDropdown) {
        this.mContext = context;
        this.mDropdown = oCDropdown;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(null, com.oculus.common.ocui.R.styleable.OCContextMenu, R.attr.ocContextMenuStyle, 0);
        try {
            int resourceId = obtainStyledAttributes.getResourceId(1, -1);
            this.mIconSpacingHorizontal = obtainStyledAttributes.getDimensionPixelSize(0, 0);
            this.mTextSpacingHorizontal = obtainStyledAttributes.getDimensionPixelSize(2, 0);
            this.mItemDrawableRes = resourceId == -1 ? R.drawable.occontext_menu_item : resourceId;
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* renamed from: lambda$initializeClickListener$0$com-oculus-ocui-OCDropdownAdapter, reason: not valid java name */
    public /* synthetic */ void m294x4e8b54(Object obj, View view) {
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

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0020, code lost:
    
        if (r3 == false) goto L14;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* renamed from: lambda$initializeHoverListener$1$com-oculus-ocui-OCDropdownAdapter, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean m295xb6bf90c9(java.lang.Object r5, androidx.constraintlayout.widget.ConstraintLayout r6, android.widget.TextView r7, android.view.View r8, android.view.MotionEvent r9) {
        /*
            r4 = this;
            boolean r3 = r4.isItemDisabled(r5)
            int r2 = r9.getActionMasked()
            r0 = 7
            r1 = 1
            if (r2 == r0) goto L34
            r0 = 9
            if (r2 == r0) goto L2a
            r0 = 10
            if (r2 != r0) goto L20
            r0 = 0
            r6.setHovered(r0)
            r6.setSelected(r0)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.END
        L1d:
            r7.setEllipsize(r0)
        L20:
            if (r3 == 0) goto L29
        L22:
            android.view.View$OnHoverListener r0 = r4.mOnHoverDisabledItemListener
            if (r0 == 0) goto L29
            r0.onHover(r8, r9)
        L29:
            return r1
        L2a:
            com.oculus.ocui.OCEventHandler r0 = r4.mEventHandler
            if (r0 == 0) goto L20
            if (r3 != 0) goto L22
            r0.onButtonEnter()
            return r1
        L34:
            if (r3 != 0) goto L39
            r6.setHovered(r1)
        L39:
            r6.setSelected(r1)
            android.text.TextUtils$TruncateAt r0 = android.text.TextUtils.TruncateAt.MARQUEE
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCDropdownAdapter.m295xb6bf90c9(java.lang.Object, androidx.constraintlayout.widget.ConstraintLayout, android.widget.TextView, android.view.View, android.view.MotionEvent):boolean");
    }

    public void refreshUIForItem(T t) {
        int itemPosition = getItemPosition(t);
        if (itemPosition > -1) {
            notifyItemChanged(itemPosition);
        }
    }
}
