package com.oculus.ocui;

import X.AbstractC06960gs;
import X.AnonymousClass000;
import X.C01860Id;
import X.C06920gn;
import X.C0h0;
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
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.fitnesstracker.R;
import com.oculus.ocui.logging.OCSelectLogger;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class OCDropdownAdapter extends C0h0 {
    public List mBadgedItems;
    public final Context mContext;
    public List mDisabledItems;
    public final OCDropdown mDropdown;
    public OCEventHandler mEventHandler;
    public Map mFullColorIconMap;
    public Map mIconMap;
    public int mIconSizeDp;
    public final int mIconSpacingHorizontal;
    public final int mItemDrawableRes;
    public List mItems;
    public OCSelectLogger mLogger;
    public View.OnHoverListener mOnHoverDisabledItemListener;
    public Function mOnItemClick;
    public Map mRightIconMap;
    public Object mSelectedItem;
    public Map mSubtitleMap;
    public final int mTextSpacingHorizontal;
    public Map mTitleMap;

    public class ContextMenuItemViewHolder extends AbstractC06960gs {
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
            C01860Id.A03(findViewById, "View @id/context_menu_item should be present");
            this.contextMenuItem = (ConstraintLayout) findViewById;
            View findViewById2 = view.findViewById(R.id.item_text_container);
            C01860Id.A03(findViewById2, "View @id/item_text_container should be present");
            this.itemTextContainer = (ConstraintLayout) findViewById2;
            View findViewById3 = view.findViewById(R.id.item_title);
            C01860Id.A03(findViewById3, "View @id/item_title should be present");
            this.itemTitle = (TextView) findViewById3;
            View findViewById4 = view.findViewById(R.id.item_subtitle);
            C01860Id.A03(findViewById4, "View @id/item_subtitle should be present");
            this.itemSubtitle = (TextView) findViewById4;
            View findViewById5 = view.findViewById(R.id.item_icon_container);
            C01860Id.A03(findViewById5, "View @id/item_icon_container should be present");
            this.itemIconContainer = (FrameLayout) findViewById5;
            View findViewById6 = view.findViewById(R.id.item_icon);
            C01860Id.A03(findViewById6, "View @id/item_icon should be present");
            this.itemIcon = (ImageView) findViewById6;
            View findViewById7 = view.findViewById(R.id.item_right_icon);
            C01860Id.A03(findViewById7, "View @id/item_right_icon should be present");
            this.itemRightIcon = (ImageView) findViewById7;
        }
    }

    private int getItemPosition(Object obj) {
        List list;
        if (obj == null || (list = this.mItems) == null) {
            return -1;
        }
        return list.indexOf(obj);
    }

    private void initializeClickListener(final Object obj, ConstraintLayout constraintLayout) {
        constraintLayout.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCDropdownAdapter$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCDropdownAdapter.this.m30x4e8b54(obj, view);
            }
        });
    }

    private void initializeHoverListener(final Object obj, final ConstraintLayout constraintLayout, final TextView textView) {
        constraintLayout.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCDropdownAdapter$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCDropdownAdapter.this.m31xb6bf90c9(obj, constraintLayout, textView, view, motionEvent);
            }
        });
    }

    public void clearDisabledItems() {
        List list = this.mDisabledItems;
        if (list == null || list.isEmpty()) {
            return;
        }
        Iterator it = this.mDisabledItems.iterator();
        while (it.hasNext()) {
            refreshUIForItem(it.next());
        }
        this.mDisabledItems.clear();
    }

    public Drawable getIconMapDrawableForItem(Object obj) {
        Map map = this.mIconMap;
        if (map != null) {
            return (Drawable) map.get(obj);
        }
        return null;
    }

    public Object getItem(int i) {
        List list = this.mItems;
        if (list != null) {
            return list.get(i);
        }
        return null;
    }

    @Override // X.C0h0
    public int getItemCount() {
        List list = this.mItems;
        if (list != null) {
            return list.size();
        }
        return 0;
    }

    public String getTitleForItem(Object obj, String str) {
        Map map = this.mTitleMap;
        if (map != null) {
            return (String) map.getOrDefault(obj, str);
        }
        return null;
    }

    public boolean hasItemInFullColorIconMap(Object obj) {
        Map map = this.mFullColorIconMap;
        if (map != null) {
            return AnonymousClass000.A1V(map.getOrDefault(obj, false));
        }
        return false;
    }

    public boolean isIconMapEmpty() {
        Map map = this.mIconMap;
        return map == null || map.isEmpty();
    }

    public boolean isItemDisabled(Object obj) {
        List list = this.mDisabledItems;
        return list != null && list.contains(obj);
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0106, code lost:
    
        if (r1 == false) goto L30;
     */
    @Override // X.C0h0
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onBindViewHolder(X.AbstractC06960gs r13, int r14) {
        /*
            Method dump skipped, instructions count: 376
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCDropdownAdapter.onBindViewHolder(X.0gs, int):void");
    }

    @Override // X.C0h0
    public AbstractC06960gs onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new ContextMenuItemViewHolder(LayoutInflater.from(this.mContext).inflate(R.layout.occontext_menu_item, viewGroup, false));
    }

    @Override // X.C0h0
    public void onViewRecycled(AbstractC06960gs abstractC06960gs) {
        if (abstractC06960gs instanceof ContextMenuItemViewHolder) {
            ((ContextMenuItemViewHolder) abstractC06960gs).cleanUp();
        }
    }

    public void setBadgedItem(Object obj) {
        List list = this.mBadgedItems;
        if (list == null) {
            list = AnonymousClass000.A0i();
            this.mBadgedItems = list;
        }
        if (list.contains(obj)) {
            return;
        }
        this.mBadgedItems.add(obj);
        refreshUIForItem(obj);
    }

    public void setDisabledItem(Object obj) {
        List list = this.mDisabledItems;
        if (list == null) {
            list = AnonymousClass000.A0i();
            this.mDisabledItems = list;
        }
        if (list.contains(obj)) {
            return;
        }
        this.mDisabledItems.add(obj);
        refreshUIForItem(obj);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setFullColorIconMap(Map map) {
        this.mFullColorIconMap = map;
    }

    public void setIconMap(Map map) {
        if (map == null || map.isEmpty()) {
            Map map2 = this.mIconMap;
            if (map2 != null) {
                map2.clear();
                return;
            }
            return;
        }
        Object next = map.values().iterator().next();
        if (!(next instanceof Integer)) {
            if (next instanceof Drawable) {
                this.mIconMap = map;
                return;
            }
            return;
        }
        Map map3 = this.mIconMap;
        if (map3 == null) {
            map3 = AnonymousClass000.A0j();
            this.mIconMap = map3;
        }
        map3.clear();
        Iterator A0X = C06920gn.A0X(map);
        while (A0X.hasNext()) {
            Object next2 = A0X.next();
            if (map.get(next2) != null) {
                this.mIconMap.put(next2, this.mContext.getDrawable(AnonymousClass000.A06(map.get(next2))));
            }
        }
    }

    public void setIconSizeDp(int i) {
        this.mIconSizeDp = i;
    }

    public void setItems(List list) {
        this.mItems = list;
        notifyDataSetChanged();
    }

    public void setLogger(OCSelectLogger oCSelectLogger) {
        this.mLogger = oCSelectLogger;
    }

    public void setOnHoverDisabledItemListener(View.OnHoverListener onHoverListener) {
        this.mOnHoverDisabledItemListener = onHoverListener;
    }

    public void setOnItemClick(Function function) {
        this.mOnItemClick = function;
    }

    public void setRightIconMap(Map map) {
        if (map == null || map.isEmpty()) {
            Map map2 = this.mRightIconMap;
            if (map2 != null) {
                map2.clear();
                return;
            }
            return;
        }
        if (map.values().iterator().next() instanceof Integer) {
            Map map3 = this.mRightIconMap;
            if (map3 == null) {
                map3 = AnonymousClass000.A0j();
                this.mRightIconMap = map3;
            }
            map3.clear();
            Iterator A0X = C06920gn.A0X(map);
            while (A0X.hasNext()) {
                Object next = A0X.next();
                if (map.get(next) != null) {
                    this.mRightIconMap.put(next, this.mContext.getDrawable(AnonymousClass000.A06(map.get(next))));
                }
            }
        }
    }

    public void setSelectedItem(Object obj) {
        refreshUIForItem(this.mSelectedItem);
        refreshUIForItem(obj);
        this.mSelectedItem = obj;
    }

    public void setSubtitleMap(Map map) {
        if (map == null || map.isEmpty()) {
            Map map2 = this.mSubtitleMap;
            if (map2 != null) {
                map2.clear();
                return;
            }
            return;
        }
        Object next = map.values().iterator().next();
        if (!(next instanceof Integer)) {
            if (next instanceof String) {
                this.mSubtitleMap = map;
                return;
            }
            return;
        }
        Map map3 = this.mSubtitleMap;
        if (map3 == null) {
            map3 = AnonymousClass000.A0j();
            this.mSubtitleMap = map3;
        }
        map3.clear();
        Iterator A0X = C06920gn.A0X(map);
        while (A0X.hasNext()) {
            Object next2 = A0X.next();
            if (map.get(next2) != null) {
                this.mSubtitleMap.put(next2, this.mContext.getResources().getString(AnonymousClass000.A06(map.get(next2))));
            }
        }
    }

    public void setTitleMap(Map map) {
        if (map == null || map.isEmpty()) {
            Map map2 = this.mTitleMap;
            if (map2 != null) {
                map2.clear();
                return;
            }
            return;
        }
        Object next = map.values().iterator().next();
        if (!(next instanceof Integer)) {
            if (next instanceof String) {
                this.mTitleMap = map;
                return;
            }
            return;
        }
        Map map3 = this.mTitleMap;
        if (map3 == null) {
            map3 = AnonymousClass000.A0j();
            this.mTitleMap = map3;
        }
        map3.clear();
        Iterator A0X = C06920gn.A0X(map);
        while (A0X.hasNext()) {
            Object next2 = A0X.next();
            if (map.get(next2) != null) {
                this.mTitleMap.put(next2, this.mContext.getResources().getString(AnonymousClass000.A06(map.get(next2))));
            }
        }
    }

    public void setUnbadgedItem(Object obj) {
        List list = this.mBadgedItems;
        if (list == null || !list.contains(obj)) {
            return;
        }
        this.mBadgedItems.remove(obj);
        refreshUIForItem(obj);
    }

    public OCDropdownAdapter(Context context, OCDropdown oCDropdown) {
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

    /* renamed from: lambda$initializeClickListener$0$com-oculus-ocui-OCDropdownAdapter, reason: not valid java name */
    public /* synthetic */ void m30x4e8b54(Object obj, View view) {
        if (isItemDisabled(obj)) {
            return;
        }
        OCSelectLogger oCSelectLogger = this.mLogger;
        if (oCSelectLogger != null) {
            oCSelectLogger.onLogOptionSelected(this.mSelectedItem, obj);
        }
        Function function = this.mOnItemClick;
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
    /* renamed from: lambda$initializeHoverListener$1$com-oculus-ocui-OCDropdownAdapter, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean m31xb6bf90c9(java.lang.Object r5, androidx.constraintlayout.widget.ConstraintLayout r6, android.widget.TextView r7, android.view.View r8, android.view.MotionEvent r9) {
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
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCDropdownAdapter.m31xb6bf90c9(java.lang.Object, androidx.constraintlayout.widget.ConstraintLayout, android.widget.TextView, android.view.View, android.view.MotionEvent):boolean");
    }

    public void refreshUIForItem(Object obj) {
        int itemPosition = getItemPosition(obj);
        if (itemPosition > -1) {
            notifyItemChanged(itemPosition);
        }
    }
}
