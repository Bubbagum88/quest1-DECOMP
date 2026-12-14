package com.oculus.panelapp.people.views;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CompoundButton;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCToggle;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.people.PeopleFilterSelectorUtil;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleFilterSelectorPopupBinding;
import com.oculus.panelapp.people.databinding.PeopleFilterSelectorPopupItemBinding;
import com.oculus.panelapp.people.fetchers.IFriendsListFilterFetcher;
import com.oculus.socialplatform.R;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleFilterSelectorPopup {
    public static final String TAG = LoggingUtil.tag(PeopleFilterSelectorPopup.class);
    public PeopleFilterSelectorPopupBinding mBinding;

    @Nullable
    public OCTooltip mCannotDisableToggleTooltip;
    public View mContentView;
    public Context mContext;

    @Nullable
    public OCMultiLayerContainer.OCLayerHandle mLayer;
    public PeopleTabletPanelApp mPanelApp;
    public View mPopupBody;

    @VisibleForTesting
    public PeopleFilterSelectorPopupViewModel mViewModel;

    public static /* synthetic */ boolean lambda$new$0(View view, MotionEvent motionEvent) {
        return true;
    }

    public static /* synthetic */ boolean lambda$new$1(View view, MotionEvent motionEvent) {
        return true;
    }

    private void bindFacebookFriendsToggle(final IFriendsListFilterFetcher iFriendsListFilterFetcher) {
        PeopleFilterSelectorPopupBinding peopleFilterSelectorPopupBinding = this.mBinding;
        OCToggle oCToggle = peopleFilterSelectorPopupBinding.facebookToggle.toggleButton;
        peopleFilterSelectorPopupBinding.offlineToggle.toggleLabel.setOnHoverListener(PeopleFilterSelectorPopup$$ExternalSyntheticLambda3.INSTANCE);
        oCToggle.mEventHandler = this.mPanelApp;
        oCToggle.setChecked(PeopleFilterSelectorUtil.getFacebookFriendsFilterCheckedPrefKey());
        oCToggle.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.people.views.PeopleFilterSelectorPopup$$ExternalSyntheticLambda6
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                PeopleFilterSelectorPopup.this.handleFacebookFriendsToggle(iFriendsListFilterFetcher, z);
            }
        });
        this.mBinding.facebookToggle.toggleButtonOverlay.setVisibility(0);
        this.mBinding.facebookToggle.toggleButtonOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleFilterSelectorPopup$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return PeopleFilterSelectorPopup.this.m679xffc6d7cc(view, motionEvent);
            }
        });
    }

    private void bindOculusFriendsToggle(final IFriendsListFilterFetcher iFriendsListFilterFetcher) {
        PeopleFilterSelectorPopupBinding peopleFilterSelectorPopupBinding = this.mBinding;
        OCToggle oCToggle = peopleFilterSelectorPopupBinding.oculusToggle.toggleButton;
        peopleFilterSelectorPopupBinding.offlineToggle.toggleLabel.setOnHoverListener(PeopleFilterSelectorPopup$$ExternalSyntheticLambda3.INSTANCE);
        oCToggle.mEventHandler = this.mPanelApp;
        oCToggle.setChecked(PeopleFilterSelectorUtil.getOculusFriendsFilterCheckedPrefKey());
        oCToggle.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.people.views.PeopleFilterSelectorPopup$$ExternalSyntheticLambda7
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                PeopleFilterSelectorPopup.this.handleOculusFriendsToggle(iFriendsListFilterFetcher, z);
            }
        });
        this.mBinding.oculusToggle.toggleButtonOverlay.setVisibility(0);
        this.mBinding.oculusToggle.toggleButtonOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleFilterSelectorPopup$$ExternalSyntheticLambda2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return PeopleFilterSelectorPopup.this.m681x48c1e9cd(view, motionEvent);
            }
        });
    }

    private void bindOfflineFriendsToggle(final IFriendsListFilterFetcher iFriendsListFilterFetcher) {
        PeopleFilterSelectorPopupItemBinding peopleFilterSelectorPopupItemBinding = this.mBinding.offlineToggle;
        OCToggle oCToggle = peopleFilterSelectorPopupItemBinding.toggleButton;
        peopleFilterSelectorPopupItemBinding.toggleLabel.setOnHoverListener(PeopleFilterSelectorPopup$$ExternalSyntheticLambda3.INSTANCE);
        oCToggle.setChecked(PeopleFilterSelectorUtil.getOfflineFriendsFilterCheckedPrefKey());
        oCToggle.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.people.views.PeopleFilterSelectorPopup$$ExternalSyntheticLambda8
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                PeopleFilterSelectorPopup.this.handleOfflineFriendsToggle(iFriendsListFilterFetcher, z);
            }
        });
    }

    private boolean configureAndToggleTooltip(View view, MotionEvent motionEvent, boolean z) {
        OCTooltip oCTooltip;
        if (this.mCannotDisableToggleTooltip == null) {
            OCTooltip oCTooltip2 = new OCTooltip(this.mContext);
            this.mCannotDisableToggleTooltip = oCTooltip2;
            oCTooltip2.setDismissButtonVisibility(false);
            OCTooltip oCTooltip3 = this.mCannotDisableToggleTooltip;
            oCTooltip3.mShouldDismissOnClickOutside = false;
            oCTooltip3.setTextViewCustomWidth(152);
        }
        this.mCannotDisableToggleTooltip.configureTooltip(this.mContext.getString(R.string.people_tablet_filter_selector_tooltip), OCTooltip.OCTooltipPosition.TOP, view, this.mPanelApp, null);
        if (motionEvent.getAction() == 9 && !z) {
            this.mCannotDisableToggleTooltip.show(0, 0);
        } else if (motionEvent.getAction() == 10 && (oCTooltip = this.mCannotDisableToggleTooltip) != null) {
            oCTooltip.dismiss();
            return false;
        }
        return false;
    }

    public void dismiss() {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle != null) {
            oCLayerHandle.destroy();
            this.mLayer = null;
        }
    }

    @VisibleForTesting
    public void handleFacebookFriendsToggle(IFriendsListFilterFetcher iFriendsListFilterFetcher, boolean z) {
        this.mViewModel.setIsFacebookFriendsChecked(z);
        boolean facebookFriendsFilterCheckedPrefKey = PeopleFilterSelectorUtil.getFacebookFriendsFilterCheckedPrefKey();
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        if (facebookFriendsFilterCheckedPrefKey) {
            C1Gf.A0X(peopleTabletPanelApp, ClickEventButtonId.PEOPLE_TAB_FACEBOOK_FILTER_TOGGLE_ON);
            iFriendsListFilterFetcher.clearProfileTypeFilter();
        } else {
            C1Gf.A0X(peopleTabletPanelApp, ClickEventButtonId.PEOPLE_TAB_FACEBOOK_FILTER_TOGGLE_OFF);
            iFriendsListFilterFetcher.loadOCUsersOnly();
        }
    }

    @VisibleForTesting
    public void handleOculusFriendsToggle(IFriendsListFilterFetcher iFriendsListFilterFetcher, boolean z) {
        this.mViewModel.setIsOculusFriendsChecked(z);
        boolean oculusFriendsFilterCheckedPrefKey = PeopleFilterSelectorUtil.getOculusFriendsFilterCheckedPrefKey();
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        if (oculusFriendsFilterCheckedPrefKey) {
            C1Gf.A0X(peopleTabletPanelApp, ClickEventButtonId.PEOPLE_TAB_OCULUS_FILTER_TOGGLE_ON);
            this.mPanelApp.setShouldShowPartyUpsell(true);
            iFriendsListFilterFetcher.clearProfileTypeFilter();
        } else {
            C1Gf.A0X(peopleTabletPanelApp, ClickEventButtonId.PEOPLE_TAB_OCULUS_FILTER_TOGGLE_OFF);
            this.mPanelApp.setShouldShowPartyUpsell(false);
            iFriendsListFilterFetcher.loadFBUsersOnly();
        }
    }

    @VisibleForTesting
    public void handleOfflineFriendsToggle(IFriendsListFilterFetcher iFriendsListFilterFetcher, boolean z) {
        this.mViewModel.setIsOfflineFriendsChecked(z);
        boolean offlineFriendsFilterCheckedPrefKey = PeopleFilterSelectorUtil.getOfflineFriendsFilterCheckedPrefKey();
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        if (offlineFriendsFilterCheckedPrefKey) {
            C1Gf.A0X(peopleTabletPanelApp, ClickEventButtonId.PEOPLE_TAB_OFFLINE_FILTER_TOGGLE_ON);
            iFriendsListFilterFetcher.clearOnlineStatusFilter();
        } else {
            C1Gf.A0X(peopleTabletPanelApp, ClickEventButtonId.PEOPLE_TAB_OFFLINE_FILTER_TOGGLE_OFF);
            iFriendsListFilterFetcher.loadOnlineUsersOnly();
        }
    }

    /* renamed from: lambda$bindFacebookFriendsToggle$4$com-oculus-panelapp-people-views-PeopleFilterSelectorPopup, reason: not valid java name */
    public /* synthetic */ boolean m679xffc6d7cc(View view, MotionEvent motionEvent) {
        return configureAndToggleTooltip(this.mBinding.facebookToggle.toggleButtonOverlay, motionEvent, PeopleFilterSelectorUtil.getOculusFriendsFilterCheckedPrefKey());
    }

    /* renamed from: lambda$bindOculusFriendsToggle$6$com-oculus-panelapp-people-views-PeopleFilterSelectorPopup, reason: not valid java name */
    public /* synthetic */ boolean m681x48c1e9cd(View view, MotionEvent motionEvent) {
        return configureAndToggleTooltip(this.mBinding.oculusToggle.toggleButtonOverlay, motionEvent, PeopleFilterSelectorUtil.getFacebookFriendsFilterCheckedPrefKey());
    }

    public void toggle(View view) {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle != null && oCLayerHandle.isShowing()) {
            this.mLayer.destroy();
            return;
        }
        int[] calculatePosition = calculatePosition(view);
        this.mContentView.setX(calculatePosition[0]);
        this.mContentView.setY(calculatePosition[1]);
        View view2 = this.mContentView;
        OCMultiLayerContainer.OCLayerHandle addLayer = OCMultiLayerContainer.addLayer(view, false);
        addLayer.setContent(view2);
        this.mLayer = addLayer;
        addLayer.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleFilterSelectorPopup$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view3) {
                PeopleFilterSelectorPopup.this.dismiss();
            }
        });
    }

    public PeopleFilterSelectorPopup(Context context, PeopleTabletPanelApp peopleTabletPanelApp, IFriendsListFilterFetcher iFriendsListFilterFetcher) {
        this.mPanelApp = peopleTabletPanelApp;
        PeopleFilterSelectorPopupBinding inflate = PeopleFilterSelectorPopupBinding.inflate(LayoutInflater.from(context), null, false);
        this.mBinding = inflate;
        PeopleFilterSelectorPopupViewModel peopleFilterSelectorPopupViewModel = new PeopleFilterSelectorPopupViewModel();
        this.mViewModel = peopleFilterSelectorPopupViewModel;
        inflate.setViewModel(peopleFilterSelectorPopupViewModel);
        PeopleFilterSelectorPopupBinding peopleFilterSelectorPopupBinding = this.mBinding;
        View view = peopleFilterSelectorPopupBinding.mRoot;
        this.mContentView = view;
        this.mPopupBody = peopleFilterSelectorPopupBinding.peopleFilterSelectorPopupContainer;
        this.mContext = context;
        view.setLayoutParams(new ViewGroup.LayoutParams(-2, -2));
        this.mContentView.setTag("test_blended_people_filter_selector_popup");
        this.mPopupBody.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleFilterSelectorPopup$$ExternalSyntheticLambda4
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view2, MotionEvent motionEvent) {
                return true;
            }
        });
        this.mPopupBody.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.panelapp.people.views.PeopleFilterSelectorPopup$$ExternalSyntheticLambda5
            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(View view2, MotionEvent motionEvent) {
                return true;
            }
        });
        bindFilterToggles(iFriendsListFilterFetcher);
    }

    private void bindFilterToggles(IFriendsListFilterFetcher iFriendsListFilterFetcher) {
        bindFacebookFriendsToggle(iFriendsListFilterFetcher);
        bindOculusFriendsToggle(iFriendsListFilterFetcher);
        bindOfflineFriendsToggle(iFriendsListFilterFetcher);
    }

    private int[] calculatePosition(View view) {
        int[] iArr = new int[2];
        view.getRootView().getLocationInWindow(iArr);
        int[] iArr2 = new int[2];
        view.getLocationInWindow(iArr2);
        return new int[]{((iArr2[0] - iArr[0]) - this.mContext.getResources().getDimensionPixelOffset(R.dimen.abc_action_bar_stacked_tab_max_width)) + this.mContext.getResources().getDimensionPixelOffset(R.dimen.banner_margin), (iArr2[1] - iArr[1]) + view.getHeight()};
    }

    public static boolean handleToggleLabelOnHover(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 9) {
            view.setSelected(true);
            return true;
        }
        if (motionEvent.getAction() != 10) {
            return false;
        }
        view.setSelected(false);
        return true;
    }

    /* renamed from: lambda$toggle$2$com-oculus-panelapp-people-views-PeopleFilterSelectorPopup, reason: not valid java name */
    public /* synthetic */ void m683xdeb45086(View view) {
        dismiss();
    }

    /* renamed from: lambda$bindFacebookFriendsToggle$3$com-oculus-panelapp-people-views-PeopleFilterSelectorPopup, reason: not valid java name */
    public /* synthetic */ void m678xf9c30c6d(IFriendsListFilterFetcher iFriendsListFilterFetcher, CompoundButton compoundButton, boolean z) {
        handleFacebookFriendsToggle(iFriendsListFilterFetcher, z);
    }

    /* renamed from: lambda$bindOculusFriendsToggle$5$com-oculus-panelapp-people-views-PeopleFilterSelectorPopup, reason: not valid java name */
    public /* synthetic */ void m680x42be1e6e(IFriendsListFilterFetcher iFriendsListFilterFetcher, CompoundButton compoundButton, boolean z) {
        handleOculusFriendsToggle(iFriendsListFilterFetcher, z);
    }

    /* renamed from: lambda$bindOfflineFriendsToggle$7$com-oculus-panelapp-people-views-PeopleFilterSelectorPopup, reason: not valid java name */
    public /* synthetic */ void m682xf95f4052(IFriendsListFilterFetcher iFriendsListFilterFetcher, CompoundButton compoundButton, boolean z) {
        handleOfflineFriendsToggle(iFriendsListFilterFetcher, z);
    }
}
