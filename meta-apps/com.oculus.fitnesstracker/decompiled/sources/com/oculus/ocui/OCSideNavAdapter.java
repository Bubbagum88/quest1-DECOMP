package com.oculus.ocui;

import X.AbstractC06960gs;
import X.AnonymousClass000;
import X.C01860Id;
import X.C0h0;
import android.content.Context;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.drawerlayout.widget.DrawerLayout;
import com.oculus.fitnesstracker.R;
import java.util.Collections;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;

/* loaded from: classes2.dex */
public class OCSideNavAdapter extends C0h0 {
    public static final String TAG = "OCSideNavAdapter";
    public Integer itemBackgroundId;
    public Context mContext;
    public OCEventHandler mEventHandler;
    public final int mIconPadding;
    public final boolean mIsQdsEnabled;
    public ItemSelectListener mItemSelectListener;
    public Function mOnItemClick;
    public int mSelectedItemPosition = 0;
    public Typeface mBoldFont = null;
    public Typeface mNormalFont = null;
    public List mSideNavItems = Collections.emptyList();

    public interface ItemSelectListener {
        void onItemSelected(OCSideNavItem oCSideNavItem);
    }

    public int getPosition(OCSideNavItem oCSideNavItem) {
        for (int i = 0; i < this.mSideNavItems.size(); i++) {
            if (this.mSideNavItems.get(i) == oCSideNavItem) {
                return i;
            }
        }
        return -1;
    }

    public class SideNavViewHolder extends AbstractC06960gs {
        public OCTextView mItemBadgeText;
        public OCTextView mItemHeader;
        public OCTextView mItemSubTitle;
        public OCTextView mItemTitle;
        public ImageView mNavIcon;
        public ConstraintLayout mRootContainer;

        public SideNavViewHolder(View view) {
            super(view);
            View findViewById = view.findViewById(R.id.ocsidenav_item_container);
            C01860Id.A03(findViewById, "View @id/ocsidenav_item_container should be present");
            this.mRootContainer = (ConstraintLayout) findViewById;
            View findViewById2 = view.findViewById(R.id.ocsidenav_item_nav_icon);
            C01860Id.A03(findViewById2, "View @id/ocsidenav_item_nav_icon should be present");
            this.mNavIcon = (ImageView) findViewById2;
            View findViewById3 = view.findViewById(R.id.ocsidenav_item_title);
            C01860Id.A03(findViewById3, "View @id/ocsidenav_item_title should be present");
            this.mItemTitle = (OCTextView) findViewById3;
            View findViewById4 = view.findViewById(R.id.ocsidenav_item_subtitle);
            C01860Id.A03(findViewById4, "View @id/ocsidenav_item_subtitle should be present");
            this.mItemSubTitle = (OCTextView) findViewById4;
            View findViewById5 = view.findViewById(R.id.ocsidenav_item_header);
            C01860Id.A03(findViewById5, "View @id/ocsidenav_item_header should be present");
            this.mItemHeader = (OCTextView) findViewById5;
            View findViewById6 = view.findViewById(R.id.ocsidenav_badge_text);
            C01860Id.A03(findViewById6, "View @id/ocsidenav_badge_text should be present");
            this.mItemBadgeText = (OCTextView) findViewById6;
        }
    }

    private Typeface getBoldFont(Typeface typeface) {
        Typeface typeface2 = this.mBoldFont;
        if (typeface2 != null) {
            return typeface2;
        }
        if (typeface == null || !typeface.isBold()) {
            typeface = Typeface.create(typeface, 700, false);
        }
        this.mBoldFont = typeface;
        return typeface;
    }

    private Drawable getItemBackground(boolean z) {
        Context context;
        int i;
        Integer num = this.itemBackgroundId;
        if (num != null) {
            context = this.mContext;
            i = num.intValue();
        } else if (this.mIsQdsEnabled && z) {
            context = this.mContext;
            i = R.drawable.ocsidenav_item_qds_single_line_background;
        } else {
            context = this.mContext;
            i = R.drawable.ocsidenav_item_background;
        }
        return context.getDrawable(i);
    }

    private Typeface getNormalFont(Typeface typeface) {
        Typeface typeface2 = this.mNormalFont;
        if (typeface2 != null) {
            return typeface2;
        }
        if (typeface == null || typeface.isBold()) {
            typeface = Typeface.create(typeface, DrawerLayout.MIN_FLING_VELOCITY, false);
        }
        this.mNormalFont = typeface;
        return typeface;
    }

    public OCSideNavItem getItem(int i) {
        for (OCSideNavItem oCSideNavItem : this.mSideNavItems) {
            if (oCSideNavItem.mViewId.intValue() == i) {
                return oCSideNavItem;
            }
        }
        return null;
    }

    @Override // X.C0h0
    public int getItemCount() {
        return this.mSideNavItems.size();
    }

    public OCSideNavItem getSelectedItem() {
        int size = this.mSideNavItems.size();
        int i = this.mSelectedItemPosition;
        if (size > i) {
            return (OCSideNavItem) this.mSideNavItems.get(i);
        }
        return null;
    }

