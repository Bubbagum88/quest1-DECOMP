package com.oculus.panelapp.socialandroidbackpanel.views.create_party;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Outline;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.Group;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.social.SocialGroupLaunchApp;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.CreatePartyViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.graphql.SocialUserRequestFactory;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.ApplicationStringsUtil;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorViewAction;
import com.oculus.panelapp.socialandroidbackpanel.views.social.SocialUserViewModel;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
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
import kotlin.C1Ge;
import kotlin.InterfaceC164744j;

/* loaded from: classes2.dex */
public class CreatePartyView extends BaseView implements SocialAndroidBackPanelView, SocialUserViewModel.SocialViewModelDataObserver {
    public static final int PAGE_SIZE = 10;
    public static final String TAG = LoggingUtil.tag(CreatePartyView.class);
    public DestinationsListAdapter mAdapter;
    public CreatePartyViewBinding mBinding;
    public ErrorCallback mDialogErrorCallback;
    public boolean mDidInitialRequestLayout;
    public DestinationsListAdapter.ImageHandler mImageHandler;
    public CreatePartyViewModel.DataObserver mObserver;
    public SocialAndroidBackPanelApp mPanelApp;
    public Group mProfileGroupWidget;
    public SocialUserViewModel mSocialViewerModel;
    public CreatePartyViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$5, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass5 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$create_party$CreatePartyViewModel$InviteFlow$StepNames;

