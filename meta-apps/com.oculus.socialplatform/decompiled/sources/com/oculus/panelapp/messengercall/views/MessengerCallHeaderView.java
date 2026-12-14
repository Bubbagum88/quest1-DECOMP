package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.util.OutsideClickHandler;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallHeaderViewBinding;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarAddParticipantsViewBinding;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallHeaderView extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(MessengerCallHeaderView.class);
    public MessengerCallSidebarAddParticipantsViewBinding mAddParticipantsViewBinding;
    public MessengerCallHeaderViewBinding mBinding;
    public Context mContext;
    public IMessengerCallDataProvider mDataProvider;
    public OutsideClickHandler mOutsideClickHandler;
    public IMessengerCallPanelApp mPanelApp;

    @Nullable
    public OCTooltip mTooltip;
    public MessengerCallHeaderViewModel mViewModel;

    private void initializeAddParticipantButton() {
        OCButton oCButton = this.mBinding.addParticipantButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallHeaderView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return MessengerCallHeaderView.this.m574xa285a96a(view, motionEvent);
            }
        };
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallHeaderView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallHeaderView.this.m575xf045216b(view);
            }
        };
    }

    private void initializeOutsideClick() {
        this.mOutsideClickHandler.addClickHandler(this.mAddParticipantsViewBinding.mRoot, new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallHeaderView$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallHeaderView.this.m577xbfd3dbeb();
            }
        });
    }

    private void initializeSidebarView() {
        this.mAddParticipantsViewBinding.sidebarAddParticipants.setVisibility(8);
        OCRecyclerView oCRecyclerView = this.mAddParticipantsViewBinding.sidebarAddParticipantsRecyclerView;
        oCRecyclerView.mHasFixedSize = true;
        oCRecyclerView.setLayoutManager(new LinearLayoutManager(this.mContext));
    }

    private void navigateBackViaReturnPath() {
        SystemUXRoute fromPath;
        String str;
        String path = SystemUXRoute.AUI_TABLET_NONE.path();
        String str2 = this.mViewModel.mReturnRoute;
        boolean equals = path.equals(str2);
        IMessengerCallPanelApp iMessengerCallPanelApp = this.mPanelApp;
        if (equals) {
            fromPath = SystemUXRoute.AUI_SOCIAL_V2;
            str = "";
        } else {
            fromPath = SystemUXRoute.fromPath(str2);
            str = this.mViewModel.mReturnUri;
        }
        iMessengerCallPanelApp.actionNavigate(fromPath, str);
    }

    private boolean toggleTooltipFromEvent(View view, MotionEvent motionEvent, int i) {
        OCTooltip oCTooltip = this.mTooltip;
        if (oCTooltip == null) {
            oCTooltip = new OCTooltip(this.mContext);
            this.mTooltip = oCTooltip;
        }
        oCTooltip.configureTooltip(C1Gd.A0m(this.mContext, i), OCTooltip.OCTooltipPosition.LEFT, view, this.mPanelApp, null);
        int action = motionEvent.getAction();
        if (action == 9) {
            this.mTooltip.show(0, 0);
            return false;
        }
        if (action != 10) {
            return false;
        }
        this.mTooltip.dismiss();
        return false;
    }

    @Cleanup
    public void destroy() {
        this.mViewModel.destroy();
        MessengerCallHeaderViewBinding messengerCallHeaderViewBinding = this.mBinding;
        OCBackButton oCBackButton = messengerCallHeaderViewBinding.backButton;
        oCBackButton.mEventHandler = null;
        oCBackButton.mOnClickListener = null;
        OCButton oCButton = messengerCallHeaderViewBinding.addParticipantButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        oCButton.mOnHoverListener = null;
        this.mOutsideClickHandler.removeClickHandler(this.mAddParticipantsViewBinding.mRoot);
        this.mOutsideClickHandler.destroy();
    }

    @Initializer
    public void initialize(IMessengerCallPanelApp iMessengerCallPanelApp, MessengerCallHeaderViewBinding messengerCallHeaderViewBinding, MessengerCallHeaderViewModel messengerCallHeaderViewModel, MessengerCallSidebarAddParticipantsViewBinding messengerCallSidebarAddParticipantsViewBinding, IMessengerCallDataProvider iMessengerCallDataProvider, OutsideClickHandler outsideClickHandler) {
        this.mPanelApp = iMessengerCallPanelApp;
        this.mBinding = messengerCallHeaderViewBinding;
        this.mViewModel = messengerCallHeaderViewModel;
        this.mAddParticipantsViewBinding = messengerCallSidebarAddParticipantsViewBinding;
        this.mOutsideClickHandler = outsideClickHandler;
        messengerCallHeaderViewBinding.setViewModel(messengerCallHeaderViewModel);
        this.mDataProvider = iMessengerCallDataProvider;
        initializeAddParticipantButton();
        initializeSidebarView();
        initializeBackButton();
        initializeOutsideClick();
    }

    public void initializeBackButton() {
        OCBackButton oCBackButton = this.mBinding.backButton;
        oCBackButton.mEventHandler = this.mPanelApp;
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallHeaderView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallHeaderView.this.m576x3a60ddbe(view);
            }
        };
    }

    /* renamed from: lambda$initializeAddParticipantButton$2$com-oculus-panelapp-messengercall-views-MessengerCallHeaderView, reason: not valid java name */
    public /* synthetic */ void m575xf045216b(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_CALLING_SIDEBAR_TOGGLE_FRIENDS, SurfaceType.MESSENGER_CALL_SIDEBAR);
        this.mViewModel.toggleAddParticipantVisibility(this.mAddParticipantsViewBinding);
    }

    /* renamed from: lambda$initializeBackButton$0$com-oculus-panelapp-messengercall-views-MessengerCallHeaderView, reason: not valid java name */
    public /* synthetic */ void m576x3a60ddbe(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_CALLING_BACK, SurfaceType.MESSENGER_CALL_HEADER);
        navigateBackViaReturnPath();
    }

    /* renamed from: lambda$initializeOutsideClick$3$com-oculus-panelapp-messengercall-views-MessengerCallHeaderView, reason: not valid java name */
    public /* synthetic */ void m577xbfd3dbeb() {
        this.mViewModel.hideSidebar(this.mAddParticipantsViewBinding);
    }

    public MessengerCallHeaderView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    /* renamed from: lambda$initializeAddParticipantButton$1$com-oculus-panelapp-messengercall-views-MessengerCallHeaderView, reason: not valid java name */
    public /* synthetic */ boolean m574xa285a96a(View view, MotionEvent motionEvent) {
        return toggleTooltipFromEvent(view, motionEvent, com.oculus.socialplatform.R.string.sidebar_add_people_button_tooltip_label);
    }
}
