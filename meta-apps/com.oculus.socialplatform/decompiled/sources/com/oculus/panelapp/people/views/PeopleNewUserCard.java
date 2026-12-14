package com.oculus.panelapp.people.views;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.accountcenter.launcher.AccountsCenterWebTaskLauncher;
import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleNewUserCardBinding;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u0010\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0007J\b\u0010\u0017\u001a\u00020\u0014H\u0002J\u000e\u0010\u0018\u001a\u00020\u00142\u0006\u0010\u0002\u001a\u00020\u0003J\u0016\u0010\u0019\u001a\u00020\u00142\u0006\u0010\u001a\u001a\u00020\u00102\u0006\u0010\u001b\u001a\u00020\u0012J\u0010\u0010\u001c\u001a\u00020\u00142\u0006\u0010\u001d\u001a\u00020\u001eH\u0002R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\t\u001a\u00020\n8\u0006X\u0087\u0004¢\u0006\u000e\n\u0000\u0012\u0004\b\u000b\u0010\f\u001a\u0004\b\r\u0010\u000eR\u000e\u0010\u000f\u001a\u00020\u0010X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082.¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleNewUserCard;", "Landroidx/constraintlayout/widget/ConstraintLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/library/model/App;", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleNewUserCardBinding;", "getBinding$annotations", "()V", "getBinding", "()Lcom/oculus/panelapp/people/databinding/PeopleNewUserCardBinding;", "cardType", "Lcom/oculus/panelapp/people/views/PeopleNewUserCardType;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "bindButtonToGame", "", "eventID", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "bindCTA", "bindData", "initialize", "itemType", "peopleTabletPanelApp", "onAccountLinkingUpsellClick", "path", "Lcom/oculus/accountcenter/launcher/AccountsCenterWebtaskURIBuilder$AccountsCenterPath;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleNewUserCard extends ConstraintLayout {

    @Nullable
    public App app;

    @NotNull
    public final PeopleNewUserCardBinding binding;
    public PeopleNewUserCardType cardType;
    public PeopleTabletPanelApp panelApp;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleNewUserCard(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        PeopleNewUserCardBinding inflate = PeopleNewUserCardBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
    }

    @VisibleForTesting
    public static /* synthetic */ void getBinding$annotations() {
    }

    @VisibleForTesting
    public final void bindButtonToGame(@NotNull final ClickEventButtonId eventID) {
        C2PO.A0K(eventID, 0);
        this.binding.peopleNewUserCardPrimaryButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNewUserCard$bindButtonToGame$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PeopleTabletPanelApp peopleTabletPanelApp = PeopleNewUserCard.this.panelApp;
                String str = "panelApp";
                if (peopleTabletPanelApp != null) {
                    C1Gc.A1P(peopleTabletPanelApp, eventID);
                    PeopleNewUserCard peopleNewUserCard = PeopleNewUserCard.this;
                    App app = peopleNewUserCard.app;
                    AppStatus appStatus = app != null ? app.status : null;
                    AppStatus appStatus2 = AppStatus.INSTALLED;
                    PeopleTabletPanelApp peopleTabletPanelApp2 = peopleNewUserCard.panelApp;
                    if (appStatus == appStatus2) {
                        if (peopleTabletPanelApp2 != null) {
                            peopleTabletPanelApp2.mFrameCommandChannel.launch(app != null ? app.packageName : null);
                            return;
                        }
                    } else if (peopleTabletPanelApp2 != null) {
                        SystemUXRoute systemUXRoute = SystemUXRoute.STORE;
                        PeopleNewUserCardType peopleNewUserCardType = peopleNewUserCard.cardType;
                        if (peopleNewUserCardType != null) {
                            peopleTabletPanelApp2.actionNavigate(systemUXRoute, C03K.A05(DeeplinkTargetLaunchUtils.HOME_LINK_PDP, peopleNewUserCardType.getGameID()));
                            return;
                        }
                        str = "cardType";
                    }
                }
                C2PO.A0U(str);
                throw null;
            }
        };
    }

    public final void bindData(@NotNull Context context) {
        C2PO.A0K(context, 0);
        ImageView imageView = this.binding.peopleNewUserCardImage;
        PeopleNewUserCardType peopleNewUserCardType = this.cardType;
        if (peopleNewUserCardType != null) {
            imageView.setImageDrawable(peopleNewUserCardType.getCardImage(context));
            OCTextView oCTextView = this.binding.peopleNewUserCardTitle;
            PeopleNewUserCardType peopleNewUserCardType2 = this.cardType;
            if (peopleNewUserCardType2 != null) {
                oCTextView.setText(peopleNewUserCardType2.getTitleString(context.getResources()));
                OCTextView oCTextView2 = this.binding.peopleNewUserCardSubtitle;
                PeopleNewUserCardType peopleNewUserCardType3 = this.cardType;
                if (peopleNewUserCardType3 != null) {
                    oCTextView2.setText(peopleNewUserCardType3.getSubtitleString(context.getResources()));
                    OCButton oCButton = this.binding.peopleNewUserCardPrimaryButton;
                    PeopleNewUserCardType peopleNewUserCardType4 = this.cardType;
                    if (peopleNewUserCardType4 != null) {
                        oCButton.setText(peopleNewUserCardType4.getPrimaryButtonTextString(context.getResources()));
                        PeopleNewUserCardType peopleNewUserCardType5 = this.cardType;
                        if (peopleNewUserCardType5 != null) {
                            String secondaryButtonTextString = peopleNewUserCardType5.getSecondaryButtonTextString(context.getResources());
                            PeopleNewUserCardBinding peopleNewUserCardBinding = this.binding;
                            if (secondaryButtonTextString == null) {
                                peopleNewUserCardBinding.peopleNewUserCardSecondaryButton.setVisibility(8);
                                this.binding.peopleNewUserCardPrimaryButton.setCompoundDrawablesWithIntrinsicBounds((Drawable) null, (Drawable) null, (Drawable) null, (Drawable) null);
                            } else {
                                OCButton oCButton2 = peopleNewUserCardBinding.peopleNewUserCardSecondaryButton;
                                PeopleNewUserCardType peopleNewUserCardType6 = this.cardType;
                                if (peopleNewUserCardType6 != null) {
                                    oCButton2.setText(peopleNewUserCardType6.getSecondaryButtonTextString(context.getResources()));
                                }
                            }
                            bindCTA();
                            return;
                        }
                    }
                }
            }
        }
        C2PO.A0U("cardType");
        throw null;
    }

    private final void bindCTA() {
        ClickEventButtonId clickEventButtonId;
        PeopleNewUserCardType peopleNewUserCardType = this.cardType;
        if (peopleNewUserCardType == null) {
            C2PO.A0U("cardType");
            throw null;
        }
        if (peopleNewUserCardType == PeopleNewUserCardType.PLAY_MINI_GOLF) {
            clickEventButtonId = ClickEventButtonId.PEOPLE_TAB_GO_TO_MINI_GOLF;
        } else {
            if (peopleNewUserCardType != PeopleNewUserCardType.PLAY_REC_ROOM) {
                if (peopleNewUserCardType == PeopleNewUserCardType.LINK_ACCOUNTS) {
                    PeopleNewUserCardBinding peopleNewUserCardBinding = this.binding;
                    peopleNewUserCardBinding.peopleNewUserCardPrimaryButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNewUserCard$bindCTA$1
                        @Override // android.view.View.OnClickListener
                        public final void onClick(View view) {
                            PeopleNewUserCard.this.onAccountLinkingUpsellClick(AccountsCenterWebtaskURIBuilder.AccountsCenterPath.PEOPLE_HUB_FB_UPSELL);
                        }
                    };
                    peopleNewUserCardBinding.peopleNewUserCardSecondaryButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNewUserCard$bindCTA$2
                        @Override // android.view.View.OnClickListener
                        public final void onClick(View view) {
                            PeopleNewUserCard.this.onAccountLinkingUpsellClick(AccountsCenterWebtaskURIBuilder.AccountsCenterPath.PEOPLE_HUB_IG_UPSELL);
                        }
                    };
                    return;
                }
                return;
            }
            clickEventButtonId = ClickEventButtonId.PEOPLE_TAB_GO_TO_REC_ROOM;
        }
        bindButtonToGame(clickEventButtonId);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onAccountLinkingUpsellClick(AccountsCenterWebtaskURIBuilder.AccountsCenterPath path) {
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        if (peopleTabletPanelApp == null) {
            C2PO.A09();
            throw null;
        }
        AccountsCenterWebTaskLauncher.launchAccountsCenterWebTask(peopleTabletPanelApp.mFrameCommandChannel, path);
    }

    @NotNull
    public final PeopleNewUserCardBinding getBinding() {
        return this.binding;
    }

    public final void initialize(@NotNull PeopleNewUserCardType itemType, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        BackgroundThreadExecutor backgroundThreadExecutor;
        C2PO.A0N(itemType, peopleTabletPanelApp);
        this.panelApp = peopleTabletPanelApp;
        PeopleNewUserCardBinding peopleNewUserCardBinding = this.binding;
        peopleNewUserCardBinding.peopleNewUserCardPrimaryButton.mEventHandler = peopleTabletPanelApp;
        peopleNewUserCardBinding.peopleNewUserCardSecondaryButton.mEventHandler = peopleTabletPanelApp;
        this.cardType = itemType;
        if ((itemType == PeopleNewUserCardType.PLAY_MINI_GOLF || itemType == PeopleNewUserCardType.PLAY_REC_ROOM) && (backgroundThreadExecutor = peopleTabletPanelApp.mBgThreadExecutor) != null) {
            backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleNewUserCard$initialize$1
                @Override // java.lang.Runnable
                public final void run() {
                    PeopleNewUserCard peopleNewUserCard = PeopleNewUserCard.this;
                    Context context = peopleNewUserCard.getContext();
                    PeopleNewUserCardType peopleNewUserCardType = peopleNewUserCard.cardType;
                    if (peopleNewUserCardType == null) {
                        C2PO.A0U("cardType");
                        throw null;
                    }
                    peopleNewUserCard.app = LibraryApiUtil.getApplicationById_BLOCKING(context, peopleNewUserCardType.getGameID());
                }
            });
        }
    }
}
