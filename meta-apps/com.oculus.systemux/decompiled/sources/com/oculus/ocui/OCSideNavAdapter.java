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
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.ocui.R;
import com.oculus.vrshell.panels.DensityUtils;
import java.util.Collections;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;

@TargetApi(29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCSideNavAdapter extends RecyclerView.Adapter<SideNavViewHolder> {
    private static final String TAG = "OCSideNavAdapter";

    @Nullable
    private Integer itemBackgroundId;
    private Context mContext;

    @Nullable
    private OCEventHandler mEventHandler;
    private final int mIconPadding;
    private final boolean mIsQdsEnabled;

    @Nullable
    private ItemSelectListener mItemSelectListener;

    @Nullable
    private Function<OCSideNavItem, ?> mOnItemClick;
    private int mSelectedItemPosition = 0;

    @Nullable
    private Typeface mBoldFont = null;

    @Nullable
    private Typeface mNormalFont = null;
    private List<OCSideNavItem> mSideNavItems = Collections.emptyList();

    @FunctionalInterface
    public interface ItemSelectListener {
        void onItemSelected(OCSideNavItem oCSideNavItem);
    }

    public static class SideNavViewHolder extends RecyclerView.ViewHolder {
        OCTextView mItemBadgeText;
        OCTextView mItemHeader;
        OCTextView mItemSubTitle;
        OCTextView mItemTitle;
        ImageView mNavIcon;
        ConstraintLayout mRootContainer;

        public SideNavViewHolder(View view) {
            super(view);
            this.mRootContainer = (ConstraintLayout) Assertions.assertNotNull((ConstraintLayout) view.findViewById(R.id.ocsidenav_item_container), "View @id/ocsidenav_item_container should be present");
            this.mNavIcon = (ImageView) Assertions.assertNotNull((ImageView) view.findViewById(R.id.ocsidenav_item_nav_icon), "View @id/ocsidenav_item_nav_icon should be present");
            this.mItemTitle = (OCTextView) Assertions.assertNotNull((OCTextView) view.findViewById(R.id.ocsidenav_item_title), "View @id/ocsidenav_item_title should be present");
            this.mItemSubTitle = (OCTextView) Assertions.assertNotNull((OCTextView) view.findViewById(R.id.ocsidenav_item_subtitle), "View @id/ocsidenav_item_subtitle should be present");
            this.mItemHeader = (OCTextView) Assertions.assertNotNull((OCTextView) view.findViewById(R.id.ocsidenav_item_header), "View @id/ocsidenav_item_header should be present");
            this.mItemBadgeText = (OCTextView) Assertions.assertNotNull((OCTextView) view.findViewById(R.id.ocsidenav_badge_text), "View @id/ocsidenav_badge_text should be present");
        }
    }

    public OCSideNavAdapter(Context context) {
        this.mContext = context;
        this.mIsQdsEnabled = OCTheme.isQdsEnabled(this.mContext);
        this.mIconPadding = context.getResources().getDimensionPixelSize(R.dimen.ocsidenav_item_icon_padding);
    }

    public void setItemBackground(int i) {
        this.itemBackgroundId = Integer.valueOf(i);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setOnItemClick(Function<OCSideNavItem, ?> function) {
        this.mOnItemClick = function;
    }

    public void setOnItemSelect(ItemSelectListener itemSelectListener) {
        this.mItemSelectListener = itemSelectListener;
    }

    @SuppressLint({"NotifyDataSetChanged"})
    public void setItems(List<OCSideNavItem> list) {
        this.mSideNavItems = list;
        this.mSelectedItemPosition = 0;
        notifyDataSetChanged();
    }

    public void setSelectedItem(OCSideNavItem oCSideNavItem) {
        int iIndexOf = this.mSideNavItems.indexOf(oCSideNavItem);
        if (iIndexOf < 0) {
            Log.e(TAG, "select called with invalid SideNavItem.");
            return;
        }
        int i = this.mSelectedItemPosition;
        this.mSelectedItemPosition = iIndexOf;
        notifyItemChanged(i);
        notifyItemChanged(this.mSelectedItemPosition);
        ItemSelectListener itemSelectListener = this.mItemSelectListener;
        if (itemSelectListener != null) {
            itemSelectListener.onItemSelected(oCSideNavItem);
        }
    }

    @Nullable
    public OCSideNavItem setSelectedItemByID(final int i) {
        OCSideNavItem oCSideNavItemOrElse = this.mSideNavItems.stream().filter(new Predicate() { // from class: com.oculus.ocui.-$$Lambda$OCSideNavAdapter$1Di5ZDXXPjCrUYZu4A9VTV8GTBo
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return OCSideNavAdapter.lambda$setSelectedItemByID$0(i, (OCSideNavItem) obj);
            }
        }).findFirst().orElse(null);
        if (oCSideNavItemOrElse != null) {
            setSelectedItem(oCSideNavItemOrElse);
        }
        return oCSideNavItemOrElse;
    }

    static /* synthetic */ boolean lambda$setSelectedItemByID$0(int i, OCSideNavItem oCSideNavItem) {
        return oCSideNavItem.getViewId().intValue() == i;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mSideNavItems.size();
    }

    @Nullable
    public OCSideNavItem getItem(String str) {
        for (OCSideNavItem oCSideNavItem : this.mSideNavItems) {
            if (oCSideNavItem.getTitle().equals(str)) {
                return oCSideNavItem;
            }
        }
        return null;
    }

    @Nullable
    public OCSideNavItem getItem(int i) {
        for (OCSideNavItem oCSideNavItem : this.mSideNavItems) {
            if (oCSideNavItem.getViewId().intValue() == i) {
                return oCSideNavItem;
            }
        }
        return null;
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

    public int getPosition(OCSideNavItem oCSideNavItem) {
        for (int i = 0; i < this.mSideNavItems.size(); i++) {
            if (this.mSideNavItems.get(i) == oCSideNavItem) {
                return i;
            }
        }
        return -1;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public SideNavViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        SideNavViewHolder sideNavViewHolder = new SideNavViewHolder(LayoutInflater.from(this.mContext).inflate(R.layout.ocsidenav_item, viewGroup, false));
        sideNavViewHolder.mRootContainer.setBackground(getItemBackground(false));
        return sideNavViewHolder;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(SideNavViewHolder sideNavViewHolder, int i) {
        boolean z;
        int i2;
        Typeface typeface;
        final ConstraintLayout constraintLayout = sideNavViewHolder.mRootContainer;
        OCTextView oCTextView = sideNavViewHolder.mItemBadgeText;
        OCTextView oCTextView2 = sideNavViewHolder.mItemTitle;
        ImageView imageView = sideNavViewHolder.mNavIcon;
        final OCSideNavItem oCSideNavItem = this.mSideNavItems.get(i);
        boolean z2 = this.mSelectedItemPosition == i;
        if (oCSideNavItem.getViewId() != null) {
            constraintLayout.setId(oCSideNavItem.getViewId().intValue());
        }
        constraintLayout.setActivated(z2);
        oCTextView.setActivated(z2);
        if (z2) {
            if (this.mIsQdsEnabled && ((typeface = oCTextView2.getTypeface()) == null || !typeface.isBold())) {
                oCTextView2.setTypeface(getBoldFont(typeface));
            }
            constraintLayout.setOnClickListener(null);
            constraintLayout.setClickable(false);
            constraintLayout.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCSideNavAdapter$zjWsT8VHN3bZO8sg6oi3gAbXHuU
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return OCSideNavAdapter.lambda$onBindViewHolder$1(constraintLayout, view, motionEvent);
                }
            });
        } else {
            if (this.mIsQdsEnabled) {
                oCTextView2.setTypeface(getNormalFont(oCTextView2.getTypeface()));
            }
            constraintLayout.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCSideNavAdapter$QsVnGyki4Wx4-MTHQQh9qmwA9rw
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$onBindViewHolder$2$OCSideNavAdapter(oCSideNavItem, view);
                }
            });
            constraintLayout.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCSideNavAdapter$oMXRDju30zDdPwHLXODSH1VF8RE
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return this.f$0.lambda$onBindViewHolder$3$OCSideNavAdapter(constraintLayout, view, motionEvent);
                }
            });
            constraintLayout.setClickable(true);
        }
        if (oCSideNavItem.hasIconUri()) {
            imageView.setPadding(0, 0, 0, 0);
            imageView.setImageDrawable(null);
            i2 = 0;
            z = true;
            FrescoUtil.Companion.show(this.mContext, imageView, oCSideNavItem.getIconUri(), DensityUtils.dipToPixelsInt(40.0f, this.mContext.getResources().getDisplayMetrics()), DensityUtils.dipToPixelsInt(40.0f, this.mContext.getResources().getDisplayMetrics()), (ImageListener) null, ImageOptions.create().round(RoundingOptions.forCornerRadiusPx(DensityUtils.dipToPixelsInt(8.0f, this.mContext.getResources().getDisplayMetrics()))).resize(ResizeOptions.forSquareSize(DensityUtils.dipToPixelsInt(40.0f, this.mContext.getResources().getDisplayMetrics()))).build());
        } else {
            z = true;
            i2 = 0;
            int i3 = this.mIconPadding;
            imageView.setPadding(i3, i3, i3, i3);
            imageView.setImageDrawable(oCSideNavItem.getIcon());
        }
        sideNavViewHolder.mRootContainer.setBackground(getItemBackground(oCSideNavItem.getSubtitle() == null));
        constraintLayout.setClickable(z ^ oCSideNavItem.getIsHeader());
        imageView.setVisibility((oCSideNavItem.getIcon() != null || oCSideNavItem.hasIconUri()) ? 0 : 8);
        oCTextView2.setVisibility(oCSideNavItem.getIsHeader() ? 8 : 0);
        oCTextView2.setText(oCSideNavItem.getTitle());
        sideNavViewHolder.mItemSubTitle.setText(oCSideNavItem.getSubtitle());
        sideNavViewHolder.mItemSubTitle.setVisibility((oCSideNavItem.getIsHeader() || oCSideNavItem.getSubtitle() == null) ? 8 : 0);
        sideNavViewHolder.mItemHeader.setVisibility(oCSideNavItem.getIsHeader() ? 0 : 8);
        sideNavViewHolder.mItemHeader.setText(oCSideNavItem.getTitle());
        OCTextView oCTextView3 = sideNavViewHolder.mItemBadgeText;
        if (oCSideNavItem.getBadgeCount() <= 0) {
            i2 = 4;
        }
        oCTextView3.setVisibility(i2);
        sideNavViewHolder.mItemBadgeText.setText(oCSideNavItem.getBadgeCount() > 9 ? "9+" : Integer.toString(oCSideNavItem.getBadgeCount()));
    }

    static /* synthetic */ boolean lambda$onBindViewHolder$1(ConstraintLayout constraintLayout, View view, MotionEvent motionEvent) {
        updateNavItemMarquee(constraintLayout, motionEvent);
        return false;
    }

    public /* synthetic */ void lambda$onBindViewHolder$2$OCSideNavAdapter(OCSideNavItem oCSideNavItem, View view) {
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

    public /* synthetic */ boolean lambda$onBindViewHolder$3$OCSideNavAdapter(ConstraintLayout constraintLayout, View view, MotionEvent motionEvent) {
        updateNavItemMarquee(constraintLayout, motionEvent);
        if (!constraintLayout.isClickable()) {
            return true;
        }
        int action = motionEvent.getAction();
        if (action == 9) {
            OCEventHandler oCEventHandler = this.mEventHandler;
            if (oCEventHandler != null) {
                oCEventHandler.onButtonEnter();
            }
            constraintLayout.setHovered(true);
        } else if (action == 10) {
            constraintLayout.setHovered(false);
        }
        return false;
    }

    private static void updateNavItemMarquee(ConstraintLayout constraintLayout, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action == 9) {
            constraintLayout.setSelected(true);
        } else {
            if (action != 10) {
                return;
            }
            constraintLayout.setSelected(false);
        }
    }

    @Nullable
    private Drawable getItemBackground(boolean z) {
        Integer num = this.itemBackgroundId;
        if (num != null) {
            return this.mContext.getDrawable(num.intValue());
        }
        if (this.mIsQdsEnabled && z) {
            return this.mContext.getDrawable(R.drawable.ocsidenav_item_qds_single_line_background);
        }
        return this.mContext.getDrawable(R.drawable.ocsidenav_item_background);
    }

    private Typeface getBoldFont(@Nullable Typeface typeface) {
        if (this.mBoldFont == null) {
            if (typeface != null && typeface.isBold()) {
                this.mBoldFont = typeface;
            } else {
                this.mBoldFont = Typeface.create(typeface, 700, false);
            }
        }
        return this.mBoldFont;
    }

    private Typeface getNormalFont(@Nullable Typeface typeface) {
        if (this.mNormalFont == null) {
            if (typeface != null && !typeface.isBold()) {
                this.mNormalFont = typeface;
            } else {
                this.mNormalFont = Typeface.create(typeface, 400, false);
            }
        }
        return this.mNormalFont;
    }
}
