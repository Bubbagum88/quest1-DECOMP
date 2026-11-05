package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCSideNavAdapter;
import java.util.List;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCSideNav extends LinearLayout {
    private static final String TAG = "OCSideNav";
    private OCSideNavAdapter mAdapter;
    private ConstraintLayout mContainer;
    private OCButton mGridButton;
    private OCTextView mHeaderTextView;
    private OCRecyclerView mRecyclerView;

    public OCSideNav(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCSideNav(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCSideNav(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCSideNav(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.ocsidenav, this);
        this.mContainer = (ConstraintLayout) Assertions.assertNotNull((ConstraintLayout) findViewById(R.id.ocsidenav_container), "View @id/ocsidenav_container should be present");
        this.mRecyclerView = (OCRecyclerView) Assertions.assertNotNull((OCRecyclerView) findViewById(R.id.ocsidenav_recycler_view), "View @id/ocsidenav_recycler_view should be present");
        this.mGridButton = (OCButton) Assertions.assertNotNull((OCButton) findViewById(R.id.ocsidenav_grid_button), "View @id/ocsidenav_grid_button should be present");
        this.mHeaderTextView = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.ocsidenav_header), "View @id/ocsidenav_header should be present");
        this.mRecyclerView.setHasFixedSize(true);
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCSideNav, i, i2);
        try {
            this.mHeaderTextView.setText(typedArrayObtainStyledAttributes.getString(R.styleable.OCSideNav_title));
            Drawable drawable = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCSideNav_background);
            if (drawable != null) {
                this.mContainer.setBackground(drawable);
            } else {
                this.mContainer.setBackground(getContext().getDrawable(R.drawable.ocsidenav_background));
            }
            this.mAdapter = new OCSideNavAdapter(getContext());
            this.mRecyclerView.setAdapter(this.mAdapter);
            this.mHeaderTextView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCSideNav$8yrac6QIM6BZu99mp28C2en_-l4
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return this.f$0.lambda$init$0$OCSideNav(view, motionEvent);
                }
            });
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    public /* synthetic */ boolean lambda$init$0$OCSideNav(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mHeaderTextView.setSelected(true);
        } else if (actionMasked == 10) {
            this.mHeaderTextView.setSelected(false);
        }
        return true;
    }

    public void destroy() {
        this.mRecyclerView.setAdapter(null);
    }

    public void setTitle(String str) {
        this.mHeaderTextView.setText(str);
    }

    public void setItems(List<OCSideNavItem> list) {
        this.mAdapter.setItems(list);
    }

    public void setBackground(int i) {
        this.mContainer.setBackground(getContext().getDrawable(i));
    }

    public void setItemBackground(int i) {
        this.mAdapter.setItemBackground(i);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mAdapter.setEventHandler(oCEventHandler);
    }

    public void setBackButton(int i, OCEventHandler oCEventHandler, View.OnClickListener onClickListener) {
        this.mGridButton.setVisibility(0);
        this.mGridButton.setEnabled(true);
        this.mGridButton.setDrawableCenter(getContext().getDrawable(i));
        this.mGridButton.setOnClickListener(onClickListener);
        this.mGridButton.setEventHandler(oCEventHandler);
    }

    public OCButton getGridButton() {
        return this.mGridButton;
    }

    public void setOnItemClick(Function<OCSideNavItem, ?> function) {
        this.mAdapter.setOnItemClick(function);
    }

    public void setOnItemSelect(OCSideNavAdapter.ItemSelectListener itemSelectListener) {
        this.mAdapter.setOnItemSelect(itemSelectListener);
    }

    public void setBadgeCount(String str, int i) {
        OCSideNavItem item = this.mAdapter.getItem(str);
        if (item == null) {
            Log.e(TAG, "Unable to find SideNavItem");
            return;
        }
        item.setBadgeCount(i);
        OCSideNavAdapter oCSideNavAdapter = this.mAdapter;
        oCSideNavAdapter.notifyItemChanged(oCSideNavAdapter.getPosition(item));
    }

    public void setSelectedItem(OCSideNavItem oCSideNavItem) {
        this.mAdapter.setSelectedItem(oCSideNavItem);
    }

    @Nullable
    public OCSideNavItem setSelectedItemByID(int i) {
        return this.mAdapter.setSelectedItemByID(i);
    }

    public int getItemCount() {
        return this.mAdapter.getItemCount();
    }

    @Nullable
    public OCSideNavItem getItem(String str) {
        return this.mAdapter.getItem(str);
    }

    @Nullable
    public OCSideNavItem getSelectedItem() {
        return this.mAdapter.getSelectedItem();
    }

    public int getPosition(OCSideNavItem oCSideNavItem) {
        return this.mAdapter.getPosition(oCSideNavItem);
    }
}
