package com.oculus.panelapp.people.recentlymet;

import android.content.Context;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.recentlymet.RecentlyMetAppSelector;
import com.oculus.panelapp.people.util.PopupUtils;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RecentlyMetAppFilterSelectorPopup {
    public final PopupVisibilityCallback mCallback;
    public final View mContentView;
    public final Context mContext;

    @Nullable
    public OCMultiLayerContainer.OCLayerHandle mLayer;
    public RecentlyMetAppSelector mPopupView;

    public interface PopupVisibilityCallback {
        void onPopupVisibilityChanged(boolean z);
    }

    public void dismiss() {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle != null) {
            oCLayerHandle.destroy();
            this.mLayer = null;
        }
        this.mCallback.onPopupVisibilityChanged(false);
    }

    public void toggle(View view) {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle != null && oCLayerHandle.isShowing()) {
            this.mLayer.destroy();
            return;
        }
        int A02 = C1Gc.A02(this.mContext) << 1;
        int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(R.dimen.people_tablet_recently_met_app_filter_row_width);
        PopupUtils.Coordinates calculatePosition = PopupUtils.INSTANCE.calculatePosition(view, dimensionPixelSize, (view.getWidth() - A02) - dimensionPixelSize, view.getHeight());
        this.mContentView.setX(calculatePosition.x);
        this.mContentView.setY(calculatePosition.y);
        View view2 = this.mContentView;
        OCMultiLayerContainer.OCLayerHandle addLayer = OCMultiLayerContainer.addLayer(view, true);
        addLayer.setContent(view2);
        this.mLayer = addLayer;
        addLayer.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopup$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view3) {
                RecentlyMetAppFilterSelectorPopup.this.dismiss();
            }
        });
        this.mCallback.onPopupVisibilityChanged(true);
    }

    public RecentlyMetAppFilterSelectorPopup(Context context, PeopleTabletPanelApp peopleTabletPanelApp, PopupVisibilityCallback popupVisibilityCallback) {
        RecentlyMetAppSelector recentlyMetAppSelector = new RecentlyMetAppSelector(context);
        this.mPopupView = recentlyMetAppSelector;
        recentlyMetAppSelector.appSelectedListener = new RecentlyMetAppSelector.AppSelectedListener() { // from class: com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopup$$ExternalSyntheticLambda1
            @Override // com.oculus.panelapp.people.recentlymet.RecentlyMetAppSelector.AppSelectedListener
            public final void onAppSelected() {
                RecentlyMetAppFilterSelectorPopup.this.dismiss();
            }
        };
        recentlyMetAppSelector.initialize(peopleTabletPanelApp);
        View view = this.mPopupView.getBinding().mRoot;
        this.mContentView = view;
        view.setLayoutParams(new ViewGroup.LayoutParams(-2, -2));
        this.mContext = context;
        this.mCallback = popupVisibilityCallback;
    }

    /* renamed from: lambda$toggle$0$com-oculus-panelapp-people-recentlymet-RecentlyMetAppFilterSelectorPopup, reason: not valid java name */
    public /* synthetic */ void m672x72a1eeb0(View view) {
        dismiss();
    }
}
