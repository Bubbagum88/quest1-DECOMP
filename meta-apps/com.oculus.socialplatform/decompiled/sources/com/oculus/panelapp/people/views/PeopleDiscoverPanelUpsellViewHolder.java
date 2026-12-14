package com.oculus.panelapp.people.views;

import android.graphics.drawable.Drawable;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.accountcenter.launcher.AccountsCenterWebTaskLauncher;
import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeopleDiscoverPanel;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u000e\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u0014J \u0010\u0015\u001a\u00020\u00122\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00172\u0006\u0010\u0019\u001a\u00020\u0017H\u0002J\u0010\u0010\u001a\u001a\u00020\u00122\u0006\u0010\u001b\u001a\u00020\u001cH\u0002J\b\u0010\u001d\u001a\u00020\u0012H\u0002R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelUpsellViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "itemView", "Landroid/view/View;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Landroid/view/View;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "hoverContainer", "Landroidx/constraintlayout/widget/ConstraintLayout;", "iconImageView", "Landroid/widget/ImageView;", "getPanelApp", "()Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "subtitleTextView", "Landroid/widget/TextView;", "titleTextView", "upsellItemView", "bindUpsell", "", "upsellType", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanel$UpsellItem;", "initializeItemView", "titleTextId", "", "subtitleTextId", "iconId", "setAccountLinkingUpsellClick", "path", "Lcom/oculus/accountcenter/launcher/AccountsCenterWebtaskURIBuilder$AccountsCenterPath;", "setHoverListener", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleDiscoverPanelUpsellViewHolder extends C4Y1 {

    @NotNull
    public ConstraintLayout hoverContainer;

    @NotNull
    public ImageView iconImageView;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public TextView subtitleTextView;

    @NotNull
    public TextView titleTextView;

    @NotNull
    public final ConstraintLayout upsellItemView;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[PeopleDiscoverPanel.UpsellItem.values().length];
            try {
                iArr[PeopleDiscoverPanel.UpsellItem.FACEBOOK_ACCOUNT_LINKING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleDiscoverPanel.UpsellItem.INSTAGRAM_ACCOUNT_LINKING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleDiscoverPanel.UpsellItem.MULTIPLAYER.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public final void bindUpsell(@NotNull PeopleDiscoverPanel.UpsellItem upsellType) {
        AccountsCenterWebtaskURIBuilder.AccountsCenterPath accountsCenterPath;
        C2PO.A0K(upsellType, 0);
        setHoverListener();
        switch (upsellType) {
            case INSTAGRAM_ACCOUNT_LINKING:
                initializeItemView(R.string.discover_people_panel_upsell_item_link_insta_title, R.string.discover_people_panel_upsell_item_link_subtitle, R.drawable.oc_icon_instagram_filled_24);
                accountsCenterPath = AccountsCenterWebtaskURIBuilder.AccountsCenterPath.PEOPLE_HUB_IG_UPSELL;
                break;
            case FACEBOOK_ACCOUNT_LINKING:
                initializeItemView(R.string.discover_people_panel_upsell_item_link_fb_title, R.string.discover_people_panel_upsell_item_link_subtitle, R.drawable.oc_icon_facebook_filled_24);
                accountsCenterPath = AccountsCenterWebtaskURIBuilder.AccountsCenterPath.PEOPLE_HUB_FB_UPSELL;
                break;
            case MULTIPLAYER:
                initializeItemView(R.string.discover_people_panel_upsell_item_multiplayer_title, R.string.discover_people_panel_upsell_item_multiplayer_subtitle, R.drawable.oc_icon_social_filled_24);
                this.upsellItemView.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUpsellViewHolder$bindUpsell$1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        PeopleDiscoverPanelUpsellViewHolder.this.panelApp.actionNavigate(SystemUXRoute.STORE, "/store_browse/495834707490811/");
                    }
                });
                return;
            default:
                return;
        }
        setAccountLinkingUpsellClick(accountsCenterPath);
    }

    private final void initializeItemView(int titleTextId, int subtitleTextId, int iconId) {
        this.titleTextView.setText(C1Gd.A0m(this.itemView.getContext(), titleTextId));
        this.subtitleTextView.setText(C1Gd.A0m(this.itemView.getContext(), subtitleTextId));
        this.iconImageView.setImageDrawable(this.itemView.getContext().getDrawable(iconId));
    }

    private final void setAccountLinkingUpsellClick(final AccountsCenterWebtaskURIBuilder.AccountsCenterPath path) {
        this.upsellItemView.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUpsellViewHolder$setAccountLinkingUpsellClick$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                AccountsCenterWebTaskLauncher.launchAccountsCenterWebTask(PeopleDiscoverPanelUpsellViewHolder.this.panelApp.mFrameCommandChannel, path);
            }
        });
    }

    private final void setHoverListener() {
        this.upsellItemView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUpsellViewHolder$setHoverListener$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, @NotNull MotionEvent motionEvent) {
                ConstraintLayout constraintLayout;
                Drawable drawable;
                C2PO.A0K(motionEvent, 1);
                int actionMasked = motionEvent.getActionMasked();
                if (actionMasked == 9) {
                    PeopleDiscoverPanelUpsellViewHolder peopleDiscoverPanelUpsellViewHolder = PeopleDiscoverPanelUpsellViewHolder.this;
                    constraintLayout = peopleDiscoverPanelUpsellViewHolder.hoverContainer;
                    drawable = peopleDiscoverPanelUpsellViewHolder.itemView.getContext().getDrawable(R.drawable.people_discover_panel_upsell_item_background_hover);
                } else {
                    if (actionMasked != 10) {
                        return false;
                    }
                    constraintLayout = PeopleDiscoverPanelUpsellViewHolder.this.hoverContainer;
                    drawable = null;
                }
                constraintLayout.setBackground(drawable);
                return false;
            }
        });
    }

    @NotNull
    public final PeopleTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleDiscoverPanelUpsellViewHolder(@NotNull View view, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        super(view);
        C2PO.A0O(view, peopleTabletPanelApp);
        this.panelApp = peopleTabletPanelApp;
        this.upsellItemView = (ConstraintLayout) C2PO.A00(view, R.id.people_discover_panel_upsell_item);
        this.titleTextView = (TextView) C2PO.A00(view, R.id.people_discover_panel_upsell_item_title);
        this.subtitleTextView = (TextView) C2PO.A00(view, R.id.people_discover_panel_upsell_item_subtitle);
        this.iconImageView = (ImageView) C2PO.A00(view, R.id.people_discover_panel_upsell_item_icon_image);
        this.hoverContainer = (ConstraintLayout) C2PO.A00(view, R.id.people_discover_panel_upsell_item_hover_container);
    }
}