    /* renamed from: lambda$onBindViewHolder$2$com-oculus-ocui-OCSideNavAdapter, reason: not valid java name */
    public /* synthetic */ void m45lambda$onBindViewHolder$2$comoculusocuiOCSideNavAdapter(OCSideNavItem oCSideNavItem, View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        Function function = this.mOnItemClick;
        if (function == null) {
            setSelectedItem(oCSideNavItem);
        } else {
            function.apply(oCSideNavItem);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x011c, code lost:
    
        if (X.AnonymousClass000.A1T(r3.mIconUri) != false) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0141, code lost:
    
        if (r3.mSubtitle == null) goto L39;
     */
    @Override // X.C0h0
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onBindViewHolder(com.oculus.ocui.OCSideNavAdapter.SideNavViewHolder r23, int r24) {
        /*
            Method dump skipped, instructions count: 375
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCSideNavAdapter.onBindViewHolder(com.oculus.ocui.OCSideNavAdapter$SideNavViewHolder, int):void");
    }

    @Override // X.C0h0
    public SideNavViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        SideNavViewHolder sideNavViewHolder = new SideNavViewHolder(LayoutInflater.from(this.mContext).inflate(R.layout.ocsidenav_item, viewGroup, false));
        sideNavViewHolder.mRootContainer.setBackground(getItemBackground(false));
        return sideNavViewHolder;
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setItems(List list) {
        this.mSideNavItems = list;
        this.mSelectedItemPosition = 0;
        notifyDataSetChanged();
    }

    public void setOnItemClick(Function function) {
        this.mOnItemClick = function;
    }

    public void setOnItemSelect(ItemSelectListener itemSelectListener) {
        this.mItemSelectListener = itemSelectListener;
    }

    public void setSelectedItem(OCSideNavItem oCSideNavItem) {
        int indexOf = this.mSideNavItems.indexOf(oCSideNavItem);
        if (indexOf < 0) {
            Log.e(TAG, "select called with invalid SideNavItem.");
            return;
        }
        int i = this.mSelectedItemPosition;
        this.mSelectedItemPosition = indexOf;
        notifyItemChanged(i);
        notifyItemChanged(this.mSelectedItemPosition);
        ItemSelectListener itemSelectListener = this.mItemSelectListener;
        if (itemSelectListener != null) {
            itemSelectListener.onItemSelected(oCSideNavItem);
        }
    }

    public OCSideNavItem setSelectedItemByID(final int i) {
        OCSideNavItem oCSideNavItem = (OCSideNavItem) this.mSideNavItems.stream().filter(new Predicate() { // from class: com.oculus.ocui.OCSideNavAdapter$$ExternalSyntheticLambda3
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean A1S;
                A1S = AnonymousClass000.A1S(((OCSideNavItem) obj).mViewId.intValue(), i);
                return A1S;
            }
        }).findFirst().orElse(null);
        if (oCSideNavItem != null) {
            setSelectedItem(oCSideNavItem);
        }
        return oCSideNavItem;
    }

    public OCSideNavAdapter(Context context) {
        this.mContext = context;
        this.mIsQdsEnabled = OCTheme.isQdsEnabled(this.mContext);
        this.mIconPadding = context.getResources().getDimensionPixelSize(R.dimen.abc_button_padding_horizontal_material);
    }

    public static /* synthetic */ boolean lambda$onBindViewHolder$1(ConstraintLayout constraintLayout, View view, MotionEvent motionEvent) {
        updateNavItemMarquee(constraintLayout, motionEvent);
        return false;
    }

    public static void updateNavItemMarquee(ConstraintLayout constraintLayout, MotionEvent motionEvent) {
        boolean z;
        int action = motionEvent.getAction();
        if (action == 9) {
            z = true;
        } else if (action != 10) {
            return;
        } else {
            z = false;
        }
        constraintLayout.setSelected(z);
    }

    /* renamed from: lambda$onBindViewHolder$3$com-oculus-ocui-OCSideNavAdapter, reason: not valid java name */
    public /* synthetic */ boolean m46lambda$onBindViewHolder$3$comoculusocuiOCSideNavAdapter(ConstraintLayout constraintLayout, View view, MotionEvent motionEvent) {
        updateNavItemMarquee(constraintLayout, motionEvent);
        if (!constraintLayout.isClickable()) {
            return true;
        }
        int action = motionEvent.getAction();
        if (action != 9) {
            if (action == 10) {
                constraintLayout.setHovered(false);
            }
            return false;
        }
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonEnter();
        }
        constraintLayout.setHovered(true);
        return false;
    }

    public void setItemBackground(int i) {
        this.itemBackgroundId = Integer.valueOf(i);
    }

    public OCSideNavItem getItem(String str) {
        for (OCSideNavItem oCSideNavItem : this.mSideNavItems) {
            if (oCSideNavItem.mTitle.equals(str)) {
                return oCSideNavItem;
            }
        }
        return null;
    }
}
