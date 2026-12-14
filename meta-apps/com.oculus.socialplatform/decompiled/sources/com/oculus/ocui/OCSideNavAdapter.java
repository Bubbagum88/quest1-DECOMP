package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import java.util.Collections;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C02600bf;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C4Jy;
import kotlin.C4Y1;

@TargetApi(29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCSideNavAdapter extends C4Jy<SideNavViewHolder> {
    public static final String TAG = "OCSideNavAdapter";

    @Nullable
    public Integer itemBackgroundId;
    public Context mContext;

    @Nullable
    public OCEventHandler mEventHandler;
    public final int mIconPadding;
    public final boolean mIsQdsEnabled;

    @Nullable
    public ItemSelectListener mItemSelectListener;

    @Nullable
    public Function<OCSideNavItem, ?> mOnItemClick;
    public int mSelectedItemPosition = 0;

    @Nullable
    public Typeface mBoldFont = null;

    @Nullable
    public Typeface mNormalFont = null;
    public List<OCSideNavItem> mSideNavItems = Collections.emptyList();

    @FunctionalInterface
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

    public static class SideNavViewHolder extends C4Y1 {
        public OCTextView mItemBadgeText;
        public OCTextView mItemHeader;
        public OCTextView mItemSubTitle;
        public OCTextView mItemTitle;
        public ImageView mNavIcon;
        public ConstraintLayout mRootContainer;

        public SideNavViewHolder(View view) {
            super(view);
            View findViewById = view.findViewById(R.id.ocsidenav_item_container);
            C02600bf.A01(findViewById, "View @id/ocsidenav_item_container should be present");
            this.mRootContainer = (ConstraintLayout) findViewById;
            View findViewById2 = view.findViewById(R.id.ocsidenav_item_nav_icon);
            C02600bf.A01(findViewById2, "View @id/ocsidenav_item_nav_icon should be present");
            this.mNavIcon = (ImageView) findViewById2;
            View findViewById3 = view.findViewById(R.id.ocsidenav_item_title);
            C02600bf.A01(findViewById3, "View @id/ocsidenav_item_title should be present");
            this.mItemTitle = (OCTextView) findViewById3;
            View findViewById4 = view.findViewById(R.id.ocsidenav_item_subtitle);
            C02600bf.A01(findViewById4, "View @id/ocsidenav_item_subtitle should be present");
            this.mItemSubTitle = (OCTextView) findViewById4;
            View findViewById5 = view.findViewById(R.id.ocsidenav_item_header);
            C02600bf.A01(findViewById5, "View @id/ocsidenav_item_header should be present");
            this.mItemHeader = (OCTextView) findViewById5;
            View findViewById6 = view.findViewById(R.id.ocsidenav_badge_text);
            C02600bf.A01(findViewById6, "View @id/ocsidenav_badge_text should be present");
            this.mItemBadgeText = (OCTextView) findViewById6;
        }
    }

    private Typeface getBoldFont(@Nullable Typeface typeface) {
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

    @Nullable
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

    private Typeface getNormalFont(@Nullable Typeface typeface) {
        Typeface typeface2 = this.mNormalFont;
        if (typeface2 != null) {
            return typeface2;
        }
        if (typeface == null || typeface.isBold()) {
            typeface = Typeface.create(typeface, 400, false);
        }
        this.mNormalFont = typeface;
        return typeface;
    }

    @Nullable
    public OCSideNavItem getItem(int i) {
        for (OCSideNavItem oCSideNavItem : this.mSideNavItems) {
            if (oCSideNavItem.mViewId.intValue() == i) {
                return oCSideNavItem;
            }
        }
        return null;
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mSideNavItems.size();
    }

    @Nullable
    public OCSideNavItem getSelectedItem() {
        int size = this.mSideNavItems.size();
        int i = this.mSelectedItemPosition;
        if (size > i) {
            return this.mSideNavItems.get(i);
        }
        return null;
    }

    /* renamed from: lambda$onBindViewHolder$2$com-oculus-ocui-OCSideNavAdapter, reason: not valid java name */
    public /* synthetic */ void m309lambda$onBindViewHolder$2$comoculusocuiOCSideNavAdapter(OCSideNavItem oCSideNavItem, View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        Function<OCSideNavItem, ?> function = this.mOnItemClick;
        if (function == null) {
            setSelectedItem(oCSideNavItem);
        } else {
            function.apply(oCSideNavItem);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x00ea, code lost:
    
        if (kotlin.AnonymousClass001.A1W(r5.mIconUri) != false) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x010e, code lost:
    
        if (r5.mSubtitle == null) goto L29;
     */
    @Override // kotlin.C4Jy
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onBindViewHolder(com.oculus.ocui.OCSideNavAdapter.SideNavViewHolder r25, int r26) {
        /*
            Method dump skipped, instructions count: 370
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCSideNavAdapter.onBindViewHolder(com.oculus.ocui.OCSideNavAdapter$SideNavViewHolder, int):void");
    }

    @Override // kotlin.C4Jy
    public SideNavViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        SideNavViewHolder sideNavViewHolder = new SideNavViewHolder(LayoutInflater.from(this.mContext).inflate(R.layout.ocsidenav_item, viewGroup, false));
        sideNavViewHolder.mRootContainer.setBackground(getItemBackground(false));
        return sideNavViewHolder;
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    @SuppressLint({"NotifyDataSetChanged"})
    public void setItems(List<OCSideNavItem> list) {
        this.mSideNavItems = list;
        this.mSelectedItemPosition = 0;
        notifyDataSetChanged();
    }

    public void setOnItemClick(Function<OCSideNavItem, ?> function) {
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

    @Nullable
    public OCSideNavItem setSelectedItemByID(final int i) {
        OCSideNavItem oCSideNavItem = (OCSideNavItem) C1Gd.A0y(new Predicate() { // from class: com.oculus.ocui.OCSideNavAdapter$$ExternalSyntheticLambda3
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean A1S;
                A1S = AnonymousClass001.A1S(((OCSideNavItem) obj).mViewId.intValue(), i);
                return A1S;
            }
        }, this.mSideNavItems.stream()).orElse(null);
        if (oCSideNavItem != null) {
            setSelectedItem(oCSideNavItem);
        }
        return oCSideNavItem;
    }

    public OCSideNavAdapter(Context context) {
        this.mContext = context;
        this.mIsQdsEnabled = OCTheme.isQdsEnabled(this.mContext);
        this.mIconPadding = C1Gc.A02(context);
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
    public /* synthetic */ boolean m310lambda$onBindViewHolder$3$comoculusocuiOCSideNavAdapter(ConstraintLayout constraintLayout, View view, MotionEvent motionEvent) {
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

    @Nullable
    public OCSideNavItem getItem(String str) {
        for (OCSideNavItem oCSideNavItem : this.mSideNavItems) {
            if (oCSideNavItem.mTitle.equals(str)) {
                return oCSideNavItem;
            }
        }
        return null;
    }
}
