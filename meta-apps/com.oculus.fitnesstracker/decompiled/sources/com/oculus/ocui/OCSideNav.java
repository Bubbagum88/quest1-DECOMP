package com.oculus.ocui;

import X.C01860Id;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.widget.LinearLayout;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.fitnesstracker.R;
import com.oculus.ocui.OCSideNavAdapter;
import java.util.List;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class OCSideNav extends LinearLayout {
    public static final String TAG = "OCSideNav";
    public OCSideNavAdapter mAdapter;
    public ConstraintLayout mContainer;
    public OCButton mGridButton;
    public OCTextView mHeaderTextView;
    public OCRecyclerView mRecyclerView;

    public void destroy() {
        this.mRecyclerView.setAdapter(null);
    }

    public OCSideNavItem getItem(String str) {
        return this.mAdapter.getItem(str);
    }

    public int getItemCount() {
        return this.mAdapter.getItemCount();
    }

    public int getPosition(OCSideNavItem oCSideNavItem) {
        return this.mAdapter.getPosition(oCSideNavItem);
    }

    public OCSideNavItem getSelectedItem() {
        return this.mAdapter.getSelectedItem();
    }

    public void setBackButton(int i, OCEventHandler oCEventHandler, View.OnClickListener onClickListener) {
        this.mGridButton.setVisibility(0);
        this.mGridButton.setEnabled(true);
        this.mGridButton.setDrawableCenter(getContext().getDrawable(i));
        OCButton oCButton = this.mGridButton;
        oCButton.mOnClickListener = onClickListener;
        oCButton.mEventHandler = oCEventHandler;
    }

    public void setBackground(int i) {
        this.mContainer.setBackground(getContext().getDrawable(i));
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

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mAdapter.setEventHandler(oCEventHandler);
    }

    public void setItemBackground(int i) {
        this.mAdapter.setItemBackground(i);
    }

    public void setItems(List list) {
        this.mAdapter.setItems(list);
    }

    public void setOnItemClick(Function function) {
        this.mAdapter.setOnItemClick(function);
    }

    public void setOnItemSelect(OCSideNavAdapter.ItemSelectListener itemSelectListener) {
        this.mAdapter.setOnItemSelect(itemSelectListener);
    }

    public void setSelectedItem(OCSideNavItem oCSideNavItem) {
        this.mAdapter.setSelectedItem(oCSideNavItem);
    }

    public OCSideNavItem setSelectedItemByID(int i) {
        return this.mAdapter.setSelectedItemByID(i);
    }

    public void setTitle(String str) {
        this.mHeaderTextView.setText(str);
    }

    public OCSideNav(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.ocsidenav, this);
        View findViewById = findViewById(R.id.ocsidenav_container);
        C01860Id.A03(findViewById, "View @id/ocsidenav_container should be present");
        this.mContainer = (ConstraintLayout) findViewById;
        View findViewById2 = findViewById(R.id.ocsidenav_recycler_view);
        C01860Id.A03(findViewById2, "View @id/ocsidenav_recycler_view should be present");
        this.mRecyclerView = (OCRecyclerView) findViewById2;
        View findViewById3 = findViewById(R.id.ocsidenav_grid_button);
        C01860Id.A03(findViewById3, "View @id/ocsidenav_grid_button should be present");
        this.mGridButton = (OCButton) findViewById3;
        View findViewById4 = findViewById(R.id.ocsidenav_header);
        C01860Id.A03(findViewById4, "View @id/ocsidenav_header should be present");
        this.mHeaderTextView = (OCTextView) findViewById4;
        this.mRecyclerView.mHasFixedSize = true;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCSideNav, i, i2);
        try {
            this.mHeaderTextView.setText(obtainStyledAttributes.getString(1));
            Drawable drawable = obtainStyledAttributes.getDrawable(0);
            if (drawable != null) {
                this.mContainer.setBackground(drawable);
            } else {
                this.mContainer.setBackground(context.getDrawable(R.drawable.ocsidenav_background));
            }
            OCSideNavAdapter oCSideNavAdapter = new OCSideNavAdapter(context);
            this.mAdapter = oCSideNavAdapter;
            this.mRecyclerView.setAdapter(oCSideNavAdapter);
            this.mHeaderTextView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCSideNav$$ExternalSyntheticLambda0
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return OCSideNav.this.m44lambda$init$0$comoculusocuiOCSideNav(view, motionEvent);
                }
            });
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    public OCButton getGridButton() {
        return this.mGridButton;
    }

    /* renamed from: lambda$init$0$com-oculus-ocui-OCSideNav, reason: not valid java name */
    public /* synthetic */ boolean m44lambda$init$0$comoculusocuiOCSideNav(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mHeaderTextView.setSelected(true);
            return true;
        }
        if (actionMasked == 10) {
            this.mHeaderTextView.setSelected(false);
        }
        return true;
    }

    public OCSideNav(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCSideNav(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCSideNav(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }
}