        static {
            int[] iArr = new int[CreatePartyViewModel.InviteFlow.StepNames.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$create_party$CreatePartyViewModel$InviteFlow$StepNames = iArr;
            try {
                iArr[CreatePartyViewModel.InviteFlow.StepNames.APP_SELECTION.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CreatePartyViewModel.InviteFlow.StepNames.APP_SELECTED_IS_CHOOSE_LATER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[CreatePartyViewModel.InviteFlow.StepNames.DESTINATION_SELECTION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[CreatePartyViewModel.InviteFlow.StepNames.PROFILE_CONFIRMATION_STEP.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private void clearDestinationSelection() {
        this.mViewModel.clearSelections();
        C12362sc.A05().A01();
        this.mPanelApp.trimHwuiCachesSafe();
    }

    public static String coerceEmptyToNull(String str) {
        if ("".equals(str)) {
            return null;
        }
        return str;
    }

    private void configureCurrentStep() {
        String str = TAG;
        if (this.mViewModel == null || this.mSocialViewerModel == null) {
            return;
        }
        configurePrimaryButton();
        configureProfileGroupWidgetVisibility();
        CreatePartyViewModel createPartyViewModel = this.mViewModel;
        switch (createPartyViewModel.mInviteFlow.mStep.mStepName) {
            case PROFILE_CONFIRMATION_STEP:
                this.mSocialViewerModel.fetch();
                if (this.mViewModel.isLoadingGroupLaunchApplications()) {
                    return;
                }
                this.mViewModel.fetchGroupLaunchApps(new CreatePartyViewModel.Callback.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda8
                    @Override // com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.Callback.Error
                    public final void onError(ErrorType errorType) {
                        CreatePartyView.this.m835x9ac612b2(errorType);
                    }
                });
                return;
            case APP_SELECTION:
            case APP_SELECTED_IS_CHOOSE_LATER:
                if (this.mAdapter.mList.size() == 0 && !this.mViewModel.isLoadingGroupLaunchApplications()) {
                    this.mViewModel.fetchGroupLaunchApps(new CreatePartyViewModel.Callback.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda6
                        @Override // com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.Callback.Error
                        public final void onError(ErrorType errorType) {
                            CreatePartyView.this.m835x9ac612b2(errorType);
                        }
                    });
                }
                configureDefaultButtonSelection();
                return;
            case DESTINATION_SELECTION:
                SocialGroupLaunchApp socialGroupLaunchApp = createPartyViewModel.mSelectedApp;
                if (socialGroupLaunchApp == null) {
                    throw AnonymousClass001.A0N("Need to select an app first");
                }
                updateSelectedAppDetails(socialGroupLaunchApp);
                if (this.mAdapter.mList.size() != 0 || this.mViewModel.isLoadingGroupLaunchDestinations()) {
                    return;
                }
                this.mViewModel.fetchGroupLaunchDestinationForSelectedApp(null, 10, new CreatePartyViewModel.Callback.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda7
                    @Override // com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.Callback.Error
                    public final void onError(ErrorType errorType) {
                        CreatePartyView.this.m835x9ac612b2(errorType);
                    }
                });
                return;
            default:
                Log.e(str, "configure current step: unknown step");
                return;
        }
    }

    private void configureDefaultButtonSelection() {
        boolean A1Z = AnonymousClass001.A1Z(this.mViewModel.mInviteFlow.mStep.mStepName, CreatePartyViewModel.InviteFlow.StepNames.APP_SELECTED_IS_CHOOSE_LATER);
        this.mBinding.chooseLaterListItem.listItemButton.setSelected(A1Z);
        this.mBinding.chooseLaterListItem.mViewModel.setShowRightGlyph(A1Z);
    }

    private void configurePrimaryButton() {
        OCButton oCButton = this.mBinding.createVrInvitePrimaryButton;
        oCButton.mEventHandler = this.mPanelApp;
        switch (this.mViewModel.mInviteFlow.mStep.mStepName) {
            case PROFILE_CONFIRMATION_STEP:
                oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda0
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        CreatePartyView.this.m827xb34e635(view);
                    }
                };
                break;
            case APP_SELECTION:
            case APP_SELECTED_IS_CHOOSE_LATER:
            case DESTINATION_SELECTION:
                oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        CreatePartyView.this.m829x1986aab7(view);
                    }
                };
                break;
            default:
                Log.e(TAG, "configure primary button: unknown step");
                break;
        }
    }

    private void configureProfileGroupWidgetVisibility() {
        int ordinal = this.mViewModel.mInviteFlow.mStep.mStepName.ordinal();
        Group group = this.mProfileGroupWidget;
        if (ordinal != 0) {
            group.setVisibility(8);
            removeView(this.mProfileGroupWidget);
        } else {
            removeView(group);
            this.mProfileGroupWidget.setVisibility(0);
            addView(this.mProfileGroupWidget);
        }
    }

    private void logPrimaryButtonClick() {
        CreatePartyViewModel.InviteFlow.InviteStep inviteStep = this.mViewModel.mInviteFlow.mStep;
        ClickEventButtonId clickEventButtonId = inviteStep.mPrimaryActionClickEventButtonId;
        if (clickEventButtonId != null) {
            logButtonClick(clickEventButtonId);
            return;
        }
        Log.e(TAG, AnonymousClass001.A0W(inviteStep.mStepName, AnonymousClass001.A0j("ClickEventButtonId not set for step: ")));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeFetchMoreDestinations() {
        int A08;
        if (((LinearLayoutManager) this.mBinding.destinationsView.mLayout).findLastCompletelyVisibleItemPosition() < C1Gd.A08(this.mAdapter.mList) || this.mViewModel.isLoadingGroupLaunchDestinations() || (A08 = C1Gd.A08(this.mViewModel.mDestinations)) < 0) {
            return;
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = this.mViewModel.mDestinations.get(A08);
        if (socialGroupLaunchAppDestination.mHasNext) {
            this.mViewModel.fetchGroupLaunchDestinationForSelectedApp(socialGroupLaunchAppDestination.mCursor, 10, new CreatePartyViewModel.Callback.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda10
                @Override // com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.Callback.Error
                public final void onError(ErrorType errorType) {
                    CreatePartyView.this.m835x9ac612b2(errorType);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void selectDestinationAtPosition(int i) {
        if (i < 0 || this.mAdapter.mList.size() <= i) {
            return;
        }
        this.mViewModel.setSelectedDestinationID(this.mAdapter.mList.get(i).mId);
        DestinationsListAdapter destinationsListAdapter = this.mAdapter;
        destinationsListAdapter.setSelectedItemId(Long.valueOf(destinationsListAdapter.getItemId(i)));
    }

    private void setFutureProfileReminderStatus() {
        if (this.mBinding.socialCreatePartyReminderToggle.isSelected()) {
            this.mViewModel.setProfileNux(new CreatePartyViewModel.Callback.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda11
                @Override // com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.Callback.Error
                public final void onError(ErrorType errorType) {
                    CreatePartyView.this.m835x9ac612b2(errorType);
                }
            });
        }
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [REQUEST, X.2th] */
    private void updateSelectedAppDetails(SocialGroupLaunchApp socialGroupLaunchApp) {
        String str = socialGroupLaunchApp.mImageSquareUrl;
        CreatePartyViewBinding createPartyViewBinding = this.mBinding;
        if (str == null) {
            createPartyViewBinding.selectedAppImage.setImageResource(R.drawable.social_create_vr_invite_image_placeholder);
            return;
        }
        C13852wf c13852wf = createPartyViewBinding.selectedAppImage;
        c13852wf.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView.4
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                C1Gc.A1C(outline, C1Gc.A0M(CreatePartyView.this.getContext()), view, CreatePartyView.this.getResources().getDimension(R.dimen.abc_button_padding_horizontal_material));
            }
        });
        c13852wf.setClipToOutline(true);
        C13602vo A00 = C10482ji.A00();
        A00.A03 = C12842th.A00(socialGroupLaunchApp.mImageSquareUrl);
        c13852wf.setController(A00.A00());
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        CreatePartyViewModel createPartyViewModel = this.mViewModel;
        if (createPartyViewModel != null) {
            createPartyViewModel.destroy();
        }
        SocialUserViewModel socialUserViewModel = this.mSocialViewerModel;
        if (socialUserViewModel != null) {
            socialUserViewModel.destroy();
        }
        C12362sc.A05().A01();
        this.mPanelApp.trimHwuiCachesSafe();
    }

    public Pair<InterfaceC164744j, Integer>[] getObservablesForLoading() {
        return this.mViewModel.mInviteFlow.mStep.mStepName.ordinal() != 0 ? new Pair[0] : new Pair[]{Pair.create(this.mSocialViewerModel, null)};
    }

    @VisibleForTesting
    public void goToStep(CreatePartyViewModel.InviteFlow.StepNames stepNames) {
        this.mViewModel.setInviteStep(stepNames);
        configureCurrentStep();
    }

    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, CreatePartyViewBinding createPartyViewBinding, CreatePartyRequestFactory createPartyRequestFactory, SocialUserRequestFactory socialUserRequestFactory, ErrorCallback errorCallback, String str) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mBinding = createPartyViewBinding;
        this.mDialogErrorCallback = errorCallback;
        Context context = getContext();
        this.mImageHandler = new DestinationsListAdapter.ImageHandler(context);
        boolean isDeviceConfigEnabled = this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.OCULUS_PARTIES_ENABLE_AUI_MIC_SWITCHER_CONTROLS);
        getContext();
        CreatePartyViewModel createPartyViewModel = new CreatePartyViewModel(context, this.mPanelApp, createPartyRequestFactory, isDeviceConfigEnabled);
        this.mViewModel = createPartyViewModel;
        initializeParameters(str, createPartyViewModel);
        this.mViewModel.initializeInviteFlow();
        this.mBinding.setViewModel(this.mViewModel);
        this.mSocialViewerModel = new SocialUserViewModel(socialUserRequestFactory);
        createProfileGroupWidget(isDeviceConfigEnabled);
        this.mBinding.setSocialUserViewModel(this.mSocialViewerModel);
        getContext();
        final Resources resources = context.getResources();
        OCToggle oCToggle = this.mBinding.socialCreatePartyReminderToggle;
        oCToggle.mEventHandler = this.mPanelApp;
        oCToggle.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CreatePartyView.this.m830x30bd1db3(view);
            }
        };
        configurePrimaryButton();
        OCButton oCButton = this.mBinding.createVrInviteSecondaryButton;
        oCButton.setText(resources.getString(R.string.social_create_vr_invite_button_cancel));
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CreatePartyView.this.onCancelClicked();
            }
        };
        this.mBinding.chooseLaterListItem.setViewModel(new DestinationsListAdapter.ListItem("", resources.getString(R.string.social_create_vr_invite_choose_later), "", ""));
        DestinationsListAdapter.ListItem listItem = this.mBinding.chooseLaterListItem.mViewModel;
        getContext();
        listItem.setRightGlyph(context.getDrawable(R.drawable.oc_icon_check_circle_filled_24_d2d2d2), false);
        ImageView imageView = this.mBinding.chooseLaterListItem.leftIcon;
        getContext();
        imageView.setBackground(context.getDrawable(R.drawable.social_create_vr_invite_choose_later_button_background));
        CreatePartyViewBinding createPartyViewBinding2 = this.mBinding;
        OCButton oCButton2 = createPartyViewBinding2.chooseLaterListItem.listItemButton;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp2 = this.mPanelApp;
        oCButton2.mEventHandler = socialAndroidBackPanelApp2;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CreatePartyView.this.m832x3f0ee235(view);
            }
        };
        OCButton oCButton3 = createPartyViewBinding2.createVrInviteBackButton;
        oCButton3.mEventHandler = socialAndroidBackPanelApp2;
        oCButton3.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda5
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CreatePartyView.this.m833x4637c476(view);
            }
        };
        DestinationsListAdapter.ListCallback listCallback = new DestinationsListAdapter.ListCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView.1
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter.ListCallback
            public void onItemHovered(MotionEvent motionEvent) {
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter.ListCallback
            public void onItemSelected(DestinationsListAdapter.ListItem listItem2, DestinationsListAdapter.ListItemViewHolder listItemViewHolder) {
                CreatePartyView createPartyView = CreatePartyView.this;
                CreatePartyViewModel createPartyViewModel2 = createPartyView.mViewModel;
                switch (createPartyViewModel2.mInviteFlow.mStep.mStepName.ordinal()) {
                    case 1:
                    case 2:
                        createPartyView.mAdapter.deselectListItemsFromViewHolder(listItemViewHolder);
                        CreatePartyView.this.mBinding.chooseLaterListItem.listItemButton.setSelected(false);
                        CreatePartyView.this.mBinding.chooseLaterListItem.mViewModel.setShowRightGlyph(false);
                        CreatePartyView.this.mViewModel.setSelectedAppID(listItem2.mId);
                        CreatePartyView.this.mViewModel.setSelectedDestinationID(null);
                        CreatePartyView.this.mViewModel.clearGroupLaunchDestinations();
                        CreatePartyView.this.logButtonClick(ClickEventButtonId.CREATE_VR_INVITE_APP_SELECT);
                        CreatePartyView.this.goToStep(CreatePartyViewModel.InviteFlow.StepNames.DESTINATION_SELECTION);
                        break;
                    case 3:
                        createPartyViewModel2.setSelectedDestinationID(listItem2.mId);
                        CreatePartyView.this.logButtonClick(ClickEventButtonId.CREATE_VR_INVITE_DESTINATION_SELECT);
                        break;
                    default:
                        Log.e(CreatePartyView.TAG, "item selected: unknown step");
                        break;
                }
            }
        };
        getContext();
        this.mAdapter = new DestinationsListAdapter(context, socialAndroidBackPanelApp2, listCallback);
        OCRecyclerView oCRecyclerView = this.mBinding.destinationsView;
        getContext();
        oCRecyclerView.setLayoutManager(new LinearLayoutManager(context));
        OCRecyclerView oCRecyclerView2 = this.mBinding.destinationsView;
        oCRecyclerView2.mHasFixedSize = true;
        oCRecyclerView2.setAdapter(this.mAdapter);
        this.mBinding.destinationsView.addOnScrollListener(new C0GH() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView.2
            @Override // kotlin.C0GH
            public void onScrolled(@NonNull RecyclerView recyclerView, int i, int i2) {
                CreatePartyView createPartyView = CreatePartyView.this;
                switch (createPartyView.mViewModel.mInviteFlow.mStep.mStepName) {
                    case PROFILE_CONFIRMATION_STEP:
                    case APP_SELECTION:
                    case APP_SELECTED_IS_CHOOSE_LATER:
                        break;
                    case DESTINATION_SELECTION:
                        createPartyView.maybeFetchMoreDestinations();
                        break;
                    default:
                        Log.e(CreatePartyView.TAG, "OnScrollListener: unknown step");
                        break;
                }
            }
        });
        this.mObserver = new CreatePartyViewModel.DataObserver() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView.3
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.DataObserver
            public void updateDestinationList(@Nullable List<SocialGroupLaunchAppDestination> list) {
                CreatePartyView createPartyView = CreatePartyView.this;
                if (list == null) {
                    createPartyView.mAdapter.setListItems(AnonymousClass001.A0n(0));
                    return;
                }
                CreatePartyView.this.mAdapter.setListItems(createPartyView.createListItemsFromDestinations(list));
                CreatePartyView createPartyView2 = CreatePartyView.this;
                if (createPartyView2.mViewModel.mSelectedDestinationID == null) {
                    createPartyView2.selectDestinationAtPosition(0);
                }
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.DataObserver
            public void updateApplicationList(@Nullable List<SocialGroupLaunchApp> list) {
                if (list == null) {
                    CreatePartyView.this.mAdapter.setListItems(AnonymousClass001.A0n(0));
                }
                ArrayList A0o = AnonymousClass001.A0o(list);
                for (SocialGroupLaunchApp socialGroupLaunchApp : list) {
                    DestinationsListAdapter.ListItem listItem2 = new DestinationsListAdapter.ListItem(socialGroupLaunchApp.mId, socialGroupLaunchApp.mDisplayName, ApplicationStringsUtil.getApplicationSubtitle(resources, socialGroupLaunchApp.mMaxGroupLaunchCapacity, socialGroupLaunchApp.mCurrentPartyEntitlementsCount, socialGroupLaunchApp.mCurrentPartyUsersCount), socialGroupLaunchApp.mImageSquareUrl);
                    listItem2.setRightGlyph(resources.getDrawable(R.drawable.oc_icon_chevron_right_filled_24_d2d2d2), true);
                    A0o.add(listItem2);
                }
                CreatePartyView.this.mAdapter.setListItems(A0o);
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.DataObserver
            public void updateParty(String str2) {
                CreatePartyView.this.mPanelApp.actionNavigate(SystemUXRoute.AUI_PARTIES, C1Gc.A0H(C1Ge.A0C().appendQueryParameter("correlation_id", CreatePartyView.this.mViewModel.mCorrelationId), "source", SourceConstants.CREATE_PARTY_DIALOG).toString());
            }
        };
    }

    @SuppressLint({"LogMethodNoExceptionInCatch"})
    @VisibleForTesting
    public void initializeParameters(@Nullable String str, CreatePartyViewModel createPartyViewModel) {
        try {
            if (str == null) {
                throw AnonymousClass001.A0O("uriString null");
            }
            Uri parse = Uri.parse(str);
            createPartyViewModel.mThreadKey = coerceEmptyToNull(parse.getQueryParameter("thread_key"));
            createPartyViewModel.mCurrentPartyID = coerceEmptyToNull(parse.getQueryParameter("party_id"));
            createPartyViewModel.mCorrelationId = coerceEmptyToNull(parse.getQueryParameter("correlation_id"));
            createPartyViewModel.mSource = coerceEmptyToNull(parse.getQueryParameter("source"));
        } catch (NullPointerException e) {
            C1Gc.A1T("Error initializing parameters: ", e.toString(), TAG);
        }
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyView, reason: not valid java name */
    public /* synthetic */ void m830x30bd1db3(View view) {
        logButtonClick(ClickEventButtonId.CREATE_VR_INVITE_PROFILE_REMINDER_TOGGLE);
        this.mBinding.socialCreatePartyReminderToggle.setSelected(!r1.isSelected());
    }

    /* renamed from: lambda$initialize$2$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyView, reason: not valid java name */
    public /* synthetic */ void m832x3f0ee235(View view) {
        CreatePartyViewModel.InviteFlow.StepNames stepNames;
        this.mViewModel.setSelectedDestinationID(null);
        if (this.mBinding.chooseLaterListItem.listItemButton.isSelected()) {
            logButtonClick(ClickEventButtonId.CREATE_VR_INVITE_CHOOSE_LATER_UNSELECT);
            stepNames = CreatePartyViewModel.InviteFlow.StepNames.APP_SELECTION;
        } else {
            logButtonClick(ClickEventButtonId.CREATE_VR_INVITE_CHOOSE_LATER_SELECT);
            stepNames = CreatePartyViewModel.InviteFlow.StepNames.APP_SELECTED_IS_CHOOSE_LATER;
        }
        goToStep(stepNames);
    }

    /* renamed from: lambda$initialize$3$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyView, reason: not valid java name */
    public /* synthetic */ void m833x4637c476(View view) {
        logButtonClick(ClickEventButtonId.CREATE_VR_INVITE_BACK);
        clearDestinationSelection();
    }

    /* renamed from: lambda$showError$12$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyView, reason: not valid java name */
    public /* synthetic */ void m836x6bebcd71() {
        this.mPanelApp.quitApp();
    }

    public void onCancelClicked() {
        logButtonClick(ClickEventButtonId.CREATE_VR_INVITE_CANCEL);
        this.mPanelApp.quitApp();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        if (this.mViewModel.mInviteFlow.mStep.mStepName.ordinal() != 3) {
            this.mPanelApp.quitApp();
            return true;
        }
        clearDestinationSelection();
        return true;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.social.SocialUserViewModel.SocialViewModelDataObserver
    public void onSocialUserViewModelDataUpdated(SocialUserViewModel socialUserViewModel) {
        boolean z = this.mSocialViewerModel.mHasSeenVRInviteProfileNux;
        if (this.mViewModel.mInviteFlow.mStep.mStepName == CreatePartyViewModel.InviteFlow.StepNames.PROFILE_CONFIRMATION_STEP && z) {
            goToStep(CreatePartyViewModel.InviteFlow.StepNames.APP_SELECTED_IS_CHOOSE_LATER);
        }
    }

    /* renamed from: showError, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] and merged with bridge method [inline-methods] and merged with bridge method [inline-methods] and merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public void m835x9ac612b2(ErrorType errorType) {
        this.mDialogErrorCallback.onError(errorType, new ErrorViewAction(null, null, R.string.party_error_dialog_dismiss_text, new ErrorView.ErrorViewCallback.Dismiss() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda12
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView.ErrorViewCallback.Dismiss
            public final void onDismiss() {
                CreatePartyView.this.m836x6bebcd71();
            }
        }));
    }

    public CreatePartyView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mDidInitialRequestLayout = false;
    }

    private void createProfileGroupWidget(boolean z) {
        Group group = new Group(getContext());
        this.mProfileGroupWidget = group;
        group.setReferencedIds(new int[]{R.id.social_create_party_as_row, R.id.social_create_party_mic_switcher, R.id.social_create_party_reminder, R.id.social_create_party_reminder_toggle});
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logButtonClick(ClickEventButtonId clickEventButtonId) {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        String str = this.mViewModel.mCurrentPartyID;
        if (str != null) {
            A0O.put("party_id", str);
        }
        String str2 = this.mViewModel.mCorrelationId;
        if (str2 != null) {
            A0O.put("correlation_id", str2);
        }
        String str3 = this.mViewModel.mSource;
        if (str3 != null) {
            A0O.put("source", str3);
        }
        this.mPanelApp.getLogger().logButtonClick(clickEventButtonId, this.mViewModel.mInviteFlow.mStep.mLoggingSurface, A0O.build());
    }

    private void onConfirmProfileClicked() {
        setFutureProfileReminderStatus();
        goToStep(CreatePartyViewModel.InviteFlow.StepNames.APP_SELECTED_IS_CHOOSE_LATER);
    }

    @VisibleForTesting
    public List<DestinationsListAdapter.ListItem> createListItemsFromDestinations(List<SocialGroupLaunchAppDestination> list) {
        Resources resources = getResources();
        ArrayList A0o = AnonymousClass001.A0o(list);
        for (SocialGroupLaunchAppDestination socialGroupLaunchAppDestination : list) {
            DestinationsListAdapter.ListItem listItem = new DestinationsListAdapter.ListItem(socialGroupLaunchAppDestination.mId, socialGroupLaunchAppDestination.mDestinationDisplayName, C1Gc.A0q(resources, String.valueOf(socialGroupLaunchAppDestination.mMaxCapacity), R.string.social_create_vr_invite_destination_subtitle), socialGroupLaunchAppDestination.mImageUrl);
            listItem.setRightGlyph(resources.getDrawable(R.drawable.oc_icon_check_circle_filled_24_d2d2d2), false);
            A0o.add(listItem);
        }
        return A0o;
    }

    /* renamed from: lambda$configurePrimaryButton$4$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyView, reason: not valid java name */
    public /* synthetic */ void m827xb34e635(View view) {
        logPrimaryButtonClick();
        onConfirmProfileClicked();
    }

    /* renamed from: lambda$configurePrimaryButton$6$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyView, reason: not valid java name */
    public /* synthetic */ void m829x1986aab7(View view) {
        logPrimaryButtonClick();
        this.mViewModel.createOrUpdateParty(new CreatePartyViewModel.Callback.Error() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView$$ExternalSyntheticLambda9
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel.Callback.Error
            public final void onError(ErrorType errorType) {
                CreatePartyView.this.m835x9ac612b2(errorType);
            }
        });
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialandroidbackpanel-views-create_party-CreatePartyView, reason: not valid java name */
    public /* synthetic */ void m831x37e5fff4(View view) {
        onCancelClicked();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        CreatePartyViewModel createPartyViewModel = this.mViewModel;
        if (createPartyViewModel != null) {
            createPartyViewModel.registerObserver(this.mObserver);
        }
        SocialUserViewModel socialUserViewModel = this.mSocialViewerModel;
        if (socialUserViewModel != null) {
            socialUserViewModel.registerObserver(this);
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
        CreatePartyViewModel createPartyViewModel = this.mViewModel;
        if (createPartyViewModel != null) {
            createPartyViewModel.unregisterObserver(this.mObserver);
        }
        SocialUserViewModel socialUserViewModel = this.mSocialViewerModel;
        if (socialUserViewModel != null) {
            socialUserViewModel.unregisterObserver(this);
        }
    }
}
