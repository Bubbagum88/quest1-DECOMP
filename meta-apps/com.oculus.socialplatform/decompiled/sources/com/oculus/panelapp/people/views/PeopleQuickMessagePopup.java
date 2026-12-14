package com.oculus.panelapp.people.views;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.databinding.PeopleQuickMessagePopupBinding;
import com.oculus.panelapp.people.util.PopupUtils;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Iterator;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleQuickMessagePopup {
    public static final long SUCCESS_TOAST_LENGTH_MS = 1500;
    public static final String TAG = LoggingUtil.tag(PeopleQuickMessagePopup.class);

    @VisibleForTesting
    public PeopleQuickMessagePopupBinding mBinding;
    public final View mContentView;
    public Context mContext;
    public final Handler mHandler;

    @Nullable
    @VisibleForTesting
    public OCMultiLayerContainer.OCLayerHandle mLayer;
    public final PeopleTabletPanelApp mPanelApp;

    @VisibleForTesting
    public List<OCButton> mQuickMessagesList;

    @Nullable
    public SocialUser mUser;

    @Nullable
    public String mUserId;

    @VisibleForTesting
    public PeopleQuickMessagePopupViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.people.views.PeopleQuickMessagePopup$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$PeopleTabletType;

        static {
            int[] iArr = new int[PeopleTabletType.values().length];
            $SwitchMap$com$oculus$panelapp$people$PeopleTabletType = iArr;
            try {
                iArr[PeopleTabletType.BLENDED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    private void bindQuickMessageButtons() {
        for (final OCButton oCButton : this.mQuickMessagesList) {
            oCButton.setEnabled(true);
            oCButton.mEventHandler = this.mPanelApp;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleQuickMessagePopup$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PeopleQuickMessagePopup.this.m699x443872a7(oCButton, view);
                }
            };
        }
    }

    private void clearQuickMessageButtons() {
        Iterator<OCButton> it = this.mQuickMessagesList.iterator();
        while (it.hasNext()) {
            C1Ge.A16(it.next());
        }
    }

    private void dismissQuickMessagePopup() {
        Context context;
        PeopleQuickMessagePopup quickMessagePopup;
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        if (peopleTabletPanelApp == null || (context = this.mContext) == null || (quickMessagePopup = peopleTabletPanelApp.getQuickMessagePopup(context)) == null) {
            return;
        }
        quickMessagePopup.dismiss();
    }

    private void initializeOpenChatCTA() {
        OCButton oCButton = this.mBinding.ctaButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleQuickMessagePopup$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PeopleQuickMessagePopup.this.m700x87836754(view);
            }
        };
    }

    private void refreshUser(SocialUser socialUser) {
        SocialUser socialUser2 = this.mUser;
        if (socialUser2 == null || !socialUser2.equals(socialUser)) {
            this.mUser = socialUser;
            this.mUserId = socialUser.getDisplayProfileID();
            this.mViewModel.setIsLoading(false);
            this.mViewModel.setIsSuccess(false);
            this.mHandler.removeCallbacksAndMessages(null);
            setEnabledStateForAllQuickMessageButtons(true);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void renderSuccess() {
        this.mViewModel.setIsSuccess(true);
        this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleQuickMessagePopup$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                PeopleQuickMessagePopup.this.m701xf5eec3e3();
            }
        }, SUCCESS_TOAST_LENGTH_MS);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setEnabledStateForAllQuickMessageButtons(boolean z) {
        Iterator<OCButton> it = this.mQuickMessagesList.iterator();
        while (it.hasNext()) {
            it.next().setEnabled(z);
        }
    }

    private void showPopUp(View view, PopupUtils.Coordinates coordinates, boolean z) {
        this.mContentView.setX(coordinates.x);
        this.mContentView.setY(coordinates.y);
        View view2 = this.mContentView;
        OCMultiLayerContainer.OCLayerHandle addLayer = OCMultiLayerContainer.addLayer(view, z);
        addLayer.setContent(view2);
        this.mLayer = addLayer;
        addLayer.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleQuickMessagePopup$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view3) {
                PeopleQuickMessagePopup.this.dismiss();
            }
        });
    }

    public void destroy() {
        C1Ge.A16(this.mBinding.ctaButton);
        clearQuickMessageButtons();
    }

    public void dismiss() {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle != null) {
            oCLayerHandle.destroy();
            this.mLayer = null;
        }
    }

    /* renamed from: lambda$bindQuickMessageButtons$2$com-oculus-panelapp-people-views-PeopleQuickMessagePopup, reason: not valid java name */
    public /* synthetic */ void m699x443872a7(OCButton oCButton, View view) {
        C1Gf.A0X(this.mPanelApp, ClickEventButtonId.PEOPLE_TAB_QUICK_MESSAGE_POPUP_QUICK_REPLY_SEND);
        this.mViewModel.setIsSuccess(false);
        this.mHandler.removeCallbacksAndMessages(null);
        this.mViewModel.setIsLoading(true);
        setEnabledStateForAllQuickMessageButtons(false);
        final long currentTimeMillis = System.currentTimeMillis();
        this.mPanelApp.sendMessage(this.mUser, oCButton.getText().toString(), new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.views.PeopleQuickMessagePopup.1
            @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
            public void onError(String str) {
                String A0k = C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis);
                Context context = PeopleQuickMessagePopup.this.mContext;
                SocialToaster.showErrorToast(context, "oculus_mobile_social_send_quick_message_error", context.getResources().getString(R.string.people_tablet_send_quick_message_failed), PeopleQuickMessagePopup.TAG);
                PeopleQuickMessagePopup.this.mViewModel.setIsLoading(false);
                PeopleQuickMessagePopup.this.setEnabledStateForAllQuickMessageButtons(true);
                PeopleTabletPanelApp peopleTabletPanelApp = PeopleQuickMessagePopup.this.mPanelApp;
                peopleTabletPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_SEND, ClickEventButtonId.PEOPLE_TAB_QUICK_MESSAGE_POPUP_QUICK_REPLY_SEND, peopleTabletPanelApp.getCurrentViewType().getLoggingSurfaceType(), "Failed to send quick reply from people tab", LoggingConstants.TIME_TO_COMPLETE_MS, A0k, "encryption_type", EncryptionType.OPEN.toString());
            }

            @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
            public void onSuccess() {
                String A0k = C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis);
                PeopleQuickMessagePopup.this.mViewModel.setIsLoading(false);
                PeopleQuickMessagePopup.this.setEnabledStateForAllQuickMessageButtons(true);
                PeopleQuickMessagePopup.this.renderSuccess();
                PeopleTabletPanelApp peopleTabletPanelApp = PeopleQuickMessagePopup.this.mPanelApp;
                peopleTabletPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_SEND, ClickEventButtonId.PEOPLE_TAB_QUICK_MESSAGE_POPUP_QUICK_REPLY_SEND, peopleTabletPanelApp.getCurrentViewType().getLoggingSurfaceType(), LoggingConstants.TIME_TO_COMPLETE_MS, A0k, "encryption_type", EncryptionType.OPEN.toString());
            }
        });
    }

    /* renamed from: lambda$initializeOpenChatCTA$1$com-oculus-panelapp-people-views-PeopleQuickMessagePopup, reason: not valid java name */
    public /* synthetic */ void m700x87836754(View view) {
        SocialUser socialUser;
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.PEOPLE_TAB_QUICK_MESSAGE_POPUP_OPEN_CHAT;
        String str = this.mUserId;
        peopleTabletPanelApp.logButtonClick(clickEventButtonId, LoggingConstants.TARGET_USERID, str, "thread_id", str);
        PeopleTabletPanelApp peopleTabletPanelApp2 = this.mPanelApp;
        SystemUXRoute systemUXRoute = (peopleTabletPanelApp2.getPeopleTabletType().ordinal() != 0 || ((socialUser = this.mUser) != null && socialUser.mDisplayProfileType == SocialUserProfileType.FACEBOOK)) ? SystemUXRoute.AUI_MESSENGER : SystemUXRoute.AUI_CHATS;
        Uri.Builder appendPath = C1Gc.A0G(peopleTabletPanelApp2.getViewerID(this.mUser)).appendPath(this.mUserId);
        dismissQuickMessagePopup();
        this.mPanelApp.actionNavigate(systemUXRoute, appendPath.toString());
    }

    /* renamed from: lambda$renderSuccess$3$com-oculus-panelapp-people-views-PeopleQuickMessagePopup, reason: not valid java name */
    public /* synthetic */ void m701xf5eec3e3() {
        this.mViewModel.setIsSuccess(false);
    }

    public void toggle(SocialUser socialUser, View view, boolean z) {
        int width;
        int height;
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle != null && oCLayerHandle.isShowing()) {
            this.mLayer.destroy();
            return;
        }
        refreshUser(socialUser);
        if (z) {
            width = 0;
            height = -this.mContext.getResources().getDimensionPixelOffset(R.dimen.abc_button_padding_horizontal_material);
        } else {
            width = view.getWidth();
            height = view.getHeight() >> 1;
        }
        Context context = view.getContext();
        showPopUp(view, PopupUtils.INSTANCE.calculatePosition(view, getPopupWidth(context), width, height - getPopupHeight(context)), !z);
    }

    public PeopleQuickMessagePopup(Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        PeopleQuickMessagePopupBinding inflate = PeopleQuickMessagePopupBinding.inflate(LayoutInflater.from(context), null, false);
        this.mBinding = inflate;
        this.mPanelApp = peopleTabletPanelApp;
        PeopleQuickMessagePopupViewModel peopleQuickMessagePopupViewModel = new PeopleQuickMessagePopupViewModel();
        this.mViewModel = peopleQuickMessagePopupViewModel;
        inflate.setViewModel(peopleQuickMessagePopupViewModel);
        this.mContext = context;
        this.mHandler = C1Gd.A0I(context);
        View view = this.mBinding.mRoot;
        this.mContentView = view;
        view.setLayoutParams(new ViewGroup.LayoutParams((int) context.getResources().getDimension(R.dimen.people_tablet_quick_message_popup_width), -2));
        initializeOpenChatCTA();
        PeopleQuickMessagePopupBinding peopleQuickMessagePopupBinding = this.mBinding;
        this.mQuickMessagesList = ImmutableList.A09(peopleQuickMessagePopupBinding.quickMessage1, peopleQuickMessagePopupBinding.quickMessage2, peopleQuickMessagePopupBinding.quickMessage3, peopleQuickMessagePopupBinding.quickMessage4);
        bindQuickMessageButtons();
    }

    private int getPopupHeight(Context context) {
        return (int) context.getResources().getDimension(R.dimen.people_tablet_quick_message_popup_height);
    }

    private int getPopupWidth(Context context) {
        return (int) context.getResources().getDimension(R.dimen.people_tablet_quick_message_popup_width);
    }

    /* renamed from: lambda$showPopUp$0$com-oculus-panelapp-people-views-PeopleQuickMessagePopup, reason: not valid java name */
    public /* synthetic */ void m702xf95b9d84(View view) {
        dismiss();
    }
}
