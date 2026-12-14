package com.oculus.panelapp.people.views;

import android.content.Context;
import android.text.SpannableStringBuilder;
import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocpymklogger.OcPymkLoggerData;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerPlacement;
import com.oculus.common.ocpymklogger.OcPymkLoggerSurface;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextUtils;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionCustom;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C4Jy;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0018\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u001d\u001a\u00020\u001eH\u0002J\u000e\u0010\u001f\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001eR\u0016\u0010\t\u001a\n \u000b*\u0004\u0018\u00010\n0\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0013X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082.¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelUserViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "itemView", "Landroid/view/View;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "layoutType", "Lcom/oculus/panelapp/people/views/DPULayoutType;", "(Landroid/view/View;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/views/DPULayoutType;)V", "TAG", "", "kotlin.jvm.PlatformType", "cardView", "Landroidx/constraintlayout/widget/ConstraintLayout;", "imageView", "Landroid/widget/ImageView;", "getPanelApp", "()Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", DialogDefinitionCustom.DIALOG_PRIMARY_BUTTON_KEY, "Lcom/oculus/ocui/OCButton;", DialogDefinitionCustom.DIALOG_SECONDARY_BUTTON_KEY, "subtitleTextView", "Landroid/widget/TextView;", "tagTextView", "titleTextView", "viewModel", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelUserViewModel;", "bindSuggestionButtons", "", "adapterItem", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;", "bindUser", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleDiscoverPanelUserViewHolder extends C4Y1 {
    public final String TAG;

    @NotNull
    public final ConstraintLayout cardView;

    @NotNull
    public ImageView imageView;

    @NotNull
    public final DPULayoutType layoutType;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public OCButton primaryButton;

    @NotNull
    public OCButton secondaryButton;

    @NotNull
    public TextView subtitleTextView;

    @NotNull
    public TextView tagTextView;

    @NotNull
    public TextView titleTextView;
    public PeopleDiscoverPanelUserViewModel viewModel;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[DPUType.values().length];
            try {
                iArr[DPUType.FOLLOW_REQUEST.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[DPUType.FOLLOW_BACK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[DPUType.SUGGESTION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[DPUType.FB_SUGGESTION.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[DPUType.IG_SUGGESTION.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public final void bindUser(@NotNull final PeopleDiscoverPanelAdapterItem adapterItem) {
        OCTextUtils oCTextUtils;
        int i;
        C2PO.A0K(adapterItem, 0);
        final SocialUser socialUser = adapterItem.userData;
        if (socialUser != null) {
            OcPymkLoggerSurface ocPymkLoggerSurface = OcPymkLoggerSurface.DISCOVER_PEOPLE;
            final OcPymkLoggerPlacement ocPymkLoggerPlacement = this.layoutType == DPULayoutType.ROW ? OcPymkLoggerPlacement.LIST : OcPymkLoggerPlacement.PANEL;
            this.panelApp.logOcPymkUserImpression(new OcPymkLoggerData(socialUser.getDisplayProfileID(), Integer.valueOf(getLayoutPosition()), ocPymkLoggerSurface, "people_discover_panel_user_view_holder"), ocPymkLoggerPlacement);
            final Context context = this.itemView.getContext();
            DPUItem dPUItem = adapterItem.dpuItem;
            if (dPUItem != null) {
                C2PO.A0E(context);
                PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
                C4Jy<? extends C4Y1> c4Jy = this.mBindingAdapter;
                C2PO.A0S(c4Jy, "null cannot be cast to non-null type com.oculus.panelapp.people.views.PeopleDiscoverPanelAdapter");
                this.viewModel = new PeopleDiscoverPanelUserViewModel(context, peopleTabletPanelApp, (PeopleDiscoverPanelAdapter) c4Jy, ocPymkLoggerPlacement);
                this.primaryButton.setEnabled(!adapterItem.actionExecuting);
                this.secondaryButton.setEnabled(!adapterItem.actionExecuting);
                this.subtitleTextView.setText(dPUItem.dpuContext);
                TextView textView = this.titleTextView;
                String str = socialUser.mName;
                textView.setText((str == null || str.length() == 0) ? socialUser.getDisplayName() : socialUser.mName);
                this.tagTextView.setText(C1Gc.A0q(C1Gf.A07(this.itemView), socialUser.getAlias(), R.string.user_card_username_string_format));
                this.panelApp.getProfilePictureHelper().setImageViewFromUrl(this.imageView, socialUser.getProfilePhotoURL(), false);
                OCButton oCButton = this.primaryButton;
                PeopleTabletPanelApp peopleTabletPanelApp2 = this.panelApp;
                oCButton.mEventHandler = peopleTabletPanelApp2;
                this.secondaryButton.mEventHandler = peopleTabletPanelApp2;
                switch (dPUItem.dpuType) {
                    case FOLLOW_REQUEST:
                        oCButton.setText(C1Gf.A07(this.itemView).getString(R.string.dpu_confirm_cta));
                        this.secondaryButton.setText(C1Gf.A07(this.itemView).getString(R.string.dpu_delete_cta));
                        this.primaryButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUserViewHolder$bindUser$1
                            @Override // android.view.View.OnClickListener
                            public final void onClick(View view) {
                                PeopleDiscoverPanelUserViewModel peopleDiscoverPanelUserViewModel = PeopleDiscoverPanelUserViewHolder.this.viewModel;
                                if (peopleDiscoverPanelUserViewModel == null) {
                                    C2PO.A0A();
                                    throw null;
                                }
                                peopleDiscoverPanelUserViewModel.acceptRequest(adapterItem);
                            }
                        };
                        this.secondaryButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUserViewHolder$bindUser$2
                            @Override // android.view.View.OnClickListener
                            public final void onClick(View view) {
                                PeopleDiscoverPanelUserViewModel peopleDiscoverPanelUserViewModel = PeopleDiscoverPanelUserViewHolder.this.viewModel;
                                if (peopleDiscoverPanelUserViewModel == null) {
                                    C2PO.A0A();
                                    throw null;
                                }
                                peopleDiscoverPanelUserViewModel.deleteRequest(adapterItem);
                            }
                        };
                        break;
                    case FOLLOW_BACK:
                        oCButton.setText(C1Gf.A07(this.itemView).getString(R.string.dpu_follow_back_cta));
                        this.secondaryButton.setText(C1Gf.A07(this.itemView).getString(R.string.dpu_dismiss_cta));
                        this.primaryButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUserViewHolder$bindUser$3
                            @Override // android.view.View.OnClickListener
                            public final void onClick(View view) {
                                PeopleDiscoverPanelUserViewModel peopleDiscoverPanelUserViewModel = PeopleDiscoverPanelUserViewHolder.this.viewModel;
                                if (peopleDiscoverPanelUserViewModel == null) {
                                    C2PO.A0A();
                                    throw null;
                                }
                                peopleDiscoverPanelUserViewModel.followUser(adapterItem, OcPymkLoggerEventName.FOLLOW_BACK);
                            }
                        };
                        this.secondaryButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUserViewHolder$bindUser$4
                            @Override // android.view.View.OnClickListener
                            public final void onClick(View view) {
                                PeopleDiscoverPanelUserViewModel peopleDiscoverPanelUserViewModel = PeopleDiscoverPanelUserViewHolder.this.viewModel;
                                if (peopleDiscoverPanelUserViewModel == null) {
                                    C2PO.A0A();
                                    throw null;
                                }
                                peopleDiscoverPanelUserViewModel.dismissSuggestion(adapterItem);
                            }
                        };
                        break;
                    case SUGGESTION:
                        View view = this.itemView;
                        C2PO.A0D(view);
                        bindSuggestionButtons(view, adapterItem);
                        break;
                    case FB_SUGGESTION:
                        oCTextUtils = OCTextUtils.getInstance();
                        i = R.drawable.oc_icon_facebook_filled_24;
                        SpannableStringBuilder appendIconsWithText = oCTextUtils.appendIconsWithText(ImmutableList.A06(C1Gf.A09(Integer.valueOf(i), dPUItem.dpuContext)), context, context.getColor(R.color.oc_gray_40), C1Gc.A03(context), C1Gd.A02(context), C1Gc.A02(context));
                        C2PO.A0E(appendIconsWithText);
                        this.subtitleTextView.setText(appendIconsWithText);
                        View view2 = this.itemView;
                        C2PO.A0D(view2);
                        bindSuggestionButtons(view2, adapterItem);
                        break;
                    case IG_SUGGESTION:
                        oCTextUtils = OCTextUtils.getInstance();
                        i = R.drawable.oc_icon_instagram_filled_24;
                        SpannableStringBuilder appendIconsWithText2 = oCTextUtils.appendIconsWithText(ImmutableList.A06(C1Gf.A09(Integer.valueOf(i), dPUItem.dpuContext)), context, context.getColor(R.color.oc_gray_40), C1Gc.A03(context), C1Gd.A02(context), C1Gc.A02(context));
                        C2PO.A0E(appendIconsWithText2);
                        this.subtitleTextView.setText(appendIconsWithText2);
                        View view22 = this.itemView;
                        C2PO.A0D(view22);
                        bindSuggestionButtons(view22, adapterItem);
                        break;
                }
                if (this.panelApp.getMemoryGating().shouldGate() || !DeviceConfigHelper.getBoolean(this.panelApp.getContext(), DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_MINI_PROFILE)) {
                    this.cardView.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUserViewHolder$bindUser$6
                        @Override // android.view.View.OnClickListener
                        public final void onClick(View view3) {
                            PeopleDiscoverPanelUserViewHolder.this.panelApp.logOcPymkUserEvent(OcPymkLoggerEventName.OPEN_PROFILE, socialUser.getDisplayProfileID(), ocPymkLoggerPlacement);
                            PeopleDiscoverPanelUserViewHolder.this.panelApp.actionNavigateToProfile(socialUser);
                            PeopleDiscoverPanelUserViewHolder.this.panelApp.onButtonClick();
                        }
                    });
                    return;
                } else {
                    this.cardView.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUserViewHolder$bindUser$5
                        @Override // android.view.View.OnClickListener
                        public final void onClick(View view3) {
                            PeopleDiscoverPanelUserViewHolder.this.panelApp.logOcPymkUserEvent(OcPymkLoggerEventName.OPEN_PROFILE, socialUser.getDisplayProfileID(), ocPymkLoggerPlacement);
                            PeopleDiscoverPanelUserViewHolder.this.panelApp.onButtonClick();
                            PeopleMiniProfilePopup miniProfilePopup = PeopleDiscoverPanelUserViewHolder.this.panelApp.getMiniProfilePopup(context);
                            C2PO.A0E(miniProfilePopup);
                            miniProfilePopup.toggle(new PeopleUserAdapterItem(socialUser, PeopleViewType.DISCOVER_PEOPLE_PAGE), (List<PeopleUserAction>) null, (List<PeopleUserAction>) null, PeopleDiscoverPanelUserViewHolder.this.itemView);
                        }
                    });
                    return;
                }
            }
        }
        throw C1Gc.A0l("Required value was null.");
    }

    private final void bindSuggestionButtons(View itemView, final PeopleDiscoverPanelAdapterItem adapterItem) {
        OCButton oCButton = this.primaryButton;
        Context context = itemView.getContext();
        oCButton.setText(context.getResources().getString(R.string.dpu_follow_cta));
        this.secondaryButton.setText(context.getResources().getString(R.string.dpu_dismiss_cta));
        this.primaryButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUserViewHolder$bindSuggestionButtons$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PeopleDiscoverPanelUserViewModel peopleDiscoverPanelUserViewModel = PeopleDiscoverPanelUserViewHolder.this.viewModel;
                if (peopleDiscoverPanelUserViewModel == null) {
                    C2PO.A0A();
                    throw null;
                }
                peopleDiscoverPanelUserViewModel.followUser(adapterItem, OcPymkLoggerEventName.FOLLOW);
            }
        };
        this.secondaryButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUserViewHolder$bindSuggestionButtons$2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PeopleDiscoverPanelUserViewModel peopleDiscoverPanelUserViewModel = PeopleDiscoverPanelUserViewHolder.this.viewModel;
                if (peopleDiscoverPanelUserViewModel == null) {
                    C2PO.A0A();
                    throw null;
                }
                peopleDiscoverPanelUserViewModel.dismissSuggestion(adapterItem);
            }
        };
    }

    @NotNull
    public final PeopleTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleDiscoverPanelUserViewHolder(@NotNull View view, @NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull DPULayoutType dPULayoutType) {
        super(view);
        C2PO.A0O(view, peopleTabletPanelApp);
        C2PO.A0K(dPULayoutType, 3);
        this.panelApp = peopleTabletPanelApp;
        this.layoutType = dPULayoutType;
        this.TAG = LoggingUtil.tag(PeopleDiscoverPanelUserViewHolder.class);
        this.cardView = (ConstraintLayout) C2PO.A00(view, dPULayoutType == DPULayoutType.ROW ? R.id.people_discover_page_row_unit : R.id.people_discover_panel_card_unit);
        this.titleTextView = (TextView) C2PO.A00(view, R.id.dpu_title);
        this.tagTextView = (TextView) C2PO.A00(view, R.id.dpu_tag);
        this.subtitleTextView = (TextView) C2PO.A00(view, R.id.dpu_subtitle);
        this.imageView = (ImageView) C2PO.A00(view, R.id.dpu_image);
        this.primaryButton = (OCButton) C2PO.A00(view, R.id.dpu_primary_button);
        this.secondaryButton = (OCButton) C2PO.A00(view, R.id.dpu_secondary_button);
    }
}
