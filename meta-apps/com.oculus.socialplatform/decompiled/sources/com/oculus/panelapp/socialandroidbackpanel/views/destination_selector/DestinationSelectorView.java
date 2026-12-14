package com.oculus.panelapp.socialandroidbackpanel.views.destination_selector;

import android.content.Context;
import android.graphics.Outline;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewOutlineProvider;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialGroupLaunchApp;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationSelectorViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorViewAction;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import io.reactivex.annotations.NonNull;
import io.reactivex.annotations.Nullable;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C0GH;
import kotlin.C10482ji;
import kotlin.C12362sc;
import kotlin.C12842th;
import kotlin.C13602vo;
import kotlin.C13852wf;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class DestinationSelectorView extends BaseView implements SocialAndroidBackPanelView {
    public static final int PAGE_SIZE = 10;
    public static final String TAG = LoggingUtil.tag(DestinationSelectorView.class);
    public DestinationsListAdapter mAdapter;
    public DestinationSelectorViewBinding mBinding;
    public Context mContext;
    public ErrorCallback mDialogErrorCallback;
    public boolean mDidInitialRequestLayout;
    public DestinationsListAdapter.ImageHandler mImageHandler;
    public DestinationSelectorViewModel.DataObserver mObserver;
    public SocialAndroidBackPanelApp mPanelApp;
    public DestinationSelectorViewModel mViewModel;

    @FunctionalInterface
    public interface PrimaryButtonAction {
        void onDestinationSelected();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView$5, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass5 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$destination_selector$DestinationSelectorViewModel$SelectionFlow$StepName;

        static {
            int[] iArr = new int[DestinationSelectorViewModel.SelectionFlow.StepName.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$destination_selector$DestinationSelectorViewModel$SelectionFlow$StepName = iArr;
            try {
                iArr[DestinationSelectorViewModel.SelectionFlow.StepName.DESTINATION_SELECTION.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[DestinationSelectorViewModel.SelectionFlow.StepName.APP_SELECTION.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[DestinationSelectorViewModel.SelectionFlow.StepName.APP_SELECTED_IS_CHOOSE_LATER.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private void clearDestinationSelection() {
        this.mViewModel.clearSelections();
        clearImageCaches();
    }

    private void configureCurrentStep() {
        DestinationSelectorViewModel destinationSelectorViewModel = this.mViewModel;
        if (destinationSelectorViewModel != null) {
            DestinationSelectorViewModel.SelectionFlow.StepName stepName = destinationSelectorViewModel.mSelectionFlow.mStep.mStepName;
            switch (stepName) {
                case APP_SELECTION:
                case APP_SELECTED_IS_CHOOSE_LATER:
                    if (this.mAdapter.mList.size() == 0 && !this.mViewModel.isLoadingGroupLaunchApplications()) {
                        this.mViewModel.fetchGroupLaunchApps(new DestinationSelectorViewModel.Callback.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView$$ExternalSyntheticLambda4
                            @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel.Callback.Error
                            public final void onError(ErrorType errorType) {
                                DestinationSelectorView.this.m844x4969d756(errorType);
                            }
                        });
                    }
                    configureDefaultButtonSelection();
                    break;
                case DESTINATION_SELECTION:
                    SocialGroupLaunchApp socialGroupLaunchApp = destinationSelectorViewModel.mSelectedApp;
                    if (socialGroupLaunchApp == null) {
                        m849x867e0e65(ErrorType.GENERAL);
                        Log.e(TAG, "configureCurrentStep: on destination selection step but selectedApp is null");
                    }
                    updateSelectedAppDetails(socialGroupLaunchApp);
                    if (this.mAdapter.mList.size() == 0 && !this.mViewModel.isLoadingGroupLaunchDestinations()) {
                        this.mViewModel.fetchGroupLaunchDestinationForSelectedApp(null, 10, new DestinationSelectorViewModel.Callback.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView$$ExternalSyntheticLambda5
                            @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel.Callback.Error
                            public final void onError(ErrorType errorType) {
                                DestinationSelectorView.this.m845x71b01797(errorType);
                            }
                        });
                        break;
                    }
                    break;
                default:
                    Log.e(TAG, AnonymousClass001.A0Y("configureCurrentStep: unknown step: ", stepName));
                    break;
            }
        }
    }

    private void configureDefaultButtonSelection() {
        boolean A1Z = AnonymousClass001.A1Z(this.mViewModel.mSelectionFlow.mStep.mStepName, DestinationSelectorViewModel.SelectionFlow.StepName.APP_SELECTED_IS_CHOOSE_LATER);
        this.mBinding.chooseLaterListItem.listItemButton.setSelected(A1Z);
        this.mBinding.chooseLaterListItem.mViewModel.setShowRightGlyph(A1Z);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void goToStep(DestinationSelectorViewModel.SelectionFlow.StepName stepName) {
        this.mViewModel.setSelectionStep(stepName);
        configureCurrentStep();
    }

    private void initializeBackButton() {
        OCButton oCButton = this.mBinding.backButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationSelectorView.this.m846xfe9f45e(view);
            }
        };
    }

    private void initializeChooseLater() {
        this.mBinding.chooseLaterListItem.setViewModel(new DestinationsListAdapter.ListItem());
        OCButton oCButton = this.mBinding.chooseLaterListItem.listItemButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationSelectorView.this.m847x56fb7d21(view);
            }
        };
    }

    private void initializeObservers() {
        this.mObserver = new DestinationSelectorViewModel.DataObserver() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView.4
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel.DataObserver
            public void updateDestinationList(@Nullable List<SocialGroupLaunchAppDestination> list) {
                DestinationSelectorView destinationSelectorView = DestinationSelectorView.this;
                if (list == null) {
                    destinationSelectorView.mAdapter.setListItems(AnonymousClass001.A0n(0));
                    return;
                }
                DestinationSelectorView.this.mAdapter.setListItems(destinationSelectorView.createListItemsFromDestinations(list));
                DestinationSelectorView destinationSelectorView2 = DestinationSelectorView.this;
                if (destinationSelectorView2.mViewModel.mSelectedDestination == null) {
                    destinationSelectorView2.selectDestinationAtPosition(0);
                }
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel.DataObserver
            public void updateApplicationList(@Nullable List<SocialGroupLaunchApp> list) {
                ArrayList A0o;
                DestinationsListAdapter destinationsListAdapter;
                if (list == null) {
                    destinationsListAdapter = DestinationSelectorView.this.mAdapter;
                    A0o = AnonymousClass001.A0n(0);
                } else {
                    A0o = AnonymousClass001.A0o(list);
                    for (SocialGroupLaunchApp socialGroupLaunchApp : list) {
                        DestinationsListAdapter.ListItem listItem = new DestinationsListAdapter.ListItem(socialGroupLaunchApp.mId, socialGroupLaunchApp.mDisplayName, ApplicationStringsUtil.getApplicationSubtitle(DestinationSelectorView.this.mContext.getResources(), socialGroupLaunchApp.mMaxGroupLaunchCapacity, socialGroupLaunchApp.mCurrentPartyEntitlementsCount, socialGroupLaunchApp.mCurrentPartyUsersCount), socialGroupLaunchApp.mImageSquareUrl);
                        listItem.setRightGlyph(DestinationSelectorView.this.mContext.getResources().getDrawable(R.drawable.oc_icon_chevron_right_filled_24_d2d2d2), true);
                        A0o.add(listItem);
                    }
                    destinationsListAdapter = DestinationSelectorView.this.mAdapter;
                }
                destinationsListAdapter.setListItems(A0o);
            }
        };
    }

    private void initializePrimaryButton(final PrimaryButtonAction primaryButtonAction) {
        OCButton oCButton = this.mBinding.primaryButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationSelectorView.PrimaryButtonAction.this.onDestinationSelected();
            }
        };
    }

    private void initializeSecondaryButton() {
        OCButton oCButton = this.mBinding.secondaryButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationSelectorView.this.onCancelClicked();
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeFetchMoreDestinations() {
        int A08;
        if (((LinearLayoutManager) this.mBinding.destinationsView.mLayout).findLastCompletelyVisibleItemPosition() < C1Gd.A08(this.mAdapter.mList) || this.mViewModel.isLoadingGroupLaunchDestinations() || (A08 = C1Gd.A08(this.mViewModel.mDestinations)) < 0) {
            return;
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = this.mViewModel.mDestinations.get(A08);
        if (socialGroupLaunchAppDestination.mHasNext) {
            this.mViewModel.fetchGroupLaunchDestinationForSelectedApp(socialGroupLaunchAppDestination.mCursor, 10, new DestinationSelectorViewModel.Callback.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView$$ExternalSyntheticLambda6
                @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel.Callback.Error
                public final void onError(ErrorType errorType) {
                    DestinationSelectorView.this.m849x867e0e65(errorType);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void selectDestinationAtPosition(int i) {
        if (i < 0 || this.mAdapter.mList.size() <= i) {
            return;
        }
        this.mViewModel.setSelectedDestination(this.mAdapter.mList.get(i).mId);
        DestinationsListAdapter destinationsListAdapter = this.mAdapter;
        destinationsListAdapter.setSelectedItemId(Long.valueOf(destinationsListAdapter.getItemId(i)));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: showError, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public void m849x867e0e65(ErrorType errorType) {
        this.mDialogErrorCallback.onError(errorType, new ErrorViewAction(null, null, R.string.error_dialog_dismiss_text, new ErrorView.ErrorViewCallback.Dismiss() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView$$ExternalSyntheticLambda7
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView.ErrorViewCallback.Dismiss
            public final void onDismiss() {
                DestinationSelectorView.this.m850xe9047aab();
            }
        }));
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [REQUEST, X.2th] */
    private void updateSelectedAppDetails(SocialGroupLaunchApp socialGroupLaunchApp) {
        String str = socialGroupLaunchApp.mImageSquareUrl;
        DestinationSelectorViewBinding destinationSelectorViewBinding = this.mBinding;
        if (str == null) {
            destinationSelectorViewBinding.selectedAppImage.setImageResource(R.drawable.social_create_vr_invite_image_placeholder);
            return;
        }
        C13852wf c13852wf = destinationSelectorViewBinding.selectedAppImage;
        c13852wf.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView.3
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                C1Gc.A1C(outline, C1Gc.A0M(DestinationSelectorView.this.mContext), view, DestinationSelectorView.this.mContext.getResources().getDimension(R.dimen.abc_button_padding_horizontal_material));
            }
        });
        c13852wf.setClipToOutline(true);
        C13602vo A00 = C10482ji.A00();
        A00.A03 = C12842th.A00(socialGroupLaunchApp.mImageSquareUrl);
        c13852wf.setController(A00.A00());
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        DestinationSelectorViewModel destinationSelectorViewModel = this.mViewModel;
        if (destinationSelectorViewModel != null) {
            destinationSelectorViewModel.destroy();
        }
        clearImageCaches();
    }

    public DestinationSelectorViewModel getViewModel() {
        return this.mViewModel;
    }

    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, DestinationSelectorViewBinding destinationSelectorViewBinding, DestinationSelectorRequestFactory destinationSelectorRequestFactory, ErrorCallback errorCallback, DestinationSelectorConfig destinationSelectorConfig, PrimaryButtonAction primaryButtonAction) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mBinding = destinationSelectorViewBinding;
        this.mDialogErrorCallback = errorCallback;
        DestinationSelectorViewModel destinationSelectorViewModel = new DestinationSelectorViewModel(this.mContext, socialAndroidBackPanelApp, destinationSelectorRequestFactory);
        this.mViewModel = destinationSelectorViewModel;
        destinationSelectorViewModel.initializeSelectionFlow(destinationSelectorConfig);
        this.mBinding.setViewModel(this.mViewModel);
        this.mImageHandler = new DestinationsListAdapter.ImageHandler(this.mContext);
        this.mAdapter = new DestinationsListAdapter(this.mContext, this.mPanelApp, null);
        initializePrimaryButton(primaryButtonAction);
        initializeSecondaryButton();
        initializeBackButton();
        initializeDestinationList();
        initializeObservers();
    }

    /* renamed from: lambda$initializeChooseLater$3$com-oculus-panelapp-socialandroidbackpanel-views-destination_selector-DestinationSelectorView, reason: not valid java name */
    public /* synthetic */ void m847x56fb7d21(View view) {
        this.mViewModel.setSelectedDestination(null);
        goToStep(this.mBinding.chooseLaterListItem.listItemButton.isSelected() ? DestinationSelectorViewModel.SelectionFlow.StepName.APP_SELECTION : DestinationSelectorViewModel.SelectionFlow.StepName.APP_SELECTED_IS_CHOOSE_LATER);
    }

    /* renamed from: lambda$showError$7$com-oculus-panelapp-socialandroidbackpanel-views-destination_selector-DestinationSelectorView, reason: not valid java name */
    public /* synthetic */ void m850xe9047aab() {
        this.mPanelApp.quitApp();
    }

    public void onCancelClicked() {
        this.mPanelApp.quitApp();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        if (this.mViewModel.mSelectionFlow.mStep.mStepName.ordinal() != 2) {
            this.mPanelApp.quitApp();
        }
        return true;
    }

    public DestinationSelectorView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mDidInitialRequestLayout = false;
        this.mContext = context;
    }

    private void clearImageCaches() {
        C12362sc.A05().A01();
        this.mPanelApp.trimHwuiCachesSafe();
    }

    private void initializeDestinationList() {
        initializeChooseLater();
        this.mAdapter.mCallback = new DestinationsListAdapter.ListCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView.1
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter.ListCallback
            public void onItemHovered(MotionEvent motionEvent) {
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter.ListCallback
            public void onItemSelected(DestinationsListAdapter.ListItem listItem, DestinationsListAdapter.ListItemViewHolder listItemViewHolder) {
                DestinationSelectorView destinationSelectorView = DestinationSelectorView.this;
                DestinationSelectorViewModel destinationSelectorViewModel = destinationSelectorView.mViewModel;
                DestinationSelectorViewModel.SelectionFlow.StepName stepName = destinationSelectorViewModel.mSelectionFlow.mStep.mStepName;
                switch (stepName) {
                    case APP_SELECTION:
                    case APP_SELECTED_IS_CHOOSE_LATER:
                        destinationSelectorView.mAdapter.deselectListItemsFromViewHolder(listItemViewHolder);
                        DestinationSelectorView.this.mBinding.chooseLaterListItem.listItemButton.setSelected(false);
                        DestinationSelectorView.this.mBinding.chooseLaterListItem.mViewModel.setShowRightGlyph(false);
                        DestinationSelectorView.this.mViewModel.setSelectedApp(listItem.mId);
                        DestinationSelectorView.this.mViewModel.setSelectedDestination(null);
                        DestinationSelectorView.this.mViewModel.clearGroupLaunchDestinations();
                        DestinationSelectorView.this.goToStep(DestinationSelectorViewModel.SelectionFlow.StepName.DESTINATION_SELECTION);
                        break;
                    case DESTINATION_SELECTION:
                        destinationSelectorViewModel.setSelectedDestination(listItem.mId);
                        break;
                    default:
                        Log.e(DestinationSelectorView.TAG, AnonymousClass001.A0Y("item selected: unknown step: ", stepName));
                        break;
                }
            }
        };
        this.mBinding.destinationsView.setLayoutManager(new LinearLayoutManager(this.mContext));
        OCRecyclerView oCRecyclerView = this.mBinding.destinationsView;
        oCRecyclerView.mHasFixedSize = true;
        oCRecyclerView.setAdapter(this.mAdapter);
        this.mBinding.destinationsView.addOnScrollListener(new C0GH() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView.2
            @Override // kotlin.C0GH
            public void onScrolled(@NonNull RecyclerView recyclerView, int i, int i2) {
                DestinationSelectorView destinationSelectorView = DestinationSelectorView.this;
                DestinationSelectorViewModel.SelectionFlow.StepName stepName = destinationSelectorView.mViewModel.mSelectionFlow.mStep.mStepName;
                switch (stepName) {
                    case APP_SELECTION:
                    case APP_SELECTED_IS_CHOOSE_LATER:
                        break;
                    case DESTINATION_SELECTION:
                        destinationSelectorView.maybeFetchMoreDestinations();
                        break;
                    default:
                        Log.e(DestinationSelectorView.TAG, AnonymousClass001.A0Y("OnScrollListener unknown step: ", stepName));
                        break;
                }
            }
        });
    }

    @VisibleForTesting
    public List<DestinationsListAdapter.ListItem> createListItemsFromDestinations(List<SocialGroupLaunchAppDestination> list) {
        ArrayList A0o = AnonymousClass001.A0o(list);
        for (SocialGroupLaunchAppDestination socialGroupLaunchAppDestination : list) {
            DestinationsListAdapter.ListItem listItem = new DestinationsListAdapter.ListItem(socialGroupLaunchAppDestination.mId, socialGroupLaunchAppDestination.mDestinationDisplayName, C1Gc.A0q(this.mContext.getResources(), String.valueOf(socialGroupLaunchAppDestination.mMaxCapacity), R.string.social_create_vr_invite_destination_subtitle), socialGroupLaunchAppDestination.mImageUrl);
            listItem.setRightGlyph(this.mContext.getResources().getDrawable(R.drawable.oc_icon_check_circle_filled_24_d2d2d2), false);
            A0o.add(listItem);
        }
        return A0o;
    }

    /* renamed from: lambda$initializeBackButton$2$com-oculus-panelapp-socialandroidbackpanel-views-destination_selector-DestinationSelectorView, reason: not valid java name */
    public /* synthetic */ void m846xfe9f45e(View view) {
        clearDestinationSelection();
    }

    /* renamed from: lambda$initializeSecondaryButton$1$com-oculus-panelapp-socialandroidbackpanel-views-destination_selector-DestinationSelectorView, reason: not valid java name */
    public /* synthetic */ void m848x2120aa30(View view) {
        onCancelClicked();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        DestinationSelectorViewModel destinationSelectorViewModel = this.mViewModel;
        if (destinationSelectorViewModel != null) {
            destinationSelectorViewModel.registerObserver(this.mObserver);
        }
        configureCurrentStep();
        if (this.mDidInitialRequestLayout) {
            return;
        }
        this.mDidInitialRequestLayout = true;
        requestLayout();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        DestinationSelectorViewModel destinationSelectorViewModel = this.mViewModel;
        if (destinationSelectorViewModel != null) {
            destinationSelectorViewModel.unregisterObserver(this.mObserver);
        }
    }
}
